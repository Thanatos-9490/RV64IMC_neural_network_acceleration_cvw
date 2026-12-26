#!/usr/bin/env python3
"""Schematic diagrams of the Xqnn data path and control.

Names come from the RTL: src/ieu/datapath.sv, src/ieu/controller.sv, src/ieu/xqnn.sv,
src/ifu/ifu.sv, src/hazard/hazard.sv. The diagrams are schematic (not netlists).
"""
import os
import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt
from matplotlib.patches import FancyBboxPatch

OUT = os.path.dirname(os.path.abspath(__file__))
BLUE, GREEN, YEL, RED, GREY, PURP, ORNG = "#2b4c7e", "#c9f0d2", "#ffe9b3", "#f8c9c9", "#f2f2f2", "#e6d9f5", "#fff3d6"


def box(ax, x, y, w, h, text, fc="#eef3fb", fs=8.5, weight="normal"):
    ax.add_patch(FancyBboxPatch((x, y), w, h, boxstyle="round,pad=0.02,rounding_size=0.08",
                                fc=fc, ec=BLUE, lw=1.2))
    ax.text(x + w / 2, y + h / 2, text, ha="center", va="center", fontsize=fs, weight=weight)


def arr(ax, x1, y1, x2, y2, color=BLUE, lw=1.4, rad=0.0):
    ax.annotate("", xy=(x2, y2), xytext=(x1, y1),
                arrowprops=dict(arrowstyle="-|>", color=color, lw=lw,
                                connectionstyle=f"arc3,rad={rad}"))


def note(ax, x, y, text, color="#333", fs=8, ha="left"):
    ax.text(x, y, text, color=color, fontsize=fs, ha=ha, va="center")


# ---------- A: ldpi through the core ----------
def fig_ldpi_core():
    fig, ax = plt.subplots(figsize=(12, 7))
    ax.set_xlim(0, 12); ax.set_ylim(-0.4, 7.4); ax.axis("off")
    ax.text(6, 7.2, "ldpi rd, imm(rs1): path through the core", ha="center", fontsize=13, weight="bold")
    heads = [("Decode (D)", 0.2), ("Execute (E)", 3.9), ("Memory (M)", 7.1), ("Writeback (W)", 9.8)]
    for t, x in heads:
        ax.text(x + 1.0, 6.6, t, ha="center", fontsize=10, weight="bold", color=BLUE)

    # Decode column
    box(ax, 0.2, 5.0, 2.7, 0.9, "controller.sv\nldpi = custom-1 (0x2b)\nXldpiLegalD: rd != rs1", fc=YEL, fs=8)
    box(ax, 0.2, 3.6, 2.7, 0.9, "regfile read port: rs1\n(base address)", fc=GREY, fs=8)
    box(ax, 0.2, 2.2, 2.7, 0.9, "PtrStallD (controller.sv)\nstalls D while an older\nldpi still updates rs1", fc=RED, fs=8)

    # Execute column
    box(ax, 3.9, 5.0, 2.9, 0.9, "datapath.sv: SrcBE = 0\naddress = rs1 (offset 0)", fc=GREY, fs=8)
    box(ax, 3.9, 3.6, 2.9, 0.9, "LSU: 64-bit load\nfrom address rs1  -> loaded word", fc=YEL, fs=8)
    box(ax, 3.9, 2.2, 2.9, 0.9, "PtrE = ForwardedSrcAE\n+ ImmExtE   (base + imm)", fc=GREEN, fs=8, weight="bold")

    # Memory column
    box(ax, 7.1, 3.6, 2.4, 0.9, "PtrMReg  (PtrM)\npointer only", fc=GREY, fs=8)
    box(ax, 7.1, 4.9, 2.4, 0.9, "data MReg\n(loaded word)", fc=YEL, fs=8)
    box(ax, 7.1, 2.2, 2.4, 0.9, "XldpiM -> PtrWriteM", fc=GREY, fs=8)

    # Writeback column
    box(ax, 9.8, 3.6, 2.0, 0.9, "PtrWReg (PtrW)", fc=GREY, fs=8)
    box(ax, 9.8, 2.2, 2.0, 0.9, "PtrWriteW, PtrRdW", fc=GREY, fs=8)

    # Register-file write ports (bottom)
    box(ax, 6.2, 0.1, 2.8, 0.9, "write port 1 (ResultW)\nrd <- loaded word\n(data: LSU -> MReg -> WReg)", fc=YEL, fs=8, weight="bold")
    box(ax, 9.3, 0.1, 2.6, 0.9, "write port 2 (PtrW)\nrs1 <- base + imm", fc=PURP, fs=8, weight="bold")

    # arrows
    arr(ax, 2.9, 5.45, 3.9, 5.45)                 # ctrl -> SrcBE
    arr(ax, 2.9, 4.05, 3.9, 4.05)                 # rs1 -> LSU address
    arr(ax, 5.35, 5.0, 5.35, 4.5)                 # SrcBE -> LSU
    arr(ax, 2.9, 4.05, 3.9, 2.65)                 # rs1 -> PtrE adder
    arr(ax, 6.8, 2.65, 7.1, 3.8)                  # PtrE -> PtrMReg
    arr(ax, 6.8, 4.05, 7.1, 5.35, color=BLUE, lw=1.8)  # LSU -> data MReg (loaded word)
    arr(ax, 9.5, 4.05, 9.8, 4.05)                 # PtrMReg -> PtrWReg
    arr(ax, 10.8, 3.6, 10.8, 3.1)                 # PtrWReg -> port-2 control
    arr(ax, 10.8, 2.2, 10.8, 1.0, color=PURP, lw=1.8)  # PtrW control -> port 2

    # stall path (dashed) and its label, kept clear of the boxes
    note(ax, 0.2, 1.7, "PtrStallD: stall D until the updated base is written (PtrW is not forwarded)",
         color="#c0392b", fs=8)

    note(ax, 0.2, -0.25, "Loaded data follows LSU -> MReg -> WReg -> ResultW -> rd (path not drawn).  "
         "Source: datapath.sv, controller.sv, hazard.sv.", color="#555", fs=7.5)
    fig.savefig(os.path.join(OUT, "fig_ldpi_core.png"), dpi=150, bbox_inches="tight")
    plt.close(fig)


# ---------- B: qlp.setup and wrap through the core ----------
def fig_hwloop_core():
    fig, ax = plt.subplots(figsize=(12, 7))
    ax.set_xlim(0, 12); ax.set_ylim(-0.4, 7.4); ax.axis("off")
    ax.text(6, 7.2, "qlp.setup and the loop wrap: path through the core", ha="center", fontsize=13, weight="bold")
    heads = [("Fetch (F)", 0.2), ("Decode (D)", 3.0), ("Execute (E)", 5.8), ("Memory (M)", 8.6)]
    for t, x in heads:
        ax.text(x + 1.0, 6.6, t, ha="center", fontsize=10, weight="bold", color=BLUE)

    # Fetch column
    box(ax, 0.2, 5.0, 2.7, 0.9, "PCNextF mux (ifu.sv)\nPC + 2 / PC + 4", fc="#eef3fb", fs=8)
    box(ax, 0.2, 3.6, 2.7, 0.9, "pclpmux (ifu.sv)\nLpFlushed ? LpPCF : PCNextF", fc=PURP, fs=8, weight="bold")
    box(ax, 0.2, 2.2, 2.7, 0.9, "loop registers (ifu.sv)\nLpStart, LpEnd, LpCount,\nLpActive", fc=PURP, fs=8, weight="bold")

    # Decode column
    box(ax, 3.0, 5.0, 2.5, 0.9, "controller.sv\nXlpD: opcode 0x5b, funct3 0", fc=YEL, fs=8)
    box(ax, 3.0, 3.6, 2.5, 0.9, "2 instructions fetched\nafter qlp.setup\n(in F and D)", fc=RED, fs=8)

    # Execute column
    box(ax, 5.8, 5.0, 2.6, 0.9, "XlpE -> LpRedirectE\nLpCountE = rs1 (signed)\nImmExtE = end_off", fc=GREEN, fs=8, weight="bold")
    box(ax, 5.8, 3.6, 2.6, 0.9, "LpTaken = LpActive &\n(PCE == LpEnd) & count >= 2", fc=GREEN, fs=8, weight="bold")
    box(ax, 5.8, 2.2, 2.6, 0.9, "hazard.sv: FlushD, FlushE\n(LpTakenF, LpRedirectE)", fc=RED, fs=8, weight="bold")

    # Memory column
    box(ax, 8.6, 5.0, 2.8, 0.9, "trap, ret, CSR write / fence\n-> LpClear (loop state cleared)", fc=GREY, fs=8)

    # arrows
    arr(ax, 5.5, 5.45, 5.8, 5.45, color=GREEN)    # decode -> setup in E
    arr(ax, 7.1, 5.0, 7.1, 4.5, color=GREEN)      # setup -> loop register update (LpTaken block)
    arr(ax, 7.1, 3.6, 7.1, 3.1, color=GREEN)      # LpTaken -> hazard
    arr(ax, 2.2, 2.65, 2.2, 3.6, color=PURP)      # loop registers -> pclpmux
    # wrap: LpTaken back to pclpmux (red arc above the boxes)
    ax.annotate("", xy=(1.4, 4.5), xytext=(5.8, 4.05),
                arrowprops=dict(arrowstyle="-|>", color="#c0392b", lw=2.2, connectionstyle="arc3,rad=0.25"))
    note(ax, 3.0, 2.85, "wrap: fetch PC <- LpStart (red)", color="#c0392b", fs=8.5)

    note(ax, 0.2, 1.6, "setup: LpStart = PCE+4, LpEnd = PCE+end_off, LpCount = rs1 (signed).  "
         "Count 0, 1 or negative: body runs once.", fs=8)
    note(ax, 0.2, 1.1, "Wrap cost: 2 instructions flushed per repeat (not a zero-overhead loop).  "
         "A taken branch (PCSrcE), trap or CSR write clears the loop.", fs=8)
    note(ax, 0.2, -0.25, "Setup redirect: LpPCF = LpRedirectE ? PCLinkE : LpStart also feeds pclpmux.  Source: ifu.sv (LpTaken, LpPCF, pclpmux, LpClear), controller.sv (XlpD, XlpE), "
         "datapath.sv (LpCountE, ImmExtE), hazard.sv (FlushD/FlushE causes).", color="#555", fs=7.5)
    fig.savefig(os.path.join(OUT, "fig_hwloop_core.png"), dpi=150, bbox_inches="tight")
    plt.close(fig)


# ---------- C: X3 2x2 register tile (grid, no crossing arrows) ----------
def fig_x3_tile():
    fig, ax = plt.subplots(figsize=(11, 7.2))
    ax.set_xlim(0, 11); ax.set_ylim(-0.6, 7.4); ax.axis("off")
    ax.text(5.5, 7.1, "X3: 2x2 register tile, one K step of 8 elements (tests/xqnn/src/layer_kernels.c, gemm_x3)",
            ha="center", fontsize=11.5, weight="bold")

    # column headers (weight words) and row headers (activation words)
    box(ax, 3.6, 5.6, 2.2, 0.8, "W_n  (8 x int8)\n64-bit load", fc=YEL, fs=8.5)
    box(ax, 6.2, 5.6, 2.2, 0.8, "W_n+1  (8 x int8)\n64-bit load", fc=YEL, fs=8.5)
    box(ax, 0.3, 3.7, 2.4, 0.8, "A_m  (8 x int8)\n64-bit load", fc=YEL, fs=8.5)
    box(ax, 0.3, 2.1, 2.4, 0.8, "A_m+1  (8 x int8)\n64-bit load", fc=YEL, fs=8.5)

    # 2x2 grid of qmac8 units
    cells = {
        (0, 0): ("qmac8", "A_m x W_n", "acc[m][n]"),
        (0, 1): ("qmac8", "A_m x W_n+1", "acc[m][n+1]"),
        (1, 0): ("qmac8", "A_m+1 x W_n", "acc[m+1][n]"),
        (1, 1): ("qmac8", "A_m+1 x W_n+1", "acc[m+1][n+1]"),
    }
    for (r, c), (a, b, d) in cells.items():
        x = 3.6 + c * 2.6
        y = 3.7 - r * 1.6
        box(ax, x, y, 2.2, 1.2, f"{a}\n{b}\n-> {d}", fc=GREEN, fs=8.5, weight="bold")

    # load -> unit wiring, drawn as short arrows only
    arr(ax, 2.7, 4.1, 3.6, 4.3, color=BLUE)        # A_m -> left column of row 0 (reuse noted below)
    arr(ax, 2.7, 2.5, 3.6, 2.9, color=BLUE)        # A_m+1 -> row 1
    arr(ax, 4.7, 5.6, 4.7, 4.9, color=BLUE)        # W_n -> column 0 (row 0)
    arr(ax, 7.3, 5.6, 7.3, 4.9, color=BLUE)        # W_n+1 -> column 1 (row 0)

    # row / column reuse notes
    note(ax, 0.3, 1.2, "A_m is reused by the two units of row 0\nA_m+1 by the two units of row 1", fs=8.5)
    note(ax, 9.0, 4.7, "W_n is reused\nby the two units\nof column 0", fs=8.5)

    # counts
    box(ax, 0.3, -0.5, 10.4, 1.0,
        "Per K step of 8 elements:  X3 = 4 loads + 4 qmac8 = 32 MAC  (0.125 loads per MAC)\n"
        "X1 / X2 = 3 loads + 2 qmac8 = 16 MAC  (0.19 loads per MAC).   X3 adds no instruction.",
        fc=ORNG, fs=8.5)
    fig.savefig(os.path.join(OUT, "fig_x3_tile.png"), dpi=150, bbox_inches="tight")
    plt.close(fig)


# ---------- D: X4 body under qlp.setup ----------
def fig_x4_body():
    fig, ax = plt.subplots(figsize=(11, 5.6))
    ax.set_xlim(0, 11); ax.set_ylim(-0.6, 6.6); ax.axis("off")
    ax.text(5.5, 6.3, "X4: inner K loop under qlp.setup (body = 5 instructions, end_off = 0x14)",
            ha="center", fontsize=12, weight="bold")
    rows = [
        ("qlp.setup  cnt, 0x14", "once per output pair", "#dbe8ff"),
        ("ldpi  A,  8(pa)", "LpStart (body first instruction)", YEL),
        ("ldpi  W0, 8(pw0)", "", YEL),
        ("ldpi  W1, 8(pw1)", "", YEL),
        ("qmac8 s0, A, W0", "", GREEN),
        ("qmac8 s1, A, W1", "LpEnd: wrap here", GREEN),
    ]
    for i, (t, n, fc) in enumerate(rows):
        y = 5.0 - i * 0.75
        box(ax, 0.5, y, 3.8, 0.55, t, fc=fc, fs=9.5, weight="bold" if i in (0, 5) else "normal")
        if n:
            ax.text(4.5, y + 0.28, n, va="center", fontsize=8.5, color=BLUE)
    ax.plot([0.3, 0.3], [1.1, 4.8], color=BLUE, lw=1.5)
    ax.text(0.1, 2.9, "body", rotation=90, va="center", ha="right", fontsize=9, color=BLUE)

    box(ax, 7.0, 2.9, 3.6, 1.2, "removed vs X2:\n  bne  (executed every K iteration)\n  loop counter update", fc=RED, fs=8.5)
    box(ax, 7.0, 1.2, 3.6, 1.2, "added per wrap:\n  2 instructions flushed\n  (2-cycle penalty)", fc=ORNG, fs=8.5)

    ax.text(5.5, -0.35, "Per 16 MAC: X2 = 6 instructions (3 ldpi, 2 qmac8, bne); X4 = 5 (3 ldpi, 2 qmac8).\n"
                        "RTL, op13 slice, no predictor: 14,299 -> 12,013 instructions (-16 %), "
                        "18,962 -> 16,710 cycles (-11.9 %).", ha="center", fontsize=8.5, va="top")
    fig.savefig(os.path.join(OUT, "fig_x4_body.png"), dpi=150, bbox_inches="tight")
    plt.close(fig)


if __name__ == "__main__":
    fig_ldpi_core(); fig_hwloop_core(); fig_x3_tile(); fig_x4_body()
    print("wrote", OUT)
