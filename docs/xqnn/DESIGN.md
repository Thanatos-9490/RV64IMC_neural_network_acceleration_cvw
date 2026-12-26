# DESIGN - model choice and ISA extension

## 1. Model: ResNet-18, W8A8

| Item | Value |
|---|---|
| Model | `models/resnet18.tflite` (FP32 source) -> `models/resnet18_w8a8.tflite` |
| Size | 11.68 M weights, 1.814 GMAC (20 CONV_2D + 1 FULLY_CONNECTED = 100% of MACs) |
| Precision | **W8A8** (INT8 weights, INT8 activations, INT32 accumulate), per-channel weight scales |
| Quantization | TF 2.15 post-training quantization, 50 calibration images (`scripts/quantize_model.py`) |

Accuracy (top-1, 1000-way, 500 Imagenette-val images; sampling error about +-4 pt):

| Model | FP32 | W8A8 | W8A16 |
|---|---:|---:|---:|
| ResNet-18 | 64.4% | **65.8%** | 65.2% |
| MobileNetV3-Large | 71.2% | 59.8% | not producible |

**Why ResNet-18 instead of MobileNetV3** (all measured here):

1. MobileNetV3 W8A8 loses 11 points of accuracy and the cause was not isolated;
   ResNet-18 loses none.
2. MobileNetV3 contains HARD_SWISH x21, MUL x16 (squeeze-excite) which need
   extra non-GEMM kernels and cannot be quantized to 16x8 by TF at all.
3. ResNet-18 is **100% GEMM-shaped**: every MAC is in a CONV_2D or the final FC,
   which is exactly the kernel set the brief asks for ("at minimum FC, Conv,
   requantization").  1.814 GMAC is inside the brief's 0.2-2 GMAC window.
4. The brief lists ResNet-18 as a recommended candidate.

W8A16 is **implemented** as `qmac16.lo` / `qmac16.hi` (custom-0, funct7=1, funct3=1/2):
`rd += sum_{i<4} int16(rs1[i]) * int8(w[i])` with a full **64-bit** accumulator (the worst case
`K * 32768 * 128` is 1.9e10 for K=4608 > 2^31, so 32-bit accumulation is not safe).  `.lo` uses
weights rs2[31:0], `.hi` rs2[63:32], so one 64-bit weight load feeds two instructions.  It shares the
qmac8 multipliers (`int16(A)*W = (int8(A_hi)*W << 8) + uint8(A_lo)*W`).  Requantisation stays in
software (`qreq` takes an int32 accumulator).  Evidence: Spike model `ext/qmac8.cc`, RTL
`src/ieu/xqnn.sv`, directed + random tests (`spike_verify`, `spike_verify_gemm`), all 21 real
ResNet-18 layers bit-exact (`make w8a16_sext`), RTL slice bit-exact (`make rtl_layer`, config W16).
Measurements: `results/processed/w8a16_vs_w8a8.md`, `results/rtl_layer.md`.

## 2. Lowering to GEMM

Every layer becomes `out[M][N] = requant(bias'[n] + sum_k A[m][k] * W[n][k])`
(`scripts/layer_build.py`):

- CONV_2D: im2col (A = patches, tap order ky,kx,c), SAME padding filled with the
  input zero-point.  FC: M=1.
- The input zero-point is folded into the bias: `bias' = bias - z_in * sum_k W[n][k]`
  (exact in integers), so the inner loop is a pure signed INT8 dot product.
- K is zero-padded to `Kp` (multiple of 8) so rows are 8-byte aligned and
  `qmac8` never needs a tail loop.  Padding is zeros, so the result is unchanged.

The numpy implementation of this lowering equals the TFLite interpreter
(`BUILTIN_REF` kernels) byte-for-byte on all 21 layers (`gen/layers.json`,
`numpy_matches_tflite`), and the bare-metal kernels equal it on Spike.

## 3. Instructions (custom-0 = 0x0b R-type; custom-1 = 0x2b I-type)

| | funct7 | funct3 | encoding match / mask |
|---|---|---|---|
| `qmac8 rd, rs1, rs2` | 0x01 | 0 | `0x0200000b` / `0xfe00707f` |
| `qreq  rd, rs1, rs2` | 0x02 | 0 | `0x0400000b` / `0xfe00707f` |
| `ldpi  rd, imm(rs1)` (X2, I-type, opcode custom-1 = 0x2b) | - | 0 | `0x0000002b` / `0x0000707f` |

### qmac8 - 8 x INT8 multiply-accumulate

```
x[rd] = sext32( (int32)x[rd] + sum_{i=0..7} int8(rs1[8i+7:8i]) * int8(rs2[8i+7:8i]) )
```

`rd` is both accumulator input and output.  **Accumulator width: 32 bit**
(wraps modulo 2^32, same as the TFLite INT32 accumulator).

Range check for W8A8 (measured on the exported layers, `gen/`):

- Dot-product part: worst-case bound `K*128*128` = 7.5e7 for K=4608; the largest
  value actually observed is 2.9e6 (`op29`), so there is >700x headroom.
- The accumulator is seeded with the folded bias `bias'`.  On `op02` (conv1)
  `|bias'|` reaches 1.07e9 (the input zero-point times the weight sum is large),
  so `|acc|` peaks at 1.074e9, i.e. 50% of 2^31.  It does not overflow, but
  conv1 is the layer with the least margin, and it is a property of the bias,
  not of the MAC.

### qreq - requantization, bit-exact with TFLite

```
rs1       = INT32 accumulator
rs2[31:0] = multiplier (Q31)      rs2[39:32] = shift (int8; >0 left, <=0 right)
rs2[47:40]= output zero point     rs2[55:48] = act_min   rs2[63:56] = act_max
x[rd]     = clamp( RoundingDivideByPOT( SaturatingRoundingDoublingHighMul(
                      acc << max(shift,0), multiplier ), max(-shift,0) ) + zp,
                   act_min, act_max )
```

This is TFLite's `MultiplyByQuantizedMultiplier` (gemmlowp semantics: two
roundings, ties away from zero), plus the fused-activation clamp.  A single
canonical C definition (`src/tfl_requant.h`) is used by the Spike handler, the
host model and the software-requant kernels, and is checked against an
independent numpy implementation (`scripts/tflq.py`, 4824 golden vectors) and
against the TFLite interpreter on real layers.

An earlier draft rounded once; it disagreed with TFLite on 0.11% of
non-saturated outputs, so it was replaced.

### Design rationale and trade-offs (qmac8 / qreq)

| Decision | Choice | Why | Cost / alternative |
|---|---|---|---|
| Operand packing | 8 x int8 in one 64-bit register, lane i = bits 8i+7:8i | RV64 `ld` loads 8 int8 as-is: no pack/unpack instructions | needs K padded to a multiple of 8 (zeros, no effect on the result) |
| Accumulator | rd is read+write, 32 bit | same width as the TFLite INT32 accumulator, exactly reproducible; fits the 2-read/1-write register-file port budget only if rd is read as a 3rd operand | a 3rd read port on the register file (or a separate accumulator register); the RTL must account for it |
| Result in rd | sext32 | later code can use rd as a normal XLEN value | none |
| Signedness | signed x signed | symmetric int8 weights and zero-point folded into the bias (section 2) so activations are used as signed | uint8 activations would need a different variant |
| Requant | one instruction with all parameters in rs2 (mult 32, shift 8, zp 8, min 8, max 8) | TFLite per-channel parameters fit exactly in 64 bits; clamp for fused ReLU/ReLU6 included | 64-bit multiply (acc x mult) + rounding in hardware: the longest path of the extension; est. 2+ cycles |
| Encoding | R-type in custom-0 (funct7 selects) | free opcode space, no conflict with RV64IMC or standard extensions | none |

### ldpi - post-increment load (X2, brief section 7, 10 points)

```
ldpi rd, imm(rs1)        # custom-1 (0x2b), I-type, funct3 = 0
  a      = x[rs1]
  x[rd]  = mem64[a]                 # same alignment / access rules as `ld`
  x[rs1] = a + sext(imm12)          # only after the load succeeded
```

- **Motivation (measured, EXPERIMENTS.md section 4):** after X1 the 16-MAC inner loop is
  3 ld + 3 addi + 2 qmac8 + 1 bne; the three `addi` are pure pointer bumps.
- **Exceptions:** precise.  If the load traps (misaligned: cause 4, access fault:
  cause 5) neither rd nor rs1 is written; verified in `src/benchmarks/verify_ldpi.c`.
- **rd == rs1** is reserved and raises illegal-instruction (two writes to one register
  have no sensible result).  `rd = x0` is legal: it only bumps the pointer.
- **Why a separate opcode instead of a custom-0 funct7:** it is an I-type
  (12-bit immediate + base), the other two are R-type.
- **Hardware cost (to be measured at the RTL milestone):** a second register-file write
  port (rd and rs1 both written), an address-increment adder in the LSU / writeback of
  the load, and the corresponding hazard / forwarding logic: the rs1 update is available
  one stage earlier than the load data.  This is the dominant cost; the brief rates the
  feature as a medium-difficulty memory-system extension.
- **Scope:** only the 8-byte form with a free immediate is implemented (the kernels use
  +8); there is no byte/half/word variant and no pre-increment form.

## 4. Configurations (instruction-level comparison, brief section 4)

| Config | MAC loop | requant | loads / pointer bump | loop structure |
|---|---|---|---|---|
| B0 | scalar `mul`/`add` | software | ld + addi | naive, 1 output at a time |
| B1 | scalar `mul`/`add` | software | ld + addi | 2 output channels per pass, K unrolled x4 (best software-only) |
| X0 | **qmac8** | software | ld + addi | identical tile to B1 |
| X1 | **qmac8** | **qreq** | ld + addi | identical tile to B1 |
| X2 | qmac8 | qreq | **ldpi** | X1 loop, pointer bumps fused into the loads |
| X1T | qmac8 | qreq | ld + addi | X1 with cache-blocked loop order (software, not ISA) |
| X2T | qmac8 | qreq | **ldpi** | X1T + ldpi (the "final" configuration) |
| X3 | qmac8 | qreq | ld + addi | X1 with 2x2 register blocking + 2x K unroll (no ldpi) |
| X4 | qmac8 | qreq | **ldpi** | X2 inner K loop under `qlp.setup` (hardware loop, no branch) |
| W16 | **qmac16** (`.lo`/`.hi`, 4 INT16 x INT8 MACs per instruction) | software (W16 requantisation stays in software) | ld + addi | W8A16 slice (INT16 activations x INT8 weights) |

B1, X0, X1, X2 share one loop skeleton, so `B1->X0` isolates qmac8, `X0->X1` isolates qreq
and `X1->X2` isolates ldpi (the brief's "incremental" evaluation).  X1T / X2T change only
the loop order so that the weights are reused from the D-cache.

### Config inventory (names, splits, ISA strings, base configs, Verilator coverage)

The configuration names used across `tests/xqnn/Makefile` (`CFGNUM_*`) are:

- Build config names: `b0`, `b1`, `x0`, `x1`, `x1t`, `x2`, `x2t`, `x3`, `w16`.
- Model configs (whole 37-op model, `make model_infer`): `b0`, `b1`, `x0`, `x1`, `x1t`, `x2`, `x2t`, `x3`, `x4` (9).
- Layer configs (21 stand-alone layers, `make layers`): `b0`, `b1`, `x0`, `x1`, `x2`, `x3`, `x4` (7).
- Microbenchmark configs: `micro_b0`, `micro_x1`.
- Spike ISA strings: `rv64imc`, `rv64imc_zicntr`, `rv64imc_zicsr`.
- Base repo config dirs: `rv32e`, `rv32i`, `rv32imc`, `rv32imcb`, `rv64i`, `rv64gc`, `rv64imc`, `rv64imcx`, `rv64imcx2` (+ `deriv/*`).
- Verilator testlists (`sim/verilator/testlists/`) exist only for the RTL layer/sanity/xqnn/ldpi tests; there are no Verilator testlists for the model/layer/verify/micro/W8A16 ELFs.

## 5. Spike integration

`ext/qmac8.cc` is an `extension_t` built to `ext/libqmac8.so` and loaded with
`spike --extlib=ext/libqmac8.so --extension=qmac8`; no Spike source change.
Instructions are emitted from C with inline `.insn` (`src/nnaccel.h`), no function-call
overhead and no assembler change.  The qmac8 accumulator is carried in an `int64_t`
C variable (`qmac8_acc`) so the compiler does not insert sign-extensions after each
instruction (the instruction already writes a sign-extended 32-bit value).
`ext/cachesweep.cc` is a second extension (memory tracer) used for the cache study.

## 6. Verification strategy

| Level | Test | What it catches |
|---|---|---|
| instruction | `make spike_verify`: qmac8 directed + 2000 random, qreq 4824 golden vectors from an independent numpy model | semantic errors of the two instructions |
| instruction | `make spike_verify_ldpi`: directed, 4000 random, rd=x0, sequential stream, precise traps (misaligned, access fault), rd==rs1 | ldpi semantics incl. exceptions |
| kernel | `make spike_verify_gemm`: 120 random layer shapes (K = 1..300, extreme int8 values, random shifts/zero points/clamps) x 7 configs vs a plain-C reference | tail loops, K padding, blocking, ldpi loop |
| layer | `make layers`: 21 real layers x 5 configs vs TFLite | real data / quantization parameters |
| model | `make model_infer`: 37 ops chained x 7 configs, per-op checksum + logits of 10 images vs TFLite | chaining, pad/pool/add/im2col |
| simulator | `make test_cache` | the cache model used for the study |

Mutation tests (a deliberately broken copy must make the test fail) were run for ldpi
(wrong increment, non-precise exception, rd==rs1 allowed), for the GEMM test (wrong tail,
wrong block bound, wrong loop end) and for the non-GEMM kernels; all were detected except
one documented AVG_POOL branch (EXPERIMENTS.md section 1).

## 7. Hardware loop (qlp.setup, custom-2) and kernel X4

Full RTL description: `docs/xqnn/HWLOOP.md`. Summary:

- Encoding: `qlp.setup rs1, end_off` = `.insn i 0x5b, 0, x0, rs1, end_off` (custom-2, I-type, funct3 0).
  rs1 = iteration count (signed), end_off = byte offset to the last body instruction.
- Enabled only in `rv64imcx2` (`XQNN_HWLOOP_SUPPORTED = 1`); illegal in `rv64imc` and `rv64imcx`.
- Wrap is detected in Execute, so each wrap costs a 2-cycle flush. It removes the loop branch and its
  counter, not the flush penalty.
- Kernel `gemm_x4` (`tests/xqnn/src/layer_kernels.c`, CFG_X4 = 9): X2 with the inner K loop under
  `qlp.setup`. Body = 3 ldpi + 2 qmac8 (5 instructions per 16 MACs, X2 had 6). Verified bit-exact on RTL
  (`layer_c9_r0`) and in the directed test `tests/xqnn/rtl/hwloop_test.c` (10 cases incl. count -1, 0, 2, 10).
- Measured on RTL (op13 slice, rv64imcx2, **no branch predictor**): X2 14,299 instret / 18,962 cycles; X4 12,013 /
  16,710 (-16.0% instructions, -11.9% cycles). **With the branch predictor** X2 = 14,464 cycles and X4 = 16,704,
  so the cycle gain disappears; state this condition with any cycle claim. Details: `results/rtl_layer.md`,
  `EXPERIMENTS.md` section 11, HWLOOP.md sections 5-6.
- Spike implements `qlp.setup` in `ext/qmac8.cc` (`qlp_setup_handler`), so X4 runs on Spike (`make layers`,
  `make model_infer`). Synthesized on the DC server (SYNTHESIS.md section 9; the non-predictor run must be repeated).

### Spike vs RTL semantics of qlp.setup (must be stated in any report)

| Event inside the loop body | RTL (`src/ifu/ifu.sv`, `hazard.sv`) | Spike (`ext/qmac8.cc`) |
|---|---|---|
| taken branch / jump | cancels the loop | does **not** cancel the loop |
| trap | cancels the loop | does **not** cancel the loop |
| CSR write / fence | cancels the loop | does **not** cancel the loop |
| wrap cost | 2-cycle flush (not a zero-overhead loop) | no timing (ISA model) |
| last body instruction | must be the instruction at `LpEnd` | must be custom-0 or custom-1, checked at setup |

The X4 kernel has no branch, trap or CSR write in its body, so Spike and RTL execute the same instructions and
give the same results. The directed RTL test (`tests/xqnn/rtl/hwloop_test.c`, case 7) checks the cancel-on-branch
behaviour that Spike does not model.

### Configuration coverage by tool (corrected 2026-12-22)

- `make layers`: b0, b1, x0, x1, x2, x3, **x4** (7 configs; x4 added to `LAYER_CFGS`).
- `make model_infer`: b0, b1, x0, x1, x1t, x2, x2t, x3, x4 (9 configs).
- `rtl_bench`: B0, B1, X0, X1, X2, X3, W16 (invalid, see `results/rtl_layer.md`), X4.

## 8. Kernel X3, hardware loop (X4), ldpi and branch predictor: how they work

Figures are in `docs/xqnn/figures/`. Generated by `make_figures.py` (instruction-level and bar charts) and
`make_datapath_figs.py` (schematics of the core). Each schematic names the RTL signals it uses.

### 8.1 X3: software 2x2 register tiling (no new instruction)

X3 uses the same `qmac8` and `qreq` as X1. Only the loop structure changes (`gemm_x3`,
`tests/xqnn/src/layer_kernels.c`). One K step loads four 8-byte words: two activation rows (A_m, A_m+1) and two
weight channels (W_n, W_n+1). Four `qmac8` use these words: each loaded word feeds two units, so one step gives
32 MAC from 4 loads. X1 and X2 give 16 MAC per step from 3 loads (A, W0, W1), see the figure below.

![X3 2x2 register tile](figures/fig_x3_tile.png)

![X3 vs X1 vs X2 inner loop](figures/fig_x3_vs_x1_x2.png)

Measured on RTL (op13 slice, rv64imcx): X1 25,926 cycles, X3 13,795 cycles (1.88x fewer). X3 needs no new
instruction and no `ldpi`; it is a comparison of loop organisation, not of an extension. The report presents it as
a software configuration next to X1. Limit: the pointer arithmetic stays, and an odd last row falls back to the 1x2
tile.

### 8.2 X4: hardware loop (`qlp.setup`) on the inner K loop

X4 is X2 with the inner loop run under a hardware loop. The X2 body is `ldpi`, `ldpi`, `ldpi`, `qmac8`, `qmac8`,
`bne`. In X4 the `bne` and its counter are gone, and `qlp.setup` runs once per output pair. The body is 5
instructions, 20 bytes, so `end_off = 0x14` (confirmed in the disassembly: `qlp.setup` encodes as `0x0148805b`).

![X4 body under qlp.setup](figures/fig_x4_body.png)

- Dynamic instructions, op13 slice: 14,299 to 12,013 (-16 %).
- Cycles: 18,962 to 16,710 (-11.9 %), **without branch predictor only**.

### 8.3 ldpi through the core

`ldpi rd, imm(rs1)` is a 64-bit load at address `rs1` that also writes `rs1 = rs1 + imm`. The updated base is
computed in Execute (`PtrE = ForwardedSrcAE + ImmExtE`), carried through `PtrMReg` and `PtrWReg`, and written to the
register file on a **second write port** (`PtrWriteW`, `PtrRdW`). The data goes to `rd` through the normal write port.
The updated base is not forwarded, so Decode stalls (`PtrStallD`) when a following instruction reads that base
before it is written.

![ldpi through the core](figures/fig_ldpi_core.png)

The second write port is the main hardware cost of `ldpi` (`SYNTHESIS.md` section 2: the register file grows by
about 2.1 k um^2).

### 8.4 Hardware loop through the core

`qlp.setup rs1, end_off` (custom-2, I-type, funct3 0) reaches Execute with `rs1` and the immediate. It sets
`LpStart = PCE + 4`, `LpEnd = PCE + end_off` and `LpCount = rs1` (signed), and redirects fetch to `LpStart`. The loop
is active when the count is at least 2; a count of 0, 1 or negative runs the body once (directed cases 3 and 8 of
`tests/xqnn/rtl/hwloop_test.c`).

The wrap is decided in Execute: when the instruction in E is at `LpEnd` and the count is at least 2, `LpTaken`
redirects fetch to `LpStart` through `pclpmux`, and `hazard.sv` flushes D and E. That flush is the 2-cycle cost per
wrap, so the loop is not zero-overhead: it removes the branch and the counter, not the flush. A taken branch, a trap,
`ret` or a CSR write clears the loop in RTL. Spike does not do this (see `ext/qmac8.cc`); the X4 body has none of these
events, so both give the same results.

![Hardware loop through the core](figures/fig_hwloop_core.png)

### 8.5 Branch predictor (`rv64imcx2_bp`)

The predictor is the core's gshare predictor, enabled with `BPRED_SUPPORTED = 1`, `BPRED_TYPE = BP_GSHARE`,
`BPRED_SIZE = 10`, `BPRED_NUM_LHR = 6` (`config/deriv/syn_rv64imcx2_bp/config.vh`; derivation in
`config/derivlist.txt`).

It predicts the X2 loop branch, so the `bne` is cheap. On RTL:

- X2 with predictor: 14,464 cycles (-23.7 % against no predictor, 18,962).
- X4 with predictor: 16,704 cycles (no gain against X2 with predictor).

![Predictor vs loop](figures/fig_bp_vs_loop.png)

Cost in synthesis (50 MHz, hierarchical, `SYNTHESIS.md` section 9.2): 198,620 um^2 against 128,666 um^2, +54.4 %.
At 40 MHz the predictor build does not meet timing: path `ifu/PCEReg -> ifu/genblk9.InstrMReg`, 32.3 ns, slack -7.37 ns.

![Predictor timing failure at 40 MHz](figures/fig_bp_timing.png)

Conclusion for the report: the hardware loop gives a cycle gain only without a predictor. With a predictor the loop
branch is already cheap, and the wrap penalty removes the gain. The predictor is the most expensive element measured.
