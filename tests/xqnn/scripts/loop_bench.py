#!/usr/bin/env python3
"""Per-iteration cost of loop control on CV-Wally RTL (rtl/loop_micro.c).
usage: loop_bench.py <WALLY> <xqnn dir>   -> results/loop_micro.md, results/loop_micro_bpred.md
The second run uses a temporary copy of rv64imcx2 with BPRED_SUPPORTED=1.
Per-iteration numbers are slopes between ITER=16 and ITER=144, so fixed overhead cancels."""
import glob
import os
import re
import shutil
import subprocess
import sys

for k in ("MAKEFLAGS", "MAKELEVEL", "MFLAGS"):
    os.environ.pop(k, None)
wally, xq = sys.argv[1], os.path.abspath(sys.argv[2])
bp = f"{wally}/config/deriv/rv64imcx2_bp"
os.makedirs(bp, exist_ok=True)
cfg_src = open(f"{wally}/config/rv64imcx2/config.vh").read()
cfg_bp, hits = re.subn(r"(BPRED_SUPPORTED\s*=\s*)0", r"\g<1>1", cfg_src)
assert hits == 1
open(f"{bp}/config.vh", "w").write(cfg_bp)
configs = ["rv64imcx2", "rv64imcx2_bp"]
VARS = [(0, "counter loop (addi+bnez)"), (1, "pointer loop (bne)"), (2, "qlp.setup")]
BODIES, ITERS = (1, 5), (16, 144)

elfs = {}
for v, _ in VARS:
    for b in BODIES:
        for n in ITERS:
            for r in (1, 2):
                elf = f"{xq}/build_rtl/loop_v{v}_b{b}_n{n}_r{r}.elf"
                subprocess.run(["riscv64-unknown-elf-gcc", "-O2", "-march=rv64imc_zicsr", "-mabi=lp64",
                                "-mcmodel=medany", "-nostdlib", "-static", "-ffreestanding",
                                f"-T{wally}/examples/C/common/test.ld", f"-DVAR={v}", f"-DBODY={b}",
                                f"-DITER={n}", f"-DREPORT={r}", "-o", elf, f"{xq}/rtl/loop_micro.c",
                                f"{xq}/rtl/crt.S", "-lgcc"], check=True)
                elfs[(v, b, n, r)] = elf

# X2 (software bne loop) and X4 (qlp.setup) on the op13 slice: report 1 = cycles, 2 = instret
layer = {(c, r): f"{xq}/build_rtl/layer_c{c}_r{r}.elf" for c in (5, 9) for r in (1, 2)}
subprocess.run(["make", "-s", "-C", xq, *layer.values()], check=True)

for cfg in configs:
    out = subprocess.run([f"{wally}/bin/wsim", cfg, *elfs.values(), *layer.values(), "--sim", "verilator"],
                         cwd=wally, capture_output=True, text=True).stdout
    val = {os.path.basename(m.group(1)): int(m.group(2))
           for m in re.finditer(r"Error on test (\S+): tohost = \d+ \(test exit code (\d+)\)", out)}
    missing = [os.path.basename(e) for e in [*elfs.values(), *layer.values()] if os.path.basename(e) not in val]
    if missing:
        open(f"{xq}/build_rtl/loop_bench_{cfg}.log", "w").write(out)
        raise SystemExit(f"{cfg}: no result for {missing}; see build_rtl/loop_bench_{cfg}.log")
    get = lambda *k: val[os.path.basename(elfs[k])]
    lines = [f"Loop-control microbenchmark, RTL config {cfg} (Verilator). Body = independent addi.", "",
             "| body | loop | cycles (16 it) | cycles (144 it) | instr/iter | cycles/iter | overhead cycles/iter |",
             "|---:|---|---:|---:|---:|---:|---:|"]
    for b in BODIES:
        for v, name in VARS:
            c16, c144 = get(v, b, 16, 1), get(v, b, 144, 1)
            assert max(c16, c144) < 0x3fffffff, "wrong result"
            cpi = (c144 - c16) / 128
            ipi = (get(v, b, 144, 2) - get(v, b, 16, 2)) / 128
            lines.append(f"| {b} | {name} | {c16} | {c144} | {ipi:.2f} | {cpi:.2f} | {cpi - b:.2f} |")
    lines += ["", "Kernel on the same RTL config (op13 slice, M=2, N=16):", "", "| kernel | cycles | instret |", "|---|---:|---:|"]
    for c, kn in ((5, "X2 (bne loop)"), (9, "X4 (qlp.setup)")):
        cyc, ins = (val[os.path.basename(layer[(c, r)])] for r in (1, 2))
        lines.append(f"| {kn} | {cyc} | {ins} |")
    name = "loop_micro.md" if cfg == "rv64imcx2" else "loop_micro_bpred.md"
    open(f"{xq}/results/{name}", "w").write("\n".join(lines) + "\n")
    print("\n".join(lines), flush=True)

for d in [bp, *glob.glob(f"{wally}/sim/verilator/wkdir/rv64imcx2_bp*")]:
    shutil.rmtree(d, ignore_errors=True)
