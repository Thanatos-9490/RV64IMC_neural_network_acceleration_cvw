/* hwloop_stall_test.c - qlp.setup when the LAST body instruction stalls the pipeline (rv64imcx2).
 * A divide holds PCE == LpEnd in Execute for several cycles; a load on a bus stalls Memory/Execute.
 * In both cases the body must run exactly `count` times.
 * Return value: bit i = divide case i failed, bit 4+i = load case i failed. */
#define SETUP ".option push\n\t .option norvc\n\t .insn i 0x5b, 0, x0, %[n], 0x8\n\t addi %[acc], %[acc], 1\n\t"

static volatile long mem[2] = {5, 7};

int main(void)
{
    static const long counts[] = {1, 2, 3, 10};
    int fails = 0;
    for (int i = 0; i < 4; i++) {
        long n = counts[i], acc = 0, q = 0x100000, v = 0;
        __asm__ volatile(SETUP "div %[q], %[q], %[two]\n\t .option pop\n\t"
            : [acc] "+r"(acc), [q] "+r"(q) : [n] "r"(n), [two] "r"(2L));
        if (acc != n || q != (0x100000L >> n)) fails |= 1 << i;
        acc = 0;
        __asm__ volatile(SETUP "ld %[v], 0(%[p])\n\t .option pop\n\t"
            : [acc] "+r"(acc), [v] "+r"(v) : [n] "r"(n), [p] "r"(&mem[1]) : "memory");
        if (acc != n || v != 7) fails |= 16 << i;
    }
    return fails;
}
