RTL (Verilator) GEMM kernel, layer op13, M=2, N=16, real ResNet-18 W8A8 data; output checked vs TFLite

| config | RTL config | mismatches | cycles | instret | CPI | cycle speedup vs B0 |
|---|---|---:|---:|---:|---:|---:|
| B0 | rv64imc | 0 | 371118 | 260186 | 1.426 | 1.00x |
| B1 | rv64imc | 0 | 159324 | 149683 | 1.064 | 2.33x |
| X0 | rv64imcx | 0 | 30045 | 22776 | 1.319 | 12.35x |
| X1 | rv64imcx | 0 | 25926 | 21247 | 1.220 | 14.31x |
| X2 | rv64imcx2 | 0 | 18962 | 14299 | 1.326 | 19.57x |
| X3 | rv64imcx | 0 | 13795 | 12542 | 1.100 | 26.90x |
| W16 | rv64imcx | INVALID | 36941 | 29666 | 1.245 | 10.05x |
| X4 | rv64imcx2 | 0 | 16710 | 12013 | 1.391 | 22.21x |

**Notes (2026-12-22):**

- **W16 row is invalid.** `run_layer()` (`src/layer_kernels.c`) has no case for `CFG_W16` (= 8); it falls
  to `gemm_x1`. The cycles/instret above are those of X1, not of the W8A16 kernel. The W8A16 kernel is run by
  `run_layer_w8a16` (`make w8a16_real`, bit-exact on all 21 layers). No RTL cycles are reported for W8A16.
- **X4 vs X2 depends on the branch predictor.** The table above is without the predictor. With the predictor
  (`rv64imcx2_bp`, `results/loop_micro_bpred.md`), X2 = 14,464 cycles and X4 = 16,704 cycles, so X4 is slower.
  Quote the 11.9% cycle reduction only together with this condition.
- Single slice (op13, K = 1152). Not a whole-model number.
