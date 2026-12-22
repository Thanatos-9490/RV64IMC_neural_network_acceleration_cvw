/* hwloop_test.c - qlp.setup rs1, end_off (custom-2, I-type), CV-Wally RTL (rv64imcx2).
 *
 * qlp.setup sets up a hardware loop: the body starts at the instruction after the setup and ends
 * at PC_setup + end_off.  When the last body instruction reaches the Execute stage with count >= 2
 * (signed comparison), the PC wraps back to the start of the body with a 2-cycle flush penalty
 * (FlushD + FlushE); the body therefore executes `count` times.  A count <= 0 (including negative
 * counts) or 1 executes the body once.  A trap, a return from trap, a CSR/fence flush, or a taken
 * branch/jump cancels the loop.  The 2-cycle flush penalty is paid once per wrap (N-1 wraps for
 * count=N) plus once for the initial redirect (qlp.setup itself); the remaining iterations run at
 * full throughput with no branch instruction required.
 *
 * Key design rule: the loop accumulator (acc) lives ONLY inside the body.  The macro zeroes acc
 * with "li acc, 0" before setup so the result can be checked directly after the loop exits.
 * There is NO save/restore of acc around the body — placing a "ld acc, 8(sp)" immediately after
 * LpEnd would be fetched and executed on the last iteration, overwriting the loop result.
 *
 * All body instructions are forced to 4 bytes with .option norvc so end_off is deterministic.
 * Return 0 = pass. */
#include <stdint.h>

/* Zero acc, load cnt into t3, run qlp.setup and loop body (4-byte instructions only). */
#define QLP_CASE(acc, cnt, setup_lbl, off, body) \
    "li " acc ", 0\n\t" \
    "mv t3, " cnt "\n\t" \
    ".option norvc\n\t" \
    setup_lbl ":\n\t" \
    ".insn i 0x5b, 0, x0, t3, " #off "\n\t" \
    body \
    ".option rvc\n\t"

/* if (acc != want) fails++; */
#define CHECK(acc, want, fails) \
    "li t4, " #want "\n\t" \
    "beq " acc ", t4, 9f\n\t" \
    "addi " fails ", " fails ", 1\n\t" \
    "9:\n\t"

int main(void)
{
    long fails = 0;

    /* 1. count=3, body adds 1+10=11 per iter: 3*11=33. off=8 (setup=4B, body1=4B at +4, body2=4B at +8). */
    {
        long acc, n = 3;
        __asm__ volatile(
            QLP_CASE("%[acc]", "%[n]", ".Lset1", 0x8,
                     "addi %[acc], %[acc], 1\n\t"
                     "addi %[acc], %[acc], 10\n\t")
            CHECK("%[acc]", 33, "%[f]")
            : [acc] "=&r"(acc), [f] "+r"(fails) : [n] "r"(n) : "t3", "t4", "memory");
    }

    /* 2. count=1: one pass, acc=11 */
    {
        long acc, n = 1;
        __asm__ volatile(
            QLP_CASE("%[acc]", "%[n]", ".Lset2", 0x8,
                     "addi %[acc], %[acc], 1\n\t"
                     "addi %[acc], %[acc], 10\n\t")
            CHECK("%[acc]", 11, "%[f]")
            : [acc] "=&r"(acc), [f] "+r"(fails) : [n] "r"(n) : "t3", "t4", "memory");
    }

    /* 3. count=0: treated as one pass, acc=11 */
    {
        long acc, n = 0;
        __asm__ volatile(
            QLP_CASE("%[acc]", "%[n]", ".Lset3", 0x8,
                     "addi %[acc], %[acc], 1\n\t"
                     "addi %[acc], %[acc], 10\n\t")
            CHECK("%[acc]", 11, "%[f]")
            : [acc] "=&r"(acc), [f] "+r"(fails) : [n] "r"(n) : "t3", "t4", "memory");
    }

    /* 4. single-instruction body, count=4: acc=4*7=28. off=4. */
    {
        long acc, n = 4;
        __asm__ volatile(
            QLP_CASE("%[acc]", "%[n]", ".Lset4", 0x4,
                     "addi %[acc], %[acc], 7\n\t")
            CHECK("%[acc]", 28, "%[f]")
            : [acc] "=&r"(acc), [f] "+r"(fails) : [n] "r"(n) : "t3", "t4", "memory");
    }

    /* 5. three-instruction body, count=5: 5*(1+2+4)=35. off=0xc. */
    {
        long acc, n = 5;
        __asm__ volatile(
            QLP_CASE("%[acc]", "%[n]", ".Lset5", 0xc,
                     "addi %[acc], %[acc], 1\n\t"
                     "addi %[acc], %[acc], 2\n\t"
                     "addi %[acc], %[acc], 4\n\t")
            CHECK("%[acc]", 35, "%[f]")
            : [acc] "=&r"(acc), [f] "+r"(fails) : [n] "r"(n) : "t3", "t4", "memory");
    }

    /* 6. back-to-back loops, n=2 each: first adds 1 per iter (acc=2), second adds 2 per iter
     * (acc=2+4=6).  The second QLP_CASE would reset acc to 0, so we write the second loop inline
     * to preserve acc between loops.  Total expected: 6. */
    {
        long acc, n = 2;
        __asm__ volatile(
            /* first loop: acc 0->1->2 */
            QLP_CASE("%[acc]", "%[n]", ".Lset6a", 0x4,
                     "addi %[acc], %[acc], 1\n\t")
            /* second loop: acc 2->4->6; do NOT li acc,0 here */
            "mv t3, %[n]\n\t"
            ".option norvc\n\t"
            ".Lset6b:\n\t"
            ".insn i 0x5b, 0, x0, t3, 0x4\n\t"
            "addi %[acc], %[acc], 2\n\t"
            ".option rvc\n\t"
            CHECK("%[acc]", 6, "%[f]")
            : [acc] "=&r"(acc), [f] "+r"(fails) : [n] "r"(n) : "t3", "t4", "memory");
    }

    /* 7. body jumps out: taken branch cancels loop, acc=1 (not 4, not 101). off=0xc. */
    {
        long acc, n = 4;
        __asm__ volatile(
            QLP_CASE("%[acc]", "%[n]", ".Lset7", 0xc,
                     "addi %[acc], %[acc], 1\n\t"
                     "j .Lout7\n\t"
                     "addi %[acc], %[acc], 100\n\t")
            ".Lout7:\n\t"
            CHECK("%[acc]", 1, "%[f]")
            : [acc] "=&r"(acc), [f] "+r"(fails) : [n] "r"(n) : "t3", "t4", "memory");
    }

    /* 8. count=-1 (negative signed): treated as one pass (signed count < 2), acc=11.
     * RTL must use signed comparison ($signed(LpCount) >= $signed(32'd2)) so that
     * a negative count does not loop 2^32-1 times. */
    {
        long acc, n = -1;
        __asm__ volatile(
            QLP_CASE("%[acc]", "%[n]", ".Lset8", 0x8,
                     "addi %[acc], %[acc], 1\n\t"
                     "addi %[acc], %[acc], 10\n\t")
            CHECK("%[acc]", 11, "%[f]")
            : [acc] "=&r"(acc), [f] "+r"(fails) : [n] "r"(n) : "t3", "t4", "memory");
    }

    /* 9. count=2: exactly two passes, acc=2*11=22 (boundary case). */
    {
        long acc, n = 2;
        __asm__ volatile(
            QLP_CASE("%[acc]", "%[n]", ".Lset9", 0x8,
                     "addi %[acc], %[acc], 1\n\t"
                     "addi %[acc], %[acc], 10\n\t")
            CHECK("%[acc]", 22, "%[f]")
            : [acc] "=&r"(acc), [f] "+r"(fails) : [n] "r"(n) : "t3", "t4", "memory");
    }

    /* 10. large count=10: acc=10*11=110. Tests multi-wrap counter decrement. */
    {
        long acc, n = 10;
        __asm__ volatile(
            QLP_CASE("%[acc]", "%[n]", ".LsetA", 0x8,
                     "addi %[acc], %[acc], 1\n\t"
                     "addi %[acc], %[acc], 10\n\t")
            CHECK("%[acc]", 110, "%[f]")
            : [acc] "=&r"(acc), [f] "+r"(fails) : [n] "r"(n) : "t3", "t4", "memory");
    }

    return fails > 100 ? 100 : fails;
}
