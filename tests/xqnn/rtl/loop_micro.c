/* loop_micro.c - isolate the cost of loop control (rv64imcx2 RTL).
 * The body is BODY independent addi instructions, run ITER times.
 *   VAR=0 counter loop : body; addi cnt,-1; bnez
 *   VAR=1 pointer loop : body; bne            (the form of the X2 inner loop)
 *   VAR=2 qlp.setup    : body                 (hardware loop)
 * REPORT=1 returns cycles, REPORT=2 returns instret (0x3fffffff = wrong result). */
#include <stdint.h>

#define S2(x) #x
#define S(x) S2(x)
#define BODYASM ".rept " S(BODY) "\n\t addi %[a], %[a], 1\n\t .endr\n\t"

int main(void)
{
    long a = 0, c0, i0, c1, i1, t = ITER;
    __asm__ volatile(
        ".option push\n\t .option norvc\n\t .option norelax\n\t"
        "csrr %[c0], mcycle\n\t csrr %[i0], minstret\n\t"
        ".balign 8\n\t"
#if VAR == 0
        "1:\n\t" BODYASM "addi %[t], %[t], -1\n\t bnez %[t], 1b\n\t"
#elif VAR == 1
        "1:\n\t" BODYASM "bne %[a], %[end], 1b\n\t"
#else
        ".insn i 0x5b, 0, x0, %[t], 4*" S(BODY) "\n\t" BODYASM
#endif
        "csrr %[c1], mcycle\n\t csrr %[i1], minstret\n\t"
        ".option pop\n\t"
        : [a] "+&r"(a), [t] "+&r"(t), [c0] "=&r"(c0), [i0] "=&r"(i0), [c1] "=&r"(c1), [i1] "=&r"(i1)
        : [end] "r"((long)BODY * ITER));
    if (a != (long)BODY * ITER) return 0x3fffffff;
    return (int)(REPORT == 1 ? c1 - c0 : i1 - i0);
}
