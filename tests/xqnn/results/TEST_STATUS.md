# Test status (single source; replaces the older TEST_REPORT.md and the top-level status files)

Commands are run from `tests/xqnn/` with `conda activate aca_term_prj` and `WALLY` set to the repository root.

## 1. `make -j` (host, Spike, W8A8, W8A16)

| Check | Command in Makefile | Result (log of this run) |
|---|---|---|
| Host kernels (requant 4824 golden vectors, FC, GEMM) | `host_test` | PASS, 0 mismatches |
| Spike qmac8 / qreq | `spike_verify` | PASS |
| Spike ldpi (directed, random, precise traps) | `spike_verify_ldpi` | PASS |
| Spike randomized GEMM, 7 configs | `spike_verify_gemm` | PASS |
| W8A8 21 layers, configs b0 b1 x0 x1 x2 x3 | `layers` | exit 0, 0 mismatching bytes |
| W8A8 full model (37 ops chained), configs b0 b1 x0 x1 x1t x2 x2t x3, 10 images | `model_infer` | exit 0, 0 bad ops, 0 bad logits, top-1 equal to TFLite |
| W8A16 21 layers, sign-extended activations | `w8a16_sext` | exit 0, 0 mismatching bytes |
| W8A16 21 layers, real int16 activations | `w8a16_real` | exit 0, 0 mismatching bytes |

Limitation: the per-op checksum of the full model uses image 0 only; logits are checked on all 10 images.
The full command `make -j` returned the lines above; the final exit code of the whole target was not captured in the log.

## 2. RTL (Verilator, CV-Wally)

`make rtl_layer` (correctness of each kernel on RTL, real layer op13 slice): every ELF prints `succeeded`.
Configs: rv64imc (B0, B1), rv64imcx (X0, X1, X3, W16), rv64imcx2 (X2).

`make rtl_bench` (cycles, instret, CPI) produced the numbers in `results/rtl_layer.md`. Mismatches: 0 for all 7 configs.

Required RTL fix made to reach this result: `src/ieu/ieu.sv` now connects the `PtrW` output of `datapath` (the ldpi base pointer). Before the fix Verilator stopped with `PINMISSING`.

## 3. Not run / not claimed

- `regression-wally` (riscv-arch-test, coverage): not passing yet in this environment (dependency build of `pyjson5` under Python 3.15 alpha). Not claimed.
- Chained W8A16 full-network inference on Spike: not implemented (hybrid driver dropped). No bare-metal W8A16 top-1 exists.
- ADD / MAX_POOL / AVG_POOL in int16 numpy: not verified against TFLite 16x8.
