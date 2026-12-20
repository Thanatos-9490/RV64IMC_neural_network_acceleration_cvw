# ✅ Synthesis Infrastructure Complete

## ⚠️ IMPORTANT: Core-Only Synthesis (USESRAM=0)

**Key Requirement**: This project uses **CORE-ONLY synthesis** with **USESRAM=0**.
- ✅ Synthesize core logic only (wallypipelinedcore)
- ✅ Large memories (DTIM, IROM) use behavioral models
- ✅ Report **core area and timing only**
- ❌ Do NOT use USESRAM=1 or SRAM macros

See [CORE_ONLY_SYNTHESIS.md](synthDC/CORE_ONLY_SYNTHESIS.md) for details.

## Status: Ready for Use

The synthesis flow for RV64IMC Neural Network Acceleration project is fully configured and ready to use.

## What's Been Set Up

### New Files Created
- ✅ `synthDC/README.md` - Quick start guide
- ✅ `synthDC/SYNTHESIS_GUIDE.md` - Comprehensive synthesis guide  
- ✅ `synthDC/quickstart_synthesis.sh` - Automated synthesis script
- ✅ `synthDC/scripts/synth_rtlarch.tcl` - RTL Architect script
- ✅ `synthDC/scripts/extract_metrics.py` - Metrics extraction tool

### Existing Files Verified
- ✅ `synthDC/Makefile` - Synthesis targets configured
- ✅ `synthDC/.synopsys_dc.setup` - Design Compiler config (SAED32)
- ✅ `synthDC/.synopsys_rtl_arch.setup` - RTL Architect config
- ✅ `synthDC/scripts/synth.tcl` - DC synthesis script
- ✅ `synthDC/scripts/build_saed32_sram_ndm.tcl` - SRAM NDM builder
- ✅ SRAM wrappers in `src/generic/mem/` - SAED32 mapping ready

## Quick Start (3 Steps)

### 1. Environment Setup
```bash
# Add to ~/.tcshrc (EE Workstation)
setenv WALLY /home/course/ee645510/RV64IMC_neural_network_acceleration_cvw
setenv SAED32 /usr/cadtool/ee6455/SAED32_EDK
source /usr/cadtool/user_setup/08-synthesis.csh
source /usr/cadtool/user_setup/08-rtl_arch.csh

# Apply
source ~/.tcshrc
```

### 2. ⚠️ Skip SRAM NDM Build
**NOT NEEDED** - Core-only synthesis uses USESRAM=0 (no SRAM macros)

### 3. Run Core-Only Synthesis
```bash
# Automated
./quickstart_synthesis.sh

# Or manual - IMPORTANT: Use USESRAM=0
make synth DESIGN=wallypipelinedcore CONFIG=rv64imc TECH=saed32 FREQ=1000 USESRAM=0
```

## Results Location
```
synthDC/runs/<timestamp>/reports/
├── qor.rep      # Area, timing summary
├── area.rep     # Area breakdown
└── timing.rep   # Critical path
```

## Term Project Workflow (Core-Only Synthesis)

```bash
# 1. Baseline core (B0) - IMPORTANT: Use USESRAM=0
make synth CONFIG=rv64imc TECH=saed32 FREQ=1000 USESRAM=0

# 2. With extensions (X1, X2)
make synth CONFIG=rv64imcx TECH=saed32 FREQ=1000 USESRAM=0

# 3. Extract CORE metrics only
python3 scripts/extract_metrics.py runs/<directory>
# Report: Core area (um²), timing (MHz) - excludes large memories
```

## Documentation

- **[synthDC/README.md](synthDC/README.md)** - Quick reference
- **[synthDC/SYNTHESIS_GUIDE.md](synthDC/SYNTHESIS_GUIDE.md)** - Detailed guide
- **[scripts/Workstation_EDA_Tutorial.md](scripts/Workstation_EDA_Tutorial.md)** - Original tutorial

## Key Requirements Met

✅ Area estimation with SAED32 32/28nm libraries (Project requirement 4, line 174)  
✅ Synthesis scripts ready for DC and RTL Architect  
✅ SRAM macro support configured  
✅ Multiple configurations supported (rv64imc, rv64imcx, rv64imcx2)  
✅ Automated metrics extraction  
✅ Documentation complete

## Support

For detailed instructions, see:
- Quick start: `synthDC/README.md`
- Full guide: `synthDC/SYNTHESIS_GUIDE.md`

---
**Status**: ✅ Ready for Synthesis  
**Date**: December 2026  
**Project**: RV64IMC Neural Network Acceleration
