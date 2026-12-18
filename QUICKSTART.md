# Quick Start Guide - RV64IMC Neural Network Acceleration

## Problem Solved

The error `make: *** No targets specified and no makefile found. Stop.` occurred because:

1. **Root Cause**: The `wsim` script uses the `$WALLY` environment variable to locate the simulator Makefile
2. **Issue**: `$WALLY` was pointing to `/home/user/cvw` (original Wally repo) instead of `/home/user/RV64IMC_neural_network_acceleration_cvw` (this project)
3. **Result**: Verilator tried to compile in `/home/user/cvw/sim/verilator/` where no Makefile exists

## Solution

### Option 1: Use the Setup Script (Recommended)

```bash
# Navigate to project directory
cd ~/RV64IMC_neural_network_acceleration_cvw

# Activate conda environment
conda activate aca_term_prj

# Source the project setup script
source setup_project.sh

# Run tests
make -C tests/xqnn rtl_all
```

### Option 2: Manual Setup

```bash
# Activate conda environment
conda activate aca_term_prj

# Set WALLY to project directory
export WALLY=/home/user/RV64IMC_neural_network_acceleration_cvw

# Add project bin to PATH
export PATH=$WALLY/bin:$PATH

# Run tests
make -C tests/xqnn rtl_all
```

## Available Test Targets

### RTL Tests (Verilator Simulation)

```bash
# All RTL tests
make -C tests/xqnn rtl_all

# Individual tests
make -C tests/xqnn rtl_sanity    # Basic sanity test
make -C tests/xqnn rtl_xqnn      # XQNN extension test
make -C tests/xqnn rtl_ldpi      # LDPI instruction test
make -C tests/xqnn rtl_layer     # Layer correctness test
make -C tests/xqnn rtl_bench     # Performance benchmark
```

### Spike ISA Simulator Tests

```bash
# All Spike tests
make -C tests/xqnn all

# Individual components
make -C tests/xqnn extlib              # Build custom instruction library
make -C tests/xqnn host_test           # Host-side verification
make -C tests/xqnn spike_verify        # Verify qmac8 instructions
make -C tests/xqnn spike_verify_ldpi   # Verify ldpi instruction
make -C tests/xqnn spike_verify_gemm   # Verify GEMM operations
make -C tests/xqnn layers              # Run neural network layers
```

## Project Structure

```
RV64IMC_neural_network_acceleration_cvw/
├── setup_project.sh           # Environment setup script (NEW)
├── QUICKSTART.md              # This file (NEW)
├── sim/verilator/             # Verilator simulator files
│   └── Makefile              # Makefile that was missing in /home/user/cvw/
├── tests/xqnn/               # XQNN test suite
│   ├── Makefile              # Main test Makefile
│   ├── rtl/rtl.mk            # RTL-specific targets
│   └── build_rtl/            # RTL build artifacts
├── config/                   # Configuration files
├── src/                      # Source files
└── testbench/                # Testbench files
```

## Environment Variables

| Variable | Purpose | Correct Value |
|----------|---------|---------------|
| `$WALLY` | Project root directory | `/home/user/RV64IMC_neural_network_acceleration_cvw` |
| `$RISCV` | RISC-V toolchain | `/opt/riscv` or `~/riscv` |
| `$PATH` | Include wsim and tools | Should include `$WALLY/bin` |

## Verification

After setup, verify the environment:

```bash
# Check WALLY variable
echo $WALLY
# Should output: /home/user/RV64IMC_neural_network_acceleration_cvw

# Check wsim location
which wsim
# Should output: /home/user/RV64IMC_neural_network_acceleration_cvw/bin/wsim

# Check Makefile exists
ls -l $WALLY/sim/verilator/Makefile
# Should show the Makefile

# Run a quick test
make -C tests/xqnn rtl_sanity
# Should complete successfully
```

## Troubleshooting

### "No makefile found" Error

**Symptom**: `make: *** No targets specified and no makefile found. Stop.`

**Solution**: 
- Ensure `$WALLY` points to this project, not `/home/user/cvw`
- Run `source setup_project.sh` to set it correctly

### "wsim: command not found"

**Solution**:
- Ensure `$WALLY/bin` is in your `$PATH`
- Run `source setup_project.sh`

### Conda Environment Not Active

**Solution**:
```bash
conda activate aca_term_prj
source setup_project.sh
```

### Permission Denied

**Solution**:
```bash
chmod +x setup_project.sh
source setup_project.sh
```

## Expected Output

Successful `rtl_sanity` test output:
```
Config=rv64imc test=build_rtl_sanity_test elfs=1 sim=verilator gui=False
Running Verilator on rv64imc build_rtl_sanity_test
Running 1 test
/home/user/.../sanity_test.elf succeeded. Brilliant!!!
SUCCESS! All tests ran without failures.
```

## Next Steps

1. **Run all RTL tests**: `make -C tests/xqnn rtl_all`
2. **Run Spike tests**: `make -C tests/xqnn all`
3. **Performance analysis**: `make -C tests/xqnn rtl_bench`
4. **Explore configurations**: Check `config/` directory

## References

- Original instruction in `rtl/rtl.mk` line 2:
  ```makefile
  # conda activate aca_term_prj ; source $(WALLY)/setup.sh ; make -C tests/xqnn rtl_all
  ```
- Now use: `conda activate aca_term_prj ; source setup_project.sh ; make -C tests/xqnn rtl_all`
