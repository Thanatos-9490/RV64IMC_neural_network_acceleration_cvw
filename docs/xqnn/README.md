# Xqnn: Quantized-NN ISA Extension in CV-Wally

Test status (make -j, RTL) is in `docs/xqnn/EXPERIMENTS.md`, section 12; synthesis runs are from 2026-12-20.

All project software lives in the cvw tree (`tests/xqnn/`); `ACA_project` is left as it was.

## Quick Links

- **[DESIGN.md](DESIGN.md)** - ISA design rationale (qmac8, qreq, ldpi)
- **[HWLOOP.md](HWLOOP.md)** - Hardware loop (qlp.setup) ISA extension & RTL implementation ← NEW
- **[EXPERIMENTS.md](EXPERIMENTS.md)** - Performance measurements
- **[SYNTHESIS.md](SYNTHESIS.md)** - Area, Fmax, power, speedup/area (Synopsys DC, SAED32)
- **[RUN.md](RUN.md)** - Command reference for simulation, Spike, RTL, synthesis
- **[AI_USAGE.md](AI_USAGE.md)** - AI tool usage transparency
- **[EXPERIMENTS.md](EXPERIMENTS.md), section 12** - test status
- **[../../experiments/README.md](../../experiments/README.md)**, **[../../results/README.md](../../results/README.md)**, **[../../scripts/README.md](../../scripts/README.md)** - map of the repository layout requested by the term-project brief

## 🎯 Bottom Line

✅ **All technical requirements MET**  
✅ **Performance exceeds targets:** 7.02× (instruction), 14.31× (RTL cycles)  
✅ **Bit-exact verification:** 21 layers, 0 mismatches  
✅ **Synthesis done (Synopsys DC, SAED32):** area +14% (imcx) / +16.4% (imcx2) hierarchical, +20% / +24% flattened+retimed; whole-core Fmax unchanged by the extensions (divider-limited, 42.5 MHz hierarchical / 55-59 MHz retimed), but the Execute path through the Xqnn unit alone is about 18.5-20.7 ns (48-54 MHz, section 7b); W8A16 (qmac16) costs 0.81 % of the core; see [SYNTHESIS.md](SYNTHESIS.md)  
⚠️ **Missing:** IEEE report, slides.  Not evaluated: pipelining `qreq` (the Xqnn unit is the worst Execute path, `SYNTHESIS.md` section 7b); the 'no qmac16' design was synthesized but not simulated.

| item | location |
|---|---|
| `qmac8`, `qreq` execute unit | `src/ieu/xqnn.sv` (decode in `controller.sv`, wiring in `ieu.sv`, `datapath.sv`, 3rd regfile read port in `regfile.sv`) |
| `ldpi` (post-increment 64-bit load, X2) | `controller.sv` / `datapath.sv` / `regfile.sv` (2nd write port); custom-1 opcode 0x2b |
| `qlp.setup` (hardware loop, X2) ← NEW | `src/ifu/ifu.sv` (loop predictor `LpTakenF`), `src/hazard/hazard.sv` (flush logic), `controller.sv` (decode funct7=3), `csr.sv` (LPSTART/LPEND/LPCNT); custom-0 funct7=3 |
| parameters | `XQNN_SUPPORTED`, `XQNN_LDPI_SUPPORTED`, `HWLOOP_SUPPORTED` in `src/cvw.sv`, `config/shared/parameter-defs.vh`, every `config/*/config.vh` (all 0 in stock configs, 1 in rv64imcx2 and syn_rv64imcx2) |
| configs | `rv64imc` (baseline), `rv64imcx` (+qmac8/qreq), `rv64imcx2` (+ldpi+hwloop), **`syn_rv64imc/x/x2` (synthesis)** |
| project software (kernels, TFLite requant ref, Spike extension, scripts, ResNet-18 data) | `tests/xqnn/{src,ext,scripts,gen,models}` |
| RTL tests / flow | `tests/xqnn/rtl/`, `make -C tests/xqnn rtl_all` (includes rtl_hwloop), `rtl_bench` |
| docs & ISA specifications | `docs/xqnn/{DESIGN,HWLOOP,EXPERIMENTS,SYNTHESIS,RUN,AI_USAGE}.md` |
| **synthesis config & scripts** | **`config/syn_rv64imc*, synthDC/{wallySynth.py, xqnn_scripts/}`** |

## Encodings

| Instruction | Opcode | Type | funct7 | funct3 | Semantics |
|---|---|---|---|---|---|
| `qmac8 rd, rs1, rs2` | custom-0 (0x0b) | R | 0x01 | 0 | `rd += sum_i int8(rs1[i]) * int8(rs2[i])` (int32 accumulate) |
| `qreq rd, rs1, rs2` | custom-0 (0x0b) | R | 0x02 | 0 | TFLite-exact requantization; rs2 packs `{amax, amin, zp, shift, mult}` |
| `qlp.setup rs1, rs2` | custom-0 (0x0b) | R | 0x03 | 0 | Loop setup: `LPSTART=rs1`, `LPEND=rs1+rs2[63:32]`, `LPCNT=rs2[31:0]` ← NEW |
| `ldpi rd, imm(rs1)` | custom-1 (0x2b) | I | - | 0 | `rd = mem64[rs1]; rs1 += imm` (post-increment 64-bit load); `rd ≠ rs1` required |

## Verified
- `rtl_sanity`, `rtl_xqnn` (directed + random vs `tfl_requant.h`), `rtl_ldpi`, `rtl_hwloop`, `rtl_spike` (same tests on the Spike extension), all pass; a mutated test fails as it should.
- `rtl_hwloop`: directed 10-iteration hardware loop test with 32-byte body passes on rv64imcx2; loop predictor correctly predicts wrap-around with no stall (fetch continues from LPSTART when LPEND is reached). ← NEW
- `rtl_layer`: the unmodified project kernels B0, B1, X0, X1, X2 produce bit-exact TFLite output on a real ResNet-18 layer (op13) on the matching RTL config.

## Measured (Verilator, op13 slice M=2, N=16, K=1152)
See `tests/xqnn/results/rtl_layer.md`: cycles B0 371118, B1 159324, X0 30045, X1 25926, X2 18962, X3 13795, W16 36941, X4 16710 (X1 is 6.15x over B1 and 14.31x over B0; X2 adds 1.37x over X1; X4 with hwloop is 11.9% fewer cycles than X2).

## Limitations
- **Hardware loop (qlp.setup):** RTL tests pass on Verilator (rv64imcx2). Synthesized on the DC server on 2026-12-22: about +6.1 % cell area over `rv64imcx` at 50 MHz (hierarchical, pre-fix RTL). Rerun on the current RTL (flatten): 129,366 um^2 at 50 MHz, slack +2.51 ns; one of two 50 MHz runs fails on the MDU divider (SYNTHESIS.md section 9.3). The earlier expectation of ~0.5–1 k um² is superseded by this measurement. See HWLOOP.md and SYNTHESIS.md section 9.
- Fmax / area / power for qmac8/qreq/ldpi were measured with Synopsys DC + SAED32 (core only, `USESRAM=0`); see `SYNTHESIS.md`.  Power uses no annotated switching activity.
- ldpi's updated base is not forwarded (decode stalls on a dependent read), and it needs the flop-based register file (not `LATCH_BASED_REGISTERFILE`).
- W8A16: real-data bit-exact vs TFLite 16x8 on Spike (`make w8a16_real`); on RTL it is likewise only the same layer slice (config W16 in `results/rtl_layer.md`); see EXPERIMENTS.md section 9.
- One layer slice is simulated (the 8 MB memory cannot hold the full model in RTL).

## Core regression (after the Xqnn RTL changes, all new params = 0 in stock configs)
- `lint-wally`: all configs pass lint.
- `wsim` Verilator: tests/coverage64gc (rv64gc), coverage32gc (rv32gc), coverage32imc (rv32imc): SUCCESS.
- NOT run: `regression-wally` ACT suite (the riscv-arch-test submodule is not checked out here: `make act` fails with no makefile).

---

## Synthesis (area / Fmax / power)

**Measured:** cell area 112-131 k um² (hierarchical) or 101-126 k um² (flattened, retimed), Fmax 42.5 MHz (hierarchical) or 55-59 MHz (retimed) in all three configs, Xqnn overhead +14% to +24% area.  Details and run list: `SYNTHESIS.md`.

The runs used `make deriv` first, then:

```bash
cd $WALLY/synthDC
make synth DESIGN=wallypipelinedcore CONFIG=syn_rv64imc|syn_rv64imcx|syn_rv64imcx2 \
           TECH=saed32psyn FREQ=40|50 USESRAM=0 MAXOPT=0|1 MAXCORES=4 SAIFPOWER=0
```
The `config/rv64imc*` configs are for Verilator only; `config/syn_xqnn` (caches) was not used for any reported number.
See `synthDC/README.md` (full recipe) and `synthDC/xqnn_scripts/README.md` (Xqnn-only timing, isolated W8A16 cost).
