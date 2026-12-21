# Xqnn Synthesis Scripts

All scripts run from `$WALLY/synthDC` and need `WALLY` and `SAED32` set (see `../README.md`).
None of them changes an existing run directory except for adding new files (`reports/xqnn_timing.rep`, `xqnn_timing.log`).

## 1. Timing of the Xqnn unit (`xqnn_timing.sh`)

Problem: in the 40/50 MHz runs the worst path is the MDU divider (`mdu.mdu/div.div/dabsreg -> wreg`), so `reports/timing.rep`
says nothing about the Xqnn unit. This script reads `mapped/wallypipelinedcore.ddc` of existing runs (no re-synthesis) and reports
the worst path of each block with `report_timing -through/-to`:

| Block | Meaning |
|---|---|
| A | through `xqnn.xqnnunit` (qmac8 / qmac16 / qreq); baseline has none |
| B | to `IEUResultMReg` (Execute result: ALU, Xqnn, forwarding) |
| C | to `PtrMReg` (ldpi base + imm) |
| D | whole core (equals `timing.rep`) |

```bash
cd $WALLY/synthDC
./xqnn_scripts/xqnn_timing.sh                 # all hierarchical runs (run 1 and 2) of the three configs
./xqnn_scripts/xqnn_timing.sh runs/<dir>      # one run
MODE=flat ./xqnn_scripts/xqnn_timing.sh       # fall back to plain dc_shell if the topographical read fails
./xqnn_scripts/xqnn_timing_summary.sh | column -t -s$'\t'
```
Block A needs a **hierarchical** run (`MAXOPT=0`); run 3 is flattened, so only B, C and D exist there.
Fmax per block = 1000 / (period - slack). Compare A and B between `rv64imc` and `rv64imcx(2)`: if the Xqnn path (A) has more
slack than the divider path (D), the claim "Xqnn does not limit Fmax" is justified; if not, the number is the Xqnn limit.
To see the Xqnn path as the limiter, also run it on the 250 MHz exploration runs (they all violate, so every block has a negative slack and a real path length):
```bash
./xqnn_scripts/xqnn_timing.sh runs/*_250_MHz_*
```
The 250 MHz run directories end in `__31fba51a7` instead of `__31fba51`, which is why they are not in the default list.

## 2. Isolated cost of W8A16 (`run_w16_cost.sh`, `w16_cost_compare.sh`)

`qmac16` is removed when the macro `XQNN_NO_W16` is defined (`src/ieu/xqnn.sv`, `src/ieu/controller.sv`). Only
`synth.tcl` defines it, and only when `XQNN_NO_W16=1` is in the environment, so simulation and every other run are unchanged.
```bash
cd $WALLY && make deriv                       # if config/deriv/syn_rv64imcx does not exist
cd synthDC
./xqnn_scripts/run_w16_cost.sh                # 2 runs: 40 MHz maxopt 0 and 50 MHz maxopt 1 (about 10 minutes each)
./xqnn_scripts/w16_cost_compare.sh            # W16 cost = area(imcx) - area(imcx without qmac16)
```
Then copy the numbers into `docs/xqnn/SYNTHESIS.md` section 7. The two new runs carry `nw16_run1` / `nw16_run3` in their directory names and are
**not** matched by `extract_synth_summary.sh` as rows of the original table (they are "explore250" there); do not mix them into the table.
Note: the macro-removed design is not verified by the RTL tests (qmac16 is not decoded), it is a synthesis-only cost experiment.

## 3. `extract_results.sh` (old)

Written for a `runs/syn_xqnn_*` naming and `area.rpt` / `timing.rpt` files that this flow does not produce. Use
`scripts/extract_synth_summary.sh` (all runs, TSV) instead.
