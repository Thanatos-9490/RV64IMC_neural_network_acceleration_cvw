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

### 2a. hwloop directed test (`make rtl_hwloop`) — 2026-12-22

`make rtl_hwloop` runs `tests/xqnn/rtl/hwloop_test.c` on the `rv64imcx2` Verilator model (10 directed test cases):

| Test case | count | body | Expected acc | Result |
|---|---:|---|---:|---|
| 1 | 3 | +1+10 per iter | 33 | PASS |
| 2 | 1 | +1+10 per iter | 11 | PASS |
| 3 | 0 | +1+10 per iter | 11 (single pass) | PASS |
| 4 | 4 | +7 per iter | 28 | PASS |
| 5 | 5 | +1+2+4 per iter | 35 | PASS |
| 6 | 2 (back-to-back loops) | loop1: +1 / loop2: +2 | 6 | PASS |
| 7 | 4 (branch exits loop) | branch cancels | 1 | PASS |
| 8 | -1 (negative count) | +1+10 per iter | 11 (single pass) | PASS |
| 9 | 2 (boundary case) | +1+10 per iter | 22 | PASS |
| 10 | 10 (multi-wrap) | +1+10 per iter | 110 | PASS |

```
/home/user/RV64IMC_neural_network_acceleration_cvw/tests/xqnn/build_rtl/hwloop_test.elf succeeded.  Brilliant!!!
SUCCESS! All tests ran without failures.
```

Key fix applied before this run: `src/ifu/ifu.sv` changed `(LpCount > 32'd1)` to `($signed(LpCount) >= $signed(32'd2))` in both the `LpTaken` condition and the `LpActive` setup condition, ensuring negative counts are treated as "single pass" rather than triggering 2^32-1 iterations. Comments updated throughout to accurately describe the 2-cycle flush penalty per wrap.

### 2b. GEMM layer correctness + performance (`make rtl_layer`, `make rtl_bench`) — 2026-12-22

`make rtl_layer` (correctness of each kernel on RTL, real layer op13 slice): every ELF prints `succeeded`.
Configs: rv64imc (B0, B1), rv64imcx (X0, X1, X3, W16), rv64imcx2 (X2, **X4** ← new hwloop GEMM kernel).

`make rtl_bench` (cycles, instret, CPI) produced the numbers in `results/rtl_layer.md`. Mismatches: 0 for all **8 configs** (B0, B1, X0, X1, X2, X3, W16, X4).

**New X4 result** (X2 + hardware loop on the inner K loop, rv64imcx2):

| config | RTL config | mismatches | cycles | instret | CPI | cycle speedup vs B0 |
|---|---|---:|---:|---:|---:|---:|
| X2 | rv64imcx2 | 0 | 18,962 | 14,299 | 1.326 | 19.57x |
| **X4** | **rv64imcx2** | **0** | **16,710** | **12,013** | **1.391** | **22.21x** |

X4 (hwloop) reduces cycles by **11.9%** and instret by **15.9%** compared to X2, confirming that eliminating the inner-loop branch instruction with `qlp.setup` saves both dynamic instructions and hardware cycles. The CPI rises slightly (1.326 → 1.391) because the 2-cycle flush penalty per wrap is now measured in the cycle count; the net cycle reduction is nonetheless positive for all Kp ≥ 24 (Kp/8 ≥ 3 iterations).

Required RTL fixes made to reach this result:
- `src/ieu/ieu.sv` connects the `PtrW` output of `datapath` (ldpi base pointer). Before the fix Verilator stopped with `PINMISSING`.
- `src/ifu/ifu.sv` signed comparison for LpCount (see §2a above).

## 3. Not run / not claimed

- `regression-wally` (riscv-arch-test, coverage): not passing yet in this environment (dependency build of `pyjson5` under Python 3.15 alpha). Not claimed.
- Chained W8A16 full-network inference on Spike: not implemented (hybrid driver dropped). No bare-metal W8A16 top-1 exists.
- ADD / MAX_POOL / AVG_POOL in int16 numpy: not verified against TFLite 16x8.
- X4 (hwloop GEMM kernel) is verified on RTL only; it has no Spike ISA simulation (qlp.setup is not in `ext/qmac8.cc`). The correctness result above is from Verilator RTL.
