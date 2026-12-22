# Synthesis Preparation: RTL-to-Gate Flow for Xqnn Extensions

This document describes how to prepare Xqnn extensions (qmac8, qreq, ldpi, hwloop) for Synopsys DC synthesis.

## 1. Configuration Derivative List

Add to `config/derivlist.txt` three synthesis-ready configs for Xqnn:

```makefile
# Xqnn synthesis configs (from syn_rv32e, with Xqnn enabled)
deriv syn_rv64imc   syn_rv32e
XQNN_SUPPORTED      0
XQNN_LDPI_SUPPORTED 0
HWLOOP_SUPPORTED    0

deriv syn_rv64imcx  syn_rv32e
XQNN_SUPPORTED      1
XQNN_LDPI_SUPPORTED 0
HWLOOP_SUPPORTED    0

deriv syn_rv64imcx2 syn_rv32e
XQNN_SUPPORTED      1
XQNN_LDPI_SUPPORTED 1
HWLOOP_SUPPORTED    1
```

> Status (2026-12-22): the current tree does not use the `HWLOOP_SUPPORTED` name. The hardware-loop
> parameter is `XQNN_HWLOOP_SUPPORTED`, set to 1 in `config/rv64imcx2/config.vh` and in
> `config/deriv/syn_rv64imcx2/config.vh`. `config/derivlist.txt` contains no HWLOOP line, so
> `syn_rv64imcx2` inherits it. The `derivlist.txt` block above is a historical draft and is not needed.
> See `docs/xqnn/SYNTHESIS.md` section 8 for the synthesis rerun.

Then run:
```bash
cd $WALLY
make deriv  # generates config/deriv/syn_rv64imc*, config/deriv/syn_rv64imcx*
```

## 2. Synthesis Run (Synopsys DC)

From `synthDC/` directory:

```bash
cd $WALLY/synthDC

# Run for each config and each frequency
for C in syn_rv64imc syn_rv64imcx syn_rv64imcx2; do
  # Run 1: 40 MHz, hierarchical (baseline)
  make synth DESIGN=wallypipelinedcore CONFIG=$C TECH=saed32psyn FREQ=40 USESRAM=0 MAXOPT=0 MAXCORES=4 SAIFPOWER=0

  # Run 2: 50 MHz, hierarchical
  make synth DESIGN=wallypipelinedcore CONFIG=$C TECH=saed32psyn FREQ=50 USESRAM=0 MAXOPT=0 MAXCORES=4 SAIFPOWER=0

  # Run 3: 50 MHz, flattened + retimed (best-effort)
  make synth DESIGN=wallypipelinedcore CONFIG=$C TECH=saed32psyn FREQ=50 USESRAM=0 MAXOPT=1 MAXCORES=4 SAIFPOWER=0
done
```

Results go to `synthDC/runs/{syn_rv64imc,syn_rv64imcx,syn_rv64imcx2}_{40,50_opt0,50_opt1}/`

## 3. Expected Outputs

For each run, check:

| File | Metric |
|------|--------|
| `reports/qor.rep` | Quality of Results: area, timing (slack), power |
| `reports/area.rep` | Hierarchical area breakdown (xqnn unit, ieu submodules, etc.) |
| `reports/timing.rep` | Worst path delay, endpoint slack |
| `reports/power.rep` | Leakage, dynamic, total power |

## 4. Post-Processing

Extract results to summary table:

```bash
cd $WALLY/synthDC
bash scripts/extract_synth_summary.sh > synth_summary.tsv
```

This generates a CSV with:
- Config name
- Run (40/50 MHz, opt0/opt1)
- Area (hierarchical, flattened)
- Fmax (estimated from slack)
- Power

## 5. Xqnn-Specific Analysis

To measure the Xqnn unit in isolation (using existing `.ddc`):

```bash
cd $WALLY/synthDC/xqnn_scripts
./xqnn_timing.sh              # Fmax of just the Xqnn unit
./xqnn_timing_summary.sh
./run_w16_cost.sh             # Measure qmac16 (W8A16) in isolation
```

## 6. Known Issues for Synthesis

1. **Hardware loop not synthesized:** `HWLOOP_SUPPORTED` currently set to 0 in syn_rv64imcx2 pending area estimate. When ready:
   - Set `HWLOOP_SUPPORTED 1` in `config/syn_rv64imcx2`
   - Re-synthesize and measure loop predictor cost (expected <1 k um²)
   - Compare to run 2 baseline for syn_rv64imcx2

2. **Tool invocation:** Synopsys DC via `Makefile` target `synth`; see `synthDC/Makefile` for full list of parameters

3. **Tech library:** SAED 32 nm (saed32rvt_tt1p05v25c) RVT device; ideal clock (no CTS, no wire load model)

## 7. References

- DESIGN.md: ISA specification (qmac8, qreq, ldpi)
- HWLOOP.md: Hardware loop details (qlp.setup)
- SYNTHESIS.md: Results from baseline synthesis runs (qmac8/qreq/ldpi only)
- synthDC/README.md: Full synthesis flow documentation
