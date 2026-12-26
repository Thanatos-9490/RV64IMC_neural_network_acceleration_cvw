#!/usr/bin/env python3
"""Draw the illustrations for X3, X4, hardware loop and branch predictor.

Output: docs/xqnn/figures/*.png. Data are copied from the result files named in each figure's title;
nothing here is measured again.
"""
import os
import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt
from matplotlib.patches import FancyBboxPatch

OUT = os.path.dirname(os.path.abspath(__file__))


def box(ax, x, y, w, h, text, fc="#eef3fb", ec="#2b4c7e", fs=9, weight="normal"):
    ax.add_patch(FancyBboxPatch((x, y), w, h, boxstyle="round,pad=0.02,rounding_size=0.08",
                                fc=fc, ec=ec, lw=1.2))
    ax.text(x + w / 2, y + h / 2, text, ha="center", va="center", fontsize=fs, weight=weight)


def arrow(ax, x1, y1, x2, y2, color="#2b4c7e", style="-|>", ls="-"):
    ax.annotate("", xy=(x2, y2), xytext=(x1, y1),
                arrowprops=dict(arrowstyle=style, color=color, lw=1.3, linestyle=ls))


# ---------- Figure 1: X3 vs X1 vs X2 inner loop, instructions per 16 MACs ----------
def fig_x3_vs_x1_x2():
    """Source: tests/xqnn/src/layer_kernels.c gemm_x1 (X1/X1 loop), gemm_x2 (INNER_LDPI), gemm_x3 (2x2 tile).
    Each qmac8 is 8 MAC. X1 and X2 do 2 qmac8 per step (16 MAC, one output pair, one row).
    X3 does 4 qmac8 per step (32 MAC: 2 rows x 2 channels, 8 K elements)."""
    fig, ax = plt.subplots(figsize=(11, 5.6))
    ax.set_xlim(0, 11); ax.set_ylim(-0.9, 6.0); ax.axis("off")
    ax.text(5.5, 5.7, "Inner K-loop: instructions per step of 8 K elements",
            ha="center", fontsize=13, weight="bold")
    cols = [
        ("X1  (rv64imcx)", 0.3, [
            ("ld A", "#ffe9b3"), ("ld W0", "#ffe9b3"), ("ld W1", "#ffe9b3"),
            ("addi A", "#f2f2f2"), ("addi W0", "#f2f2f2"), ("addi W1", "#f2f2f2"),
            ("qmac8 s0", "#c9f0d2"), ("qmac8 s1", "#c9f0d2"), ("bne (per K loop)", "#f8c9c9")],
         "9 instructions, 2 qmac8 = 16 MAC\n(1 row, 2 output channels)"),
        ("X2  (rv64imcx2)", 3.9, [
            ("ldpi A", "#ffe9b3"), ("ldpi W0", "#ffe9b3"), ("ldpi W1", "#ffe9b3"),
            ("qmac8 s0", "#c9f0d2"), ("qmac8 s1", "#c9f0d2"), ("bne (per K loop)", "#f8c9c9")],
         "6 instructions, 2 qmac8 = 16 MAC\n(pointer bump fused into ldpi)"),
        ("X3  (rv64imcx, 2x2 tile)", 7.5, [
            ("ld A0 (row m)", "#ffe9b3"), ("ld A1 (row m+1)", "#ffe9b3"),
            ("ld W0 (chan n)", "#ffe9b3"), ("ld W1 (chan n+1)", "#ffe9b3"),
            ("qmac8 x4", "#c9f0d2"), ("(no ldpi, no addi)", "#f2f2f2"),
            ("bne (per 2x K unroll)", "#f8c9c9")],
         "4 ld + 4 qmac8 = 32 MAC\n(2 rows x 2 channels, 8 K per step)"),
    ]
    for title, x0, items, note in cols:
        ax.text(x0 + 1.25, 5.1, title, ha="center", fontsize=11, weight="bold", color="#2b4c7e")
        for i, (label, fc) in enumerate(items):
            y = 4.4 - i * 0.45
            box(ax, x0, y, 2.5, 0.38, label, fc=fc, fs=9)
        ax.text(x0 + 1.25, 0.45, note, ha="center", va="top", fontsize=8.5, style="italic")
    fig.text(0.5, 0.02, "Source: tests/xqnn/src/layer_kernels.c (gemm_x1, gemm_x2, gemm_x3). "
             "Grey = neutral, red = branch, green = MAC, yellow = load.",
             ha="center", fontsize=8, color="#555")
    fig.savefig(os.path.join(OUT, "fig_x3_vs_x1_x2.png"), dpi=150, bbox_inches="tight")
    plt.close(fig)


# ---------- Figure 2: X4 body with qlp.setup ----------
def fig_x4_body():
    fig, ax = plt.subplots(figsize=(11, 4.6))
    ax.set_xlim(0, 11); ax.set_ylim(0, 5); ax.axis("off")
    ax.text(5.5, 4.7, "X4: the K loop as a hardware loop (qlp.setup)", ha="center", fontsize=13, weight="bold")
    addr = [("0x…326", "qlp.setup  cnt, 0x14", "#dbe8ff"),
            ("0x…32a", "ldpi  A, 8(pa)", "#ffe9b3"),
            ("0x…32e", "ldpi  W0, 8(pw0)", "#ffe9b3"),
            ("0x…332", "ldpi  W1, 8(pw1)", "#ffe9b3"),
            ("0x…336", "qmac8 s0, A, W0", "#c9f0d2"),
            ("0x…33a", "qmac8 s1, A, W1  ← LpEnd", "#c9f0d2")]
    for i, (a, t, fc) in enumerate(addr):
        y = 3.7 - i * 0.55
        ax.text(0.2, y + 0.2, a, fontsize=8.5, family="monospace", color="#555", va="center")
        box(ax, 1.4, y, 4.6, 0.42, t, fc=fc, fs=9.5)
    ax.text(3.7, 0.25, "Body = 5 instructions, 20 bytes.  end_off = 0x14 = 20 (offset of the last body instruction)",
            ha="center", fontsize=8.5)
    # right side: what is removed and the wrap cycle
    box(ax, 7.0, 2.6, 3.6, 1.5,
        "Removed vs X2:\n  bne (1 per 16 MAC)\n  loop counter update", fc="#f8c9c9", fs=9.5)
    box(ax, 7.0, 0.9, 3.6, 1.4,
        "Added per wrap:\n  2-cycle flush of D and E\n  (paid at each repeat)", fc="#fff3d6", fs=9.5)
    arrow(ax, 6.1, 1.8, 7.0, 1.8)
    fig.savefig(os.path.join(OUT, "fig_x4_qlp_body.png"), dpi=150, bbox_inches="tight")
    plt.close(fig)


# ---------- Figure 3: hardware loop wrap in the RTL pipeline ----------
def fig_hwloop_pipeline():
    fig, ax = plt.subplots(figsize=(11, 5.4))
    ax.set_xlim(0, 11); ax.set_ylim(-0.6, 6.8); ax.axis("off")
    ax.text(5.5, 6.6, "Hardware loop in CV-Wally: where the wrap is decided", ha="center", fontsize=13, weight="bold")
    stages = [("F", 0.6), ("D", 2.6), ("E", 4.6), ("M", 6.6), ("W", 8.6)]
    for name, x in stages:
        box(ax, x, 4.0, 1.4, 0.9, name, fc="#eef3fb", fs=12, weight="bold")
    box(ax, 4.6, 2.2, 1.6, 0.9, "PCE == LpEnd\nand count >= 2", fc="#fff3d6", fs=8.5)
    arrow(ax, 5.4, 3.1, 5.3, 4.0)
    ax.annotate("", xy=(1.3, 4.0), xytext=(4.6, 2.65),
                arrowprops=dict(arrowstyle="-|>", color="#c0392b", lw=2,
                                connectionstyle="arc3,rad=0.3"))
    ax.text(0.3, 1.7, "LpTakenF (red): fetch PC <- LpStart", color="#c0392b", fontsize=9, weight="bold")
    box(ax, 0.3, 0.2, 2.6, 0.8, "FlushD: drop 1 instr", fc="#f8c9c9", fs=9)
    box(ax, 3.2, 0.2, 2.6, 0.8, "FlushE: drop 1 instr", fc="#f8c9c9", fs=9)
    ax.text(5.5, -0.35, "2 instructions squashed per wrap = the 2-cycle penalty (not a zero-overhead loop)",
            ha="center", fontsize=9)
    ax.text(0.3, 6.2, "count <= 1 (incl. negative): body runs once, loop never activates.\n"
                      "Taken branch, trap, ret or CSR write clears the loop (RTL).",
            fontsize=8.5, va="top")
    fig.savefig(os.path.join(OUT, "fig_hwloop_wrap.png"), dpi=150, bbox_inches="tight")
    plt.close(fig)


# ---------- Figure 4: branch predictor vs hardware loop (cycles and area) ----------
def fig_bp_vs_loop():
    cfgs = ["X2\nno BP", "X4 (hwloop)\nno BP", "X2\n+ BP", "X4 (hwloop)\n+ BP"]
    cyc = [18962, 16710, 14464, 16704]
    colors = ["#8aa9d6", "#2b4c7e", "#8aa9d6", "#2b4c7e"]
    fig, (a1, a2) = plt.subplots(1, 2, figsize=(11, 4.6))
    b = a1.bar(cfgs, cyc, color=colors)
    for r, v in zip(b, cyc):
        a1.text(r.get_x() + r.get_width() / 2, v + 200, f"{v:,}", ha="center", fontsize=9)
    a1.set_title("Cycles, op13 slice, RTL (rv64imcx2)\nrtl_layer.md, loop_micro_bpred.md", fontsize=10)
    a1.set_ylabel("cycles"); a1.set_ylim(0, 22000)
    areas = {"rv64imcx2\n(no BP)": 128666, "rv64imcx2\n+ BP": 198620}
    b2 = a2.bar(list(areas.keys()), list(areas.values()), color=["#2b4c7e", "#c0392b"])
    for r, v in zip(b2, areas.values()):
        a2.text(r.get_x() + r.get_width() / 2, v + 2500, f"{v:,} µm²\n(+54.4 %)" if v > 150000 else f"{v:,} µm²",
                ha="center", fontsize=9)
    a2.set_title("Cell area, 50 MHz, hierarchical (DC)\nSYNTHESIS.md §9.2", fontsize=10)
    a2.set_ylim(0, 240000)
    fig.suptitle("Branch predictor removes the hardware-loop cycle gain and costs 54 % area",
                 fontsize=12, weight="bold")
    fig.tight_layout()
    fig.savefig(os.path.join(OUT, "fig_bp_vs_loop.png"), dpi=150, bbox_inches="tight")
    plt.close(fig)


# ---------- Figure 5: branch predictor timing failure at 40 MHz ----------
def fig_bp_timing():
    fig, ax = plt.subplots(figsize=(11, 4.2))
    ax.set_xlim(0, 11); ax.set_ylim(0, 4); ax.axis("off")
    ax.text(5.5, 3.7, "Branch-predictor build: worst path at 40 MHz (PCEReg → InstrMReg)",
            ha="center", fontsize=12, weight="bold")
    box(ax, 0.4, 1.6, 2.8, 1.2, "ifu/PCEReg\n(execute PC)", fc="#eef3fb", fs=9)
    box(ax, 4.0, 1.6, 3.0, 1.2, "IFU predictor\nlookup + mux", fc="#fff3d6", fs=9)
    box(ax, 7.8, 1.6, 2.8, 1.2, "ifu/InstrMReg\n(data at 32.3 ns)", fc="#f8c9c9", fs=9)
    arrow(ax, 3.2, 2.2, 4.0, 2.2); arrow(ax, 7.0, 2.2, 7.8, 2.2)
    ax.text(5.5, 0.9, "arrival 32.3 ns > period 25 ns   slack −7.37 ns   TNS −13,878 ns   8,589 failing paths",
            ha="center", fontsize=9.5, color="#c0392b")
    ax.text(5.5, 0.4, "At 50 MHz (period 20 ns) the same build meets with +2.43 ns",
            ha="center", fontsize=9.5)
    fig.savefig(os.path.join(OUT, "fig_bp_timing.png"), dpi=150, bbox_inches="tight")
    plt.close(fig)


if __name__ == "__main__":
    fig_x3_vs_x1_x2(); fig_x4_body(); fig_hwloop_pipeline(); fig_bp_vs_loop(); fig_bp_timing()
    print("wrote figures to", OUT)
