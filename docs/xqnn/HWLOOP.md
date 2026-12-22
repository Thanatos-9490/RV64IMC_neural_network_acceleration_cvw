# Hardware Loop (qlp.setup) - ISA Extension & RTL Implementation

## 1. ISA: `qlp.setup` Instruction

**Custom-0 R-type (opcode 0x0b, funct7=3, funct3=0)** — Hardware loop setup:

```
qlp.setup rs1, rs2

Semantics:
  StartAddr = rs1
  LoopCount = rs2[31:0]      (zero-extended to 64-bit)
  LoopEnd   = rs1 + rs2[63:32]
  LPSTART   = StartAddr       (new CSR)
  LPEND     = LoopEnd
  LPCNT     = LoopCount
  Set loop predictor state to ACTIVE
```

**When inside a loop** (LPCNT > 0):
- At `fetch(LPEND)`: take branch to `LPSTART` with no stall (loop predictor predicts taken for free)
- Decrement LPCNT
- When LPCNT wraps to 0: exit loop predictor, fetch continues to `LPEND + 4`

**When LPCNT = 0**: loop is inactive; `qlp.setup` only updates the CSRs (no active loop prediction).

## 2. Register Transfer

| CSR     | Width | Mnemonic / Behavior |
|---------|-------|-----|
| `lpstart` | 64 | Loop start address (read/write, M-mode) |
| `lpend`   | 64 | Loop end address (read/write, M-mode) |
| `lpcnt`   | 64 | Loop counter (read/write, M-mode); wraps to 0 |

## 3. RTL Implementation (rv64imcx2 config)

### 3.1 ISA Parameters

Located in `src/cvw.sv`, `config/shared/parameter-defs.vh`, and every `config/*/config.vh`:

```sv
parameter HWLOOP_SUPPORTED = 1    // 0 in stock rv64imc/rv64imcx; 1 in rv64imcx2 and syn_rv64imcx2
```

When `HWLOOP_SUPPORTED=0`, all hardware loop logic is removed via `ifdef / if(HWLOOP_SUPPORTED)` guards.

## 3.2 Components

| File | Module | Modification |
|------|--------|---|
| `src/ifu/ifu.sv` | Instruction Fetch Unit | Loop predictor, `LpTakenF` signal (predict at F stage) |
| `src/hazard/hazard.sv` | Hazard/Flush Unit | Add `LpTakenF` and `LpRedirectE` to flush logic |
| `src/wally/wallypipelinedcore.sv` | Pipeline Wrapper | Wire `LpTakenF`, `LpRedirectE` to hazard unit |
| `src/controller/controller.sv` | Decode & CSR Control | Decode `qlp.setup` (custom-0 funct7=3); CSR `lpstart/lpend/lpcnt` read/write |
| `src/ieu/datapath.sv` | Integer Execute | Execute `qlp.setup` (write loop CSRs) |

## 3.3 Key RTL Behaviors

#### F Stage (Fetch): Loop Prediction
- **Input**: PC at F stage, loop predictor state (LPSTART, LPEND, LPCNT)
- **Logic**: `LpTakenF = (PC == LPEND) && (LPCNT > 0)`
  - Decoded in F stage **before** branch prediction and instruction fetch
  - If true, **set NextPC := LPSTART** (loop taken-branch prediction)
  - **Flush D and E stages** to remove stale pipeline entries
  - Increment fetch counter to fetch the first instruction at LPSTART

#### E Stage (Execute): `qlp.setup`
- **Decode**: `custom-0, funct7=3` → identifies `qlp.setup`
- **Execute**:
  - Write `rs1[63:0]` to `LPSTART`
  - Write `rs1[63:0] + rs2[63:32]` to `LPEND`  (note: 32-bit signed offset; zero-extended from rs2[63:32])
  - Write `rs2[31:0]` (zero-extended) to `LPCNT`
  - Set loop predictor ACTIVE
- **Redirect**: `LpRedirectE = 1` → signal M stage to flush D and E if necessary

#### Loop Wrap & Flush Coordination
- Both `LpTakenF` (wrap prediction, F→M) and `LpRedirectE` (setup, E→M) signal flush
- Flushes are coordinated via `FlushD` and `FlushE` signals in the hazard unit
- Ensures stale instructions between setup and wrap are discarded

#### NOP Guard
- After a flush, D and E stages contain NOPs (bubbles)
- `LpTakenF` checks `InstrE != nop` to avoid spurious loop-taken signals during bubbles
- Prevents duplicate body execution if fetch re-enters the loop in a stall cycle

## 4. Test Verification

**File**: `tests/xqnn/rtl/hwloop_test.c`

Directed test: 10 iterations, 32-byte loop body, hwloop-based wrap.

**Run**: `make rtl_hwloop` from `tests/xqnn/`

## 5. Status: Simulation Only (not synthesized)

All tests pass on Verilator RTL with rv64imcx2 config. Synthesis not yet done.
