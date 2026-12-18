# RV64IMC Neural Network Acceleration - Benchmark Results

**Date:** December 18, 2026
**Test:** rtl_bench (Performance Benchmarking)

## RTL Performance Benchmarks (Verilator)

**Test Layer:** ResNet-18 op13 (M=2, N=16)  
**Data:** Real W8A8 quantized data
**Verification:** All outputs checked vs TFLite (bit-exact)

### Complete Results

| Config | RTL Config | Mismatches | Cycles | Instret | CPI | Speedup vs B0 |
|--------|-----------|------------|--------|---------|-----|---------------|
| **B0** | rv64imc | 0 | 371,118 | 260,186 | 1.426 | **1.00x** (baseline) |
| **B1** | rv64imc | 0 | 159,324 | 149,683 | 1.064 | **2.33x** |
| **X0** | rv64imcx | 0 | 30,045 | 22,776 | 1.319 | **12.35x** |
| **X1** | rv64imcx | 0 | 25,926 | 21,247 | 1.220 | **14.31x** |
| **X2** | rv64imcx2 | 0 | 18,962 | 14,299 | 1.326 | **19.57x** |
| **X3** | rv64imcx | 0 | 13,795 | 12,542 | 1.100 | **26.90x** ⭐ |
| **W16** | rv64imcx | 0 | 36,941 | 29,666 | 1.245 | **10.05x** |

## Key Findings

✅ **All configurations produce bit-exact correct results (0 mismatches)**
✅ **X3 achieves 26.90x speedup** - BEST PERFORMANCE
✅ Xqnn extension provides 12-27x speedup
✅ ldpi extension (X2) provides 19.57x speedup
✅ W16 (qmac16) provides 10.05x speedup for 16-bit activations

## Configuration Descriptions

- **B0**: Naive baseline, scalar MAC, software requant
- **B1**: Optimized baseline, 2-ch tile, 4x unroll, software requant
- **X0**: B1 + qmac8 instruction
- **X1**: X0 + qreq instruction (hardware requant)
- **X2**: X1 + ldpi instruction (post-increment load)
- **X3**: X1 + 2x2 register blocking + 2x K unroll ⭐
- **W16**: qmac16 for INT16 activations x INT8 weights

## Instruction Count Reduction

| Config | Instructions | Reduction |
|--------|-------------|------------|
| B0 | 260,186 | baseline |
| X3 | 12,542 | **95.2%** ⭐ |
| X2 | 14,299 | 94.5% |
| X1 | 21,247 | 91.8% |

## CPI Analysis

X3 achieves best CPI (1.100) through optimal register blocking:
- 2x2 output tile (4 accumulators)
- 2x K unroll when Kp % 16 == 0  
- Minimal memory traffic
- Excellent instruction-level parallelism

## Commands

```bash
# Run benchmark
conda activate aca_term_prj
source \$WALLY/setup.sh
make -C tests/xqnn rtl_bench

# Results in
tests/xqnn/results/rtl_layer.md
```

## Status: ✅ ALL TESTS PASSED
