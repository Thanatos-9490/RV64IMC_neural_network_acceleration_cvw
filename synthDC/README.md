# Synthesis Directory - RV64IMC Neural Network Acceleration

## ⚠️ IMPORTANT: Core-Only Synthesis

**This project uses CORE-ONLY synthesis with `USESRAM=0`**

- ✅ Synthesize **core logic only** (wallypipelinedcore)
- ✅ Large memories use **behavioral models** (DTIM, IROM)
- ✅ Report **core area and timing only**
- ❌ Do NOT use `USESRAM=1` or SRAM macros

See **[CORE_ONLY_SYNTHESIS.md](CORE_ONLY_SYNTHESIS.md)** for detailed explanation.

---

This directory contains synthesis scripts and configuration for the RV64IMC Neural Network Acceleration term project using Synopsys Design Compiler and RTL Architect with SAED32 cell libraries.

## Quick Start

### 1. Environment Setup (One-time)

Add to `~/.tcshrc`:

**EE Workstation:**
```tcsh
setenv WALLY /home/course/ee645510/RV64IMC_neural_network_acceleration_cvw
setenv SAED32 /usr/cadtool/ee6455/SAED32_EDK
source /usr/cadtool/user_setup/08-synthesis.csh
source /usr/cadtool/user_setup/08-rtl_arch.csh
set path = ($WALLY/bin $path)
```

**NTHUCAD Server:**
```tcsh
setenv WALLY /home/course/ee645510/RV64IMC_neural_network_acceleration_cvw
setenv SAED32 /theda21_2/SAED32_EDK/SAED32_EDK_2025
setenv SYS_RTL_ARCH /users/cad/synopsys/rtl_arch/2022.12-sp6
set path = ($SYS_RTL_ARCH/bin $path)
set path = ($WALLY/bin $path)
```

Apply settings:
```bash
source ~/.tcshrc
```

### 2. ⚠️ Skip SRAM NDM Build

**NOT NEEDED** for core-only synthesis with USESRAM=0.

### 3. Run Core-Only Synthesis

```bash
# Option A: Use quick start script
./quickstart_synthesis.sh

# Option B: Manual synthesis - IMPORTANT: Use USESRAM=0
make synth DESIGN=wallypipelinedcore CONFIG=rv64imc TECH=saed32 FREQ=1000 USESRAM=0
```

**Key Point**: Always use `USESRAM=0` for this project (core-only synthesis).

## Available Configurations

- **rv64imc**: Baseline RV64IMC processor (B0)
- **rv64imcx**: RV64IMC + Xqnn extension (qmac8, qreq) (X1)
- **rv64imcx2**: RV64IMC + Xqnn + ldpi (post-increment load) (X2)

## Synthesis Commands

### Design Compiler

```bash
# Baseline core synthesis (USESRAM=0 for core-only)
make synth CONFIG=rv64imc TECH=saed32 FREQ=1000 USESRAM=0 MAXOPT=0

# Physical synthesis (better estimates)
make synth CONFIG=rv64imc TECH=saed32psyn FREQ=1000 USESRAM=0 MAXOPT=1
```

### RTL Architect (Recommended)

```bash
# Quick mode (exploration) - Use USESRAM=0 for core-only
make rtlarch CONFIG=rv64imc TECH=saed32 FREQ=1000 USESRAM=0 RTLARCH_MODE=quick

# Full mode (final results) - Use USESRAM=0 for core-only
make rtlarch CONFIG=rv64imc TECH=saed32 FREQ=1000 USESRAM=0 RTLARCH_MODE=full
```

**Note**: RTL Architect may require NDM libraries even with USESRAM=0. Focus on Design Compiler (DC) results for this project.

### Parameters

- `DESIGN`: Module name (default: `wallypipelinedcore`)
- `CONFIG`: Configuration (`rv64imc`, `rv64imcx`, `rv64imcx2`)
- `TECH`: Technology (`saed32` or `saed32psyn`)
- `FREQ`: Target frequency in MHz
- `USESRAM`: Use SRAM macros (0 or 1)
- `MAXOPT`: Aggressive optimization (0 or 1)

## Results Location

Synthesis results are saved in timestamped directories:
```
runs/<DESIGN>_<CONFIG>_<MOD>_<TECH>nm_<FREQ>_MHz_<timestamp>_<hash>/
├── reports/         # ** Key metrics here **
│   ├── qor.rep         # Quality of Results (area, timing)
│   ├── area.rep        # Area breakdown
│   ├── timing.rep      # Timing analysis
│   └── power.rep       # Power (if enabled)
└── mapped/          # Synthesized netlist
```

## Extract Metrics

```bash
# View latest results
ls -lt runs/ | head -2
cd runs/<latest>

# View key reports
cat reports/qor.rep
cat reports/area.rep

# Use extraction script
python3 scripts/extract_metrics.py runs/<directory>
```

## Key Metrics for Project Report

Extract from reports:

1. **Area** (um²):
   - Total cell area
   - Combinational/Sequential breakdown

2. **Timing** (ns, MHz):
   - Clock period
   - Slack
   - Maximum frequency = 1000 / (period - slack)

3. **Performance/Area**:
   - Speedup / Area_overhead

## Documentation

- **[SYNTHESIS_GUIDE.md](SYNTHESIS_GUIDE.md)**: Comprehensive synthesis guide
- **[quickstart_synthesis.sh](quickstart_synthesis.sh)**: Automated synthesis script
- **[README_original.md](README_original.md)**: Original CVW synthesis README

## Troubleshooting

- **Environment not set**: Run `source ~/.tcshrc`
- **SAED32 not found**: Check `$SAED32` path
- **NDM build fails**: Look for "Workspace check succeeded!" (warnings OK)
- **Timing violations**: Reduce FREQ or enable MAXOPT=1

## References

- [Term Project Requirements](../scripts/rv64imc_quantized_nn_term_project%202.md)
- [Workstation EDA Tutorial](../scripts/Workstation_EDA_Tutorial.md)
- [CVW GitHub](https://github.com/openhwgroup/cvw)

---
**Project**: RV64IMC Neural Network Acceleration  
**Course**: EE645510
