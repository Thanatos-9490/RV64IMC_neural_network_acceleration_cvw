Loop-control microbenchmark, RTL config rv64imcx2 (Verilator). Body = independent addi.

| body | loop | cycles (16 it) | cycles (144 it) | instr/iter | cycles/iter | overhead cycles/iter |
|---:|---|---:|---:|---:|---:|---:|
| 1 | counter loop (addi+bnez) | 81 | 720 | 2.99 | 4.99 | 3.99 |
| 1 | pointer loop (bne) | 65 | 576 | 1.99 | 3.99 | 2.99 |
| 1 | qlp.setup | 52 | 435 | 0.99 | 2.99 | 1.99 |
| 5 | counter loop (addi+bnez) | 144 | 1298 | 7.02 | 9.02 | 4.02 |
| 5 | pointer loop (bne) | 128 | 1154 | 6.02 | 8.02 | 3.02 |
| 5 | qlp.setup | 115 | 1013 | 5.02 | 7.02 | 2.02 |

Kernel on the same RTL config (op13 slice, M=2, N=16):

| kernel | cycles | instret |
|---|---:|---:|
| X2 (bne loop) | 18962 | 14299 |
| X4 (qlp.setup) | 16710 | 12013 |
