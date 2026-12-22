Loop-control microbenchmark, RTL config rv64imcx2_bp (Verilator). Body = independent addi.

| body | loop | cycles (16 it) | cycles (144 it) | instr/iter | cycles/iter | overhead cycles/iter |
|---:|---|---:|---:|---:|---:|---:|
| 1 | counter loop (addi+bnez) | 77 | 436 | 2.99 | 2.80 | 1.80 |
| 1 | pointer loop (bne) | 55 | 292 | 1.99 | 1.85 | 0.85 |
| 1 | qlp.setup | 52 | 435 | 0.99 | 2.99 | 1.99 |
| 5 | counter loop (addi+bnez) | 136 | 1032 | 7.02 | 7.00 | 2.00 |
| 5 | pointer loop (bne) | 118 | 884 | 6.02 | 5.98 | 0.98 |
| 5 | qlp.setup | 115 | 1013 | 5.02 | 7.02 | 2.02 |

Kernel on the same RTL config (op13 slice, M=2, N=16):

| kernel | cycles | instret |
|---|---:|---:|
| X2 (bne loop) | 14464 | 14299 |
| X4 (qlp.setup) | 16704 | 12013 |
