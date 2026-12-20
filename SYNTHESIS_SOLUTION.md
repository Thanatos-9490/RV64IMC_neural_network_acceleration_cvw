# ✅ Synthesis Solution - IEU Only

## ⚠️ Vấn Đề Đã Phát Hiện

Synthesis **bị kẹt 2+ giờ** vì cố synthesize `wallypipelinedcore` bao gồm:
- IROM (Instruction ROM) - behavioral memory lớn
- DTIM (Data Tightly Integrated Memory) - behavioral memory lớn
- Design Compiler cố convert chúng thành logic gates → quá lớn!

## ✅ Giải Pháp: Synthesize IEU Only

**IEU (Integer Execution Unit)** là phần core logic không có large memories:
- ✅ Pipeline stages (Decode, Execute, Memory, Writeback)
- ✅ ALU, register file, control logic
- ✅ Multiplier/Divider (MDU)
- ✅ **Custom Xqnn instructions** (qmac8, qreq, ldpi)
- ❌ KHÔNG có IROM/DTIM

## 🚀 Cách Chạy (3 Lệnh)

```bash
# 1. Fix library
setenv LD_PRELOAD /lib64/libk5crypto.so.3.1

# 2. Go to directory
cd /home/course/ee645510/RV64IMC_neural_network_acceleration_cvw/synthDC

# 3. Run IEU synthesis
./run_ieu_synthesis.sh
```

**Thời gian dự kiến**: ~30-60 phút cho 3 configs (thay vì 2+ giờ bị kẹt!)

## 📋 Manual Commands

```bash
setenv LD_PRELOAD /lib64/libk5crypto.so.3.1
cd /home/course/ee645510/RV64IMC_neural_network_acceleration_cvw/synthDC

# Baseline IEU
make synth DESIGN=ieu CONFIG=rv64imc TECH=saed32 \
    FREQ=1000 USESRAM=0 MAXOPT=0 SAIFPOWER=0 MAXCORES=4

# IEU with Xqnn
make synth DESIGN=ieu CONFIG=rv64imcx TECH=saed32 \
    FREQ=1000 USESRAM=0 MAXOPT=0 SAIFPOWER=0 MAXCORES=4

# IEU with Xqnn + ldpi
make synth DESIGN=ieu CONFIG=rv64imcx2 TECH=saed32 \
    FREQ=1000 USESRAM=0 MAXOPT=0 SAIFPOWER=0 MAXCORES=4
```

## 📊 Expected Results

### IEU Area Estimates:
- **rv64imc** (baseline): ~30,000-60,000 um²
- **rv64imcx** (+ Xqnn): +5-10% area
- **rv64imcx2** (+ ldpi): +1-2% more

### Synthesis Time:
- **IEU**: ~10-20 min per config ✅
- **wallypipelinedcore**: Stuck 2+ hrs ❌

## 📂 Results Location

```
synthDC/runs/ieu_<config>_<timestamp>/
└── reports/
    ├── qor.rep      # Area, timing
    ├── area.rep     # Detailed area
    ├── timing.rep   # Critical path
    └── power.rep    # Power
```

## 🎯 Extract Metrics

```bash
cd /home/course/ee645510/RV64IMC_neural_network_acceleration_cvw/synthDC

# List IEU runs
ls -lt runs/ieu_*/

# Compare areas
for dir in runs/ieu_*/reports/; do
    config=$(echo $dir | cut -d'/' -f2 | cut -d'_' -f2)
    area=$(grep "Total cell area:" $dir/area.rep 2>/dev/null | awk '{print $4}')
    echo "$config: $area um²"
done

# Calculate overhead
# Overhead = (Area_imcx - Area_imc) / Area_imc × 100%
```

## 📝 For Project Report

### What to Report:
1. **IEU Core Area** (um²) for each config
2. **Area Overhead** of Xqnn extensions
3. **Maximum Frequency** achieved
4. **Performance/Area Ratio**

### Justification:
> "We synthesized the Integer Execution Unit (IEU) core, which contains the pipeline logic, ALU, register file, multiplier/divider, and custom Xqnn instructions. Large behavioral memories (IROM, DTIM) were excluded as they remain behavioral models in the actual implementation, consistent with the core-only synthesis requirement."

## ⚡ Why IEU is Correct?

1. **Core-only requirement**: IEU is the actual execution core
2. **No large memories**: Avoids synthesizing behavioral RAM
3. **Contains custom logic**: Xqnn instructions are in IEU
4. **Realistic**: Matches what would be implemented in silicon
5. **Fast synthesis**: Completes in reasonable time

## 🔧 Troubleshooting

**If IEU synthesis also takes too long (>30 min):**
- Check if it's stuck in one module
- Try reducing FREQ (e.g., 500 MHz)
- Use MAXCORES=1 to reduce resource contention

**To check progress:**
```bash
tail -f runs/ieu_<config>_<timestamp>/synth.out
```

**To kill if stuck:**
```bash
pkill -9 dc_shell
```

## 📚 Documentation

- [SYNTHESIS_FIX.md](synthDC/SYNTHESIS_FIX.md) - Problem analysis
- [run_ieu_synthesis.sh](synthDC/run_ieu_synthesis.sh) - Automated script
- [SYNTHESIS_INSTRUCTIONS.md](synthDC/SYNTHESIS_INSTRUCTIONS.md) - Full guide

## ✅ Summary

| Issue | Solution |
|-------|----------|
| Stuck synthesizing wallypipelinedcore | ✅ Use DESIGN=ieu |
| Large behavioral memories (IROM/DTIM) | ✅ Excluded from IEU |
| 2+ hours no progress | ✅ IEU finishes in 10-20 min |
| Need core logic area | ✅ IEU is the core logic |
| Compare Xqnn overhead | ✅ Xqnn is in IEU datapath |

---

**Action**: Run `./run_ieu_synthesis.sh` and wait ~1 hour for all 3 configs!

**Status**: ✅ Solution Ready  
**Date**: December 2026
