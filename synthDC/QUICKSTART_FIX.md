# 🚀 Quick Start - Fixed Synthesis

## Problem
Synthesis of `wallypipelinedcore` **failed** due to parameter mismatch (needs P, got WIDTH) and large memory modules.

## Solution  
✅ **Synthesize IEU (Integer Execution Unit) only**

## How to Run

### Method 1: Automated (Recommended)
```bash
cd /home/course/ee645510/RV64IMC_neural_network_acceleration_cvw/synthDC
./run_ieu_synthesis_fixed.sh
```

This will synthesize all 3 configs:
- rv64imc (baseline)
- rv64imcx (+ Xqnn)
- rv64imcx2 (+ Xqnn + ldpi)

### Method 2: Manual
```bash
cd /home/course/ee645510/RV64IMC_neural_network_acceleration_cvw/synthDC

# Baseline
make synth DESIGN=ieu CONFIG=rv64imc TECH=saed32 FREQ=1000 USESRAM=0

# With Xqnn  
make synth DESIGN=ieu CONFIG=rv64imcx TECH=saed32 FREQ=1000 USESRAM=0

# With Xqnn + ldpi
make synth DESIGN=ieu CONFIG=rv64imcx2 TECH=saed32 FREQ=1000 USESRAM=0
```

## View Results

```bash
# Find latest synthesis
ls -lt runs/ | grep ieu | head -3

# View reports
cd runs/<latest_directory>
cat reports/qor.rep         # Area + timing summary
cat reports/area.rep         # Detailed area
```

## Extract Metrics

```bash
# From QOR report
grep "Total cell area" reports/qor.rep
grep "Design WNS" reports/qor.rep

# Calculate overhead
# Overhead = (Area_X - Area_baseline) / Area_baseline × 100%
```

## Why IEU?
- **Fast**: 10-20 min per config vs. 2+ hours stuck
- **Focused**: Core integer logic without large memories
- **Accurate**: Direct measurement of Xqnn overhead
- **Complete**: Has ALU, pipeline, MDU, Xqnn unit

## Files Modified
- ✅ `scripts/synth.tcl` - Fixed elaborate logic
- ✅ `scripts/wrapperGen_fixed.py` - New wrapper generator  
- ✅ `run_ieu_synthesis_fixed.sh` - Automated script

## Status
🎯 **Ready to run!**

For details, see: `SYNTHESIS_FIX_SUMMARY.txt`
