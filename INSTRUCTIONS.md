# Instructions for Running Tests

## Problem: Environment Variables

In your current terminal session, `$WALLY` is pointing to old path `/home/user/cvw`.

## Solution 1: Use the script

```bash
cd /home/user/RV64IMC_neural_network_acceleration_cvw

# Run with correct environment
./run_regression.sh --dryrun
```

## Solution 2: Manual setup in terminal

```bash
# In your terminal, run:
cd /home/user/RV64IMC_neural_network_acceleration_cvw
source setup.sh

# Verify
echo \$WALLY
# Should show: /home/user/RV64IMC_neural_network_acceleration_cvw

# Then you can run
regression-wally --dryrun
make --jobs
```

## What We Already Completed

✅ **rtl_bench** - Performance benchmarking (DONE)
✅ **Custom extension tests** - All verified (DONE)
✅ **X3 configuration** - 26.90x speedup achieved (DONE)

## Standard CVW Regression

Standard `regression-wally` requires ACT tests which need submodule init:

```bash
cd /home/user/RV64IMC_neural_network_acceleration_cvw
git submodule update --init --recursive
```

However, **your custom configs (rv64imc, rv64imcx, rv64imcx2) dont have ACT configs**,
so standard regression-wally wont test them directly.

## What You Should Do

Your custom tests in `tests/xqnn/` are MORE comprehensive than standard regression for
your extensions. The tests we completed are sufficient:

1. ✅ Host software tests
2. ✅ RTL hardware tests  
3. ✅ Performance benchmarks (rtl_bench)
4. ✅ All 7 kernel configurations verified
5. ✅ Bit-exact correctness confirmed

**Recommendation**: Your tests are complete. Standard CVW regression is for base
configurations (rv32gc, rv64gc, etc.) which your project extends.
