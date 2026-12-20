# ✅ Synthesis Setup Complete

## Status: Ready to Run

All synthesis infrastructure is complete. You can now run synthesis for all configurations.

## Quick Start (3 Commands)

```bash
# 1. Fix library issue
setenv LD_PRELOAD /lib64/libk5crypto.so.3.1

# 2. Go to synthesis directory
cd /home/course/ee645510/RV64IMC_neural_network_acceleration_cvw/synthDC

# 3. Run all configurations
./run_synthesis_suite.sh
```

**Time**: ~1-2 hours for all 4 configs

## Configurations Available

| Config | XQNN | LDPI | Description |
|--------|------|------|-------------|
| `rv64imc` | ❌ | ❌ | **Baseline** (B0) |
| `rv64imcx` | ✅ | ❌ | With qmac8, qreq (X1) |
| `rv64imcx2` | ✅ | ✅ | With qmac8, qreq, ldpi (X2) |
| `syn_xqnn` | ✅ | ❌ | Synthesis config |

## Manual Synthesis (Individual)

```bash
setenv LD_PRELOAD /lib64/libk5crypto.so.3.1
cd /home/course/ee645510/RV64IMC_neural_network_acceleration_cvw/synthDC

# Baseline
make synth DESIGN=wallypipelinedcore CONFIG=rv64imc TECH=saed32 \
    FREQ=1000 USESRAM=0 MAXOPT=0 SAIFPOWER=0 MAXCORES=4

# With Xqnn
make synth DESIGN=wallypipelinedcore CONFIG=rv64imcx TECH=saed32 \
    FREQ=1000 USESRAM=0 MAXOPT=0 SAIFPOWER=0 MAXCORES=4

# With Xqnn + ldpi
make synth DESIGN=wallypipelinedcore CONFIG=rv64imcx2 TECH=saed32 \
    FREQ=1000 USESRAM=0 MAXOPT=0 SAIFPOWER=0 MAXCORES=4
```

## Results Location

```
synthDC/runs/wallypipelinedcore_<config>_<timestamp>/
└── reports/
    ├── qor.rep      # Area, timing summary
    ├── area.rep     # Detailed area
    ├── timing.rep   # Critical path
    └── power.rep    # Power analysis
```

## Extract Results

```bash
cd runs/<latest_directory>

# Core area
grep "Total cell area:" reports/area.rep

# Timing slack
grep "slack" reports/qor.rep

# Or use script
python3 ../../scripts/extract_metrics.py .
```

## Compare Configurations

```bash
# After all synthesis complete
cd /home/course/ee645510/RV64IMC_neural_network_acceleration_cvw/synthDC

# List runs
ls -lt runs/ | grep wallypipelinedcore

# Compare areas
for dir in runs/wallypipelinedcore_*/reports/; do
    config=$(echo $dir | cut -d'/' -f2 | cut -d'_' -f2)
    area=$(grep "Total cell area:" $dir/area.rep 2>/dev/null | awk '{print $4}')
    [ -n "$area" ] && echo "$config: $area um²"
done
```

## Calculate Metrics

### Area Overhead
```
Overhead = (Area_extension - Area_baseline) / Area_baseline × 100%
```

### Performance/Area
```
Metric = Speedup_cycles / (1 + Area_overhead)
```

## Files Created

### Scripts
- ✅ `run_synthesis_suite.sh` - Run all configs automatically
- ✅ `run_all_synthesis.sh` - Tcsh version
- ✅ `scripts/compare_synthesis_results.py` - Compare results
- ✅ `scripts/extract_metrics.py` - Extract metrics

### Documentation
- ✅ `SYNTHESIS_INSTRUCTIONS.md` - Detailed instructions
- ✅ `CORE_ONLY_SYNTHESIS.md` - Core-only approach
- ✅ `README.md` - Quick reference
- ✅ `SYNTHESIS_GUIDE.md` - Comprehensive guide

### Bug Fixes
- ✅ Fixed RTL bug in `src/ieu/datapath.sv` (PtrW duplicate definition)

## Important Notes

1. **Always use `USESRAM=0`** for core-only synthesis
2. **Set `LD_PRELOAD`** to fix library issue
3. **Synthesis takes ~15-30 min** per configuration
4. **Check `reports/` directory** for results
5. **Baseline is `rv64imc`** for comparison

## Troubleshooting

**Library error?**
```bash
setenv LD_PRELOAD /lib64/libk5crypto.so.3.1
```

**Synthesis failed?**
```bash
tail -100 runs/<latest>/synth.out
grep -i error runs/<latest>/synth.out
```

**No results?**
```bash
ls -la runs/<latest>/reports/
```

## Documentation Reference

| File | Purpose |
|------|---------|
| [SYNTHESIS_INSTRUCTIONS.md](synthDC/SYNTHESIS_INSTRUCTIONS.md) | Step-by-step guide |
| [CORE_ONLY_SYNTHESIS.md](synthDC/CORE_ONLY_SYNTHESIS.md) | Core-only approach |
| [README.md](synthDC/README.md) | Quick reference |
| [SYNTHESIS_GUIDE.md](synthDC/SYNTHESIS_GUIDE.md) | Comprehensive guide |

## Next Steps

1. Run synthesis: `./run_synthesis_suite.sh`
2. Wait for completion (~1-2 hours)
3. Extract metrics from `runs/*/reports/`
4. Calculate area overhead
5. Report results in project documentation

---

**Status**: ✅ Ready to synthesize  
**Date**: December 2026  
**Key command**: `setenv LD_PRELOAD /lib64/libk5crypto.so.3.1`

Good luck! 🚀
