///////////////////////////////////////////
// ifu.sv
//
// Written:  David Harris David_Harris@hmc.edu 9 January 2021
// Modified: Rose Thompson, Thomas Fleming, Jarred Allen, Kip Macsai-Goren, Shreya Sanghai, Ben Bracker, Jordan Carlin
//
// Purpose: Instruction fetch unit.
//
// A component of the CORE-V-WALLY configurable RISC-V project.
// https://github.com/openhwfoundation/cvw
//
// Copyright (C) 2021-26 Harvey Mudd College & Oklahoma State University
//
// SPDX-License-Identifier: Apache-2.0 WITH SHL-2.1
////////////////////////////////////////////////////////////////////////////////////////////////

module ifu import cvw::*; #(parameter cvw_t P) (
  input  logic                     clk, reset,
  input  logic                     StallF, StallD, StallE, StallM, StallW,
  input  logic                     FlushD, FlushE, FlushM, FlushW,
  output logic                     IFUStallF,                                // IFU stalls pipeline during a multicycle operation
  // Command from CPU
  input  logic                     InvalidateICacheM,                        // Clears all instruction cache valid bits
  input  logic                     CSRWriteFenceM,                           // CSR write or fence instruction, PCNextF = the next valid PC (typically PCE)
  input  logic                     InstrValidD, InstrValidE,
  input  logic                     BranchD, BranchE,
  input  logic                     JumpD, JumpE,
  // Bus interface
  output logic [P.PA_BITS-1:0]     IFUHADDR,                                 // Bus address from IFU to EBU
  input  logic [P.XLEN-1:0]        HRDATA,                                   // Bus read data from EBU to IFU
  input  logic                     IFUHREADY,                                // Bus ready from EBU to IFU
  output logic                     IFUHWRITE,                                // Bus write operation from IFU to EBU
  output logic [2:0]               IFUHSIZE,                                 // Bus operation size from IFU to EBU
  output logic [2:0]               IFUHBURST,                                // Bus burst from IFU to EBU
  output logic [1:0]               IFUHTRANS,                                // Bus transaction type from IFU to EBU

  output logic [P.XLEN-1:0]        PCSpillF,                                 // PCF with possible + 2 to handle spill to HPTW
  // Execute
  output logic [P.XLEN-1:0]        PCLinkE,                                  // The address following the branch instruction. (AKA Fall through address)
  input  logic                     PCSrcE,                                   // Execution stage branch is taken
  input  logic                     LpRedirectE,                              // Xqnn hardware loop: redirect fetch to PCE + 4 (qlp.setup in Execute)
  input  logic [P.XLEN-1:0]        LpEndE,                                   // Xqnn hardware loop: address of the last instruction of the loop body
  input  logic [31:0]              LpCountE,                                 // Xqnn hardware loop: iteration count (rs1 of qlp.setup)
  output logic                     LpTakenF,                                 // Xqnn hardware loop: wrap back to LpStart this cycle (needs FlushD+FlushE)
  input  logic [P.XLEN-1:0]        IEUAdrE,                                  // The branch/jump target address
  input  logic [P.XLEN-1:0]        IEUAdrM,                                  // The branch/jump target address
  output logic [P.XLEN-1:0]        PCE,                                      // Execution stage instruction address
  output logic                     BPWrongE,                                 // Prediction is wrong
  output logic                     BPRedirectD,                              // Decode-stage predictor redirects fetch; flush the instruction in Fetch
  output logic                     BPWrongM,                                 // Prediction is wrong
  // Mem
  output logic                     CommittedF,                               // I$ or bus memory operation started, delay interrupts
  input  logic [P.XLEN-1:0]        EPCM,                                     // Exception Program counter from privileged unit
  input  logic [P.XLEN-1:0]        TrapVectorM,                              // Trap vector, from privileged unit
  input  logic                     RetM, TrapM,                              // return instruction, or trap
  output logic [31:0]              InstrD,                                   // The decoded instruction in Decode stage
  output logic [31:0]              InstrM,                                   // The decoded instruction in Memory stage
  output logic [31:0]              InstrOrigM,                               // Original compressed or uncompressed instruction in Memory stage for Illegal Instruction XTVAL
  output logic [P.XLEN-1:0]        PCM,                                      // Memory stage instruction address
  output logic [P.XLEN-1:0]        PCSpillM,                                 // PCM, plus 2 if the instruction spilled across two fetches
  // branch predictor
  output logic [3:0]               IClassM,                                  // The valid instruction class. 1-hot encoded as {call, return, jump, branch}
  output logic                     BPDirWrongM,                              // Prediction direction is wrong
  output logic                     BTAWrongM,                                // Prediction target wrong
  output logic                     RASPredPCWrongM,                          // RAS prediction is wrong
  output logic                     IClassWrongM,                             // Class prediction is wrong
  output logic                     ICacheStallF,                             // I$ busy with multicycle operation
  // Faults
  input  logic                     IllegalBaseInstrD,                        // Illegal non-compressed instruction
  input  logic                     IllegalFPUInstrD,                         // Illegal FP instruction
  output logic                     InstrPageFaultF,                          // Instruction page fault
  output logic                     IllegalIEUFPUInstrD,                      // Illegal instruction including compressed & FP
  output logic                     InstrMisalignedFaultM,                    // Branch target not aligned to 4 bytes if no compressed allowed (2 bytes if allowed)
  // mmu management
  input  logic [1:0]               PrivilegeModeW,                           // Privilege mode in Writeback stage
  input  logic [P.XLEN-1:0]        PTE,                                      // Hardware page table walker (HPTW) writes Page table entry (PTE) to ITLB
  input  logic [2:0]               PageType,                                 // Hardware page table walker (HPTW) writes PageType to ITLB
  input  logic                     ITLBWriteF,                               // Writes PTE and PageType to ITLB
  input  logic [P.XLEN-1:0]        SATP_REGW,                                // Location of the root page table and page table configuration
  input  logic                     STATUS_MXR,                               // Status CSR: make executable page readable
  input  logic                     STATUS_SUM,                               // Status CSR: Supervisor access to user memory
  input  logic                     STATUS_MPRV,                              // Status CSR: modify machine privilege
  input  logic [1:0]               STATUS_MPP,                               // Status CSR: previous machine privilege level
  input  logic                     ENVCFG_PBMTE,                             // Page-based memory types enabled
  input  logic                     ENVCFG_ADUE,                              // HPTW A/D Update enable
  input  logic                     sfencevmaM,                               // Virtual memory address fence, invalidate TLB entries
  input  logic                     sfencevmaAllM,                            // sfence.vma with rs2=x0: flush all TLB entries including global
  output logic                     ITLBMissOrUpdateAF,                       // ITLB miss causes HPTW (hardware pagetable walker) walk or update access bit (masked while a walk fault is held)
  input  logic                     HPTWInstrAccessFaultF,                    // HPTW access fault while walking for the fetch (one-cycle pulse from the walker)
  input  logic                     HPTWInstrPageFaultF,                      // HPTW page fault while walking for the fetch (one-cycle pulse from the walker)
  output logic                     HPTWInstrAccessFaultHeldF,                // HPTW access fault for the current fetch, held until the fetch advances
  output logic                     HPTWInstrPageFaultHeldF,                  // HPTW page fault for the current fetch, held until the fetch advances
  input  var logic [7:0]           PMPCFG_ARRAY_REGW[P.PMP_ENTRIES-1:0],     // PMP configuration from privileged unit
  input  var logic [P.PA_BITS-3:0] PMPADDR_ARRAY_REGW[P.PMP_ENTRIES-1:0], // PMP address from privileged unit
  output logic                     InstrAccessFaultF,                        // Instruction access fault
  output logic                     ICacheAccess,                             // Report I$ read to performance counters
  output logic                     ICacheMiss                                // Report I$ miss to performance counters
);

  localparam [31:0]            nop = 32'h00000013;                       // instruction for NOP
  localparam                   LINELEN = P.ICACHE_SUPPORTED ? P.ICACHE_LINELENINBITS : P.XLEN;

  logic [P.XLEN-1:0]           PCNextF;                                  // Next PCF, selected from Branch predictor, Privilege, or PC+2/4
  logic [P.XLEN-1:0]           PC1NextF;                                 // Branch predictor next PCF
  logic [P.XLEN-1:0]           PC2NextF;                                 // Selected PC between branch prediction and next valid PC if CSRWriteFence
  logic [P.XLEN-1:0]           UnalignedPCNextF;                         // The next PCF, but not aligned to 2 bytes.
  logic                        InstrMisalignedFaultE;                    // Branch/jump target not aligned to 4 bytes if no compressed allowed (2 bytes if allowed)
  logic [P.XLEN-1:0]           PCPlus2or4F;                              // PCF + 2 (CompressedF) or PCF + 4 (Non-compressed)
  logic [P.XLEN-1:0]           PCSpillNextF;                             // Next PCF after possible + 2 to handle spill
  logic [P.XLEN-1:2]           PCPlus4F;                                 // PCPlus4F is always PCF + 4.  Fancy way to compute PCPlus2or4F
  logic [P.XLEN-1:0]           PCD;                                      // Decode stage instruction address
  logic [P.XLEN-1:0]           NextValidPCE;                             // The PC of the next valid instruction in the pipeline after csr write or fence
  logic [P.XLEN-1:0]           PCF;                                      // Fetch stage instruction address
  logic [P.PA_BITS-1:0]        PCPF;                                     // Physical address after address translation
  logic [P.XLEN+1:0]           PCFExt;

  logic [31:0]                 IROMInstrF;                               // Instruction from the IROM
  logic [31:0]                 ICacheInstrF;                             // Instruction from the I$
  logic [31:0]                 InstrRawF;                                // Instruction from the IROM, I$, or bus
  logic                        CompressedF, CompressedE;                 // The fetched instruction is compressed
  logic [31:0]                 PostSpillInstrRawF;                       // Fetch instruction after merge two halves of spill
  logic [31:0]                 InstrRawD;                                // Non-decompressed instruction in the Decode stage
  logic                        IllegalIEUInstrD;                         // IEU Instruction (regular or compressed) is not good

  logic [1:0]                  IFURWF;                                   // IFU always reads: IFURWF = 10
  logic [31:0]                 InstrE;                                   // Instruction in the Execution stage
  logic [31:0]                 NextInstrD, NextInstrE;                   // Instruction into the next stage after possible stage flush

  logic                        CacheableF;                               // PMA indicates instruction address is cacheable
  logic                        SelSpillNextF;                            // In a spill, stall pipeline and gate local stallF
  logic                        BusStall;                                 // Bus interface busy with multicycle operation
  logic                        IFUCacheBusStallF;                        // Either I$ or bus busy with multicycle operation
  logic                        GatedStallD;                              // StallD gated by selected next spill
  logic                        BusCommittedF;                            // Bus memory operation in flight, delay interrupts
  logic                        CacheCommittedF;                          // I$ memory operation started, delay interrupts
  logic                        SelIROM;                                  // PMA indicates instruction address is in the IROM
  logic [LINELEN-1:0]          FetchBuffer;
  logic [31:0]                 ShiftUncachedInstr;
  logic                        ITLBMissF;
  logic                        InstrUpdateAF;                            // ITLB hit needs to update dirty or access bits
  logic                        IFUFaultF;                                // Fetch failed the PMA or PMP check, so it must not access the cache or bus
  logic                        ITLBMissOrUpdateRawF;                     // ITLB miss or A update needed, before masking by a held walk fault
  logic                        ITLBWalkFaultF;                           // The walk for the current fetch faulted (held or this cycle)
  logic                        InstrPageFaultRawF, InstrAccessFaultRawF; // Faults on the half of the fetch currently being translated

  assign PCFExt = {2'b00, PCSpillF};

  /////////////////////////////////////////////////////////////////////////////////////////////
  // Xqnn hardware loop (qlp.setup, custom-2)
  /////////////////////////////////////////////////////////////////////////////////////////////
  // qlp.setup rs1, end_off reaches Execute with the iteration count in rs1 (interpreted as signed 32-bit)
  // and the byte offset to the last instruction of the body in its I-immediate.  It sets LpStart = PCE + 4
  // and LpEnd = PCE + imm, then redirects fetch to LpStart (PCE + 4), flushing the two instructions that
  // were fetched past the setup (causing a 2-cycle penalty).  When the last body instruction reaches
  // Execute (PCE == LpEnd) with count > 1, the hardware wraps fetch back to LpStart with a 2-cycle
  // flush penalty (FlushD and FlushE remove the two post-loop instructions already in the pipeline).
  // The body therefore executes `count` times.  A new setup (any later qlp.setup) replaces the
  // loop registers, and any trap, return from trap, CSR/fence flush or taken branch/jump clears them,
  // because those transfers of control leave the loop.  A count <= 0 (including negative counts)
  // behaves as a single pass: the body executes once and then the loop is cancelled.
  logic [P.XLEN-1:0]               LpPCF;        // next PC when the loop redirects fetch
  logic [P.XLEN-1:0]               LpPCNextF;    // PCNextF after the loop redirect mux
  logic                            LpActive;     // loop registers are live
  logic [P.XLEN-1:0]               LpStart;      // first instruction of the body (PC_setup + 4)
  logic [P.XLEN-1:0]               LpEnd;        // last instruction of the body (PC_setup + imm)
  logic [31:0]                     LpCount;      // remaining times the body is still to be executed
  logic                            LpTaken;      // this fetch is the last body instruction and the loop repeats
  logic                            LpFlushed;    // fetch must take the override to PC+2/4
  logic                            LpClear;      // a control transfer leaves the loop
  logic                            LpSetupD;     // setup in Execute sets up the loop registers this cycle
  logic                            LpCountD;     // last body instruction fetched with signed count >= 2

  assign LpClear   = ~P.XQNN_HWLOOP_SUPPORTED | reset | TrapM | RetM | CSRWriteFenceM | PCSrcE;
  assign LpSetupD  = P.XQNN_HWLOOP_SUPPORTED & LpRedirectE;
  // The loop wraps when the LAST BODY INSTRUCTION reaches the Execute stage (PCE == LpEnd) with
  // signed count >= 2.  Detecting the wrap at E-stage (not F-stage) keeps body instructions in D and E
  // flowing normally: D holds post-LpEnd instruction #1, E holds body2 (last body instr, correct).
  // FlushD and FlushE then remove the two post-loop instructions that have already entered the
  // pipeline (D and F stages), and the redirect to LpStart provides a clean body-start.  This is
  // exactly analogous to BPWrongE for branches.  2-cycle flush penalty per wrap iteration.
  // InstrValidE excludes the bubbles left by a flush (PCE can still equal LpEnd then).
  // LpTaken is a level: it stays high while the last body instruction is stalled in Execute.  The
  // counter therefore decrements only when that instruction leaves Execute (~StallE), and hazard.sv
  // does not flush Execute while a divide is still busy.
  assign LpTaken   = P.XQNN_HWLOOP_SUPPORTED & LpActive & ~LpRedirectE & ($signed(LpCount) >= $signed(32'd2)) & (PCE == LpEnd) & InstrValidE; // signed: count<=0 treated as one pass
  assign LpTakenF  = LpTaken;   // exported to hazard unit for FlushD + FlushE
  assign LpCountD  = LpTaken & ~StallE;
  // A trap, return or CSR/fence flush must win over the loop redirect.
  assign LpFlushed = P.XQNN_HWLOOP_SUPPORTED & (LpRedirectE | LpTaken) & ~(TrapM | RetM | CSRWriteFenceM);
  // LpRedirectE redirects to PCE + 4, not to IEUAdrE, so the misaligned-target check on PCSrcE is not involved.

  always_ff @(posedge clk) begin
    if (LpClear) begin
      LpActive <= 1'b0;
      LpStart  <= '0;
      LpEnd    <= '0;
      LpCount  <= '0;
    end else if (LpSetupD) begin
      LpActive <= ($signed(LpCountE) >= $signed(32'd2)); // signed: count<=0/1 means one pass, do not activate loop
      LpStart  <= PCE + 'd4;
      LpEnd    <= LpEndE;
      LpCount  <= LpCountE;
    end else if (LpCountD) begin
      LpCount  <= LpCount - 32'd1;
    end
  end

  /////////////////////////////////////////////////////////////////////////////////////////////
  // Spill Support
  /////////////////////////////////////////////////////////////////////////////////////////////

  if (P.ZCA_SUPPORTED) begin : Spill
    logic [P.XLEN-1:0] PCIncrM;
    logic              SelSpillF, SelSpillD, SelSpillE, SelSpillM;
    spill #(P) spill(.clk, .reset, .StallF, .FlushD, .PCF, .PCPlus4F, .PCNextF, .InstrRawF, .CacheableF,
      .SelIROMF(SelIROM | ~P.BUS_SUPPORTED), // without a bus, every fetch is from the IROM
      .InstrPageFaultF(InstrPageFaultRawF), .InstrAccessFaultF(InstrAccessFaultRawF),
      .IFUCacheBusStallF, .ITLBMissOrUpdateRawF, .PCSpillNextF, .PCSpillF, .SelSpillNextF, .SelSpillF,
      .PostSpillInstrRawF, .CompressedF);
    // A spill is taken only when the first half fetches cleanly, so a fault during a spill belongs to the
    // second half and is reported at PCM+2.
    assign InstrPageFaultF = InstrPageFaultRawF;
    assign InstrAccessFaultF = InstrAccessFaultRawF;
    flopenr #(1) SpillDReg(clk, reset, ~StallD, SelSpillF, SelSpillD);
    flopenr #(1) SpillEReg(clk, reset, ~StallE, SelSpillD, SelSpillE);
    flopenr #(1) SpillMReg(clk, reset, ~StallM, SelSpillE, SelSpillM);
    assign PCIncrM = PCM + 'd2;
    mux2 #(P.XLEN) pcspillmmux(PCM, PCIncrM, SelSpillM, PCSpillM);

  end else begin : NoSpill
    assign PCSpillNextF = PCNextF;
    assign PCSpillF = PCF;
    assign PostSpillInstrRawF = InstrRawF;
    assign {SelSpillNextF, CompressedF} = '0;
    assign PCSpillM = PCM;
    assign InstrPageFaultF = InstrPageFaultRawF;
    assign InstrAccessFaultF = InstrAccessFaultRawF;
  end

  ////////////////////////////////////////////////////////////////////////////////////////////////
  // Memory management
  ////////////////////////////////////////////////////////////////////////////////////////////////

  if (P.ZICSR_SUPPORTED == 1) begin : immu
    ///////////////////////////////////////////
    // sfence.vma causes TLB flushes
    ///////////////////////////////////////////
    // sets ITLBFlush to pulse for one cycle of the sfence.vma instruction
    // In this instr we want to flush the tlb and then do a pagetable walk to update the itlb and continue the program.
    // But we're still in the stalled sfence instruction, so if itlbflushf == sfencevmaM, tlbflush would never drop and
    // the tlbwrite would never take place after the pagetable walk. by adding in ~StallMQ, we are able to drop itlbflush
    // after a cycle AND pulse it for another cycle on any further back-to-back sfences.
    logic StallMQ, TLBFlush, TLBFlushAll;
    flopr #(1) StallMReg(.clk, .reset, .d(StallM), .q(StallMQ));
    assign TLBFlush = sfencevmaM & ~StallMQ;
    assign TLBFlushAll = sfencevmaAllM & ~StallMQ;

    mmu #(.P(P), .TLB_ENTRIES(P.ITLB_ENTRIES), .IMMU(1))
    immu(.clk, .reset, .SATP_REGW, .STATUS_MXR, .STATUS_SUM, .STATUS_MPRV, .STATUS_MPP, .ENVCFG_PBMTE, .ENVCFG_ADUE,
         .PrivilegeModeW, .DisableTranslation(1'b0),
         .VAdr(PCFExt),
         .Size(3'b010),
         .PTE(PTE),
         .PageTypeWriteVal(PageType),
         .TLBWrite(ITLBWriteF),
         .TLBFlush, .TLBFlushAll,
         .PhysicalAddress(PCPF),
         .TLBMiss(ITLBMissF),
         .Cacheable(CacheableF), .Idempotent(), .SelTIM(SelIROM),
         .InstrAccessFaultF(InstrAccessFaultRawF), .LoadAccessFaultM(), .StoreAmoAccessFaultM(),
         .InstrPageFaultF(InstrPageFaultRawF), .LoadPageFaultM(), .StoreAmoPageFaultM(),
         .LoadMisalignedFaultM(), .StoreAmoMisalignedFaultM(),
         .UpdateDA(InstrUpdateAF), .CMOpM(4'b0),
         .AtomicAccessM(1'b0), .ExecuteAccessF(1'b1), .WriteAccessM(1'b0), .ReadAccessM(1'b0),
         .PMPCFG_ARRAY_REGW, .PMPADDR_ARRAY_REGW);

    assign ITLBMissOrUpdateRawF = ITLBMissF | (P.SVADU_SUPPORTED & InstrUpdateAF);

    // Hold a page table walk fault for the current fetch (issues #1538, #1766).
    // A walk that faults (access fault on a page table entry address, reserved bits in a non-leaf PTE, or an invalid PTE) writes
    // nothing into the ITLB, so the miss would re-request a walk every cycle.  The walker reports the fault as a
    // one-cycle pulse; remember it until the fetch advances (PCF changes), present it to the pipeline as a level,
    // suppress further walk requests, and do not fetch.
    logic [1:0] ITLBWalkFaultHeldF; // {access fault, page fault}
    always_ff @(posedge clk)
      if (reset | ~StallF) ITLBWalkFaultHeldF <= 2'b00;
      else                 ITLBWalkFaultHeldF <= ITLBWalkFaultHeldF | {HPTWInstrAccessFaultF, HPTWInstrPageFaultF};
    assign HPTWInstrAccessFaultHeldF = ITLBWalkFaultHeldF[1] | HPTWInstrAccessFaultF;
    assign HPTWInstrPageFaultHeldF   = ITLBWalkFaultHeldF[0] | HPTWInstrPageFaultF;
    assign ITLBWalkFaultF = HPTWInstrAccessFaultHeldF | HPTWInstrPageFaultHeldF;
    assign ITLBMissOrUpdateAF = ITLBMissOrUpdateRawF & ~ITLBWalkFaultF;
  end else begin
    assign {ITLBMissF, InstrAccessFaultRawF, InstrPageFaultRawF, InstrUpdateAF} = '0;
    assign PCPF = PCFExt[P.PA_BITS-1:0];
    assign CacheableF = 1'b1;
    assign SelIROM = '0;
    assign {ITLBMissOrUpdateRawF, ITLBMissOrUpdateAF, ITLBWalkFaultF} = '0;
    assign {HPTWInstrAccessFaultHeldF, HPTWInstrPageFaultHeldF} = {HPTWInstrAccessFaultF, HPTWInstrPageFaultF};
  end

  // A fetch that has already failed the PMA or PMP check traps in the Memory stage, so it must not
  // start a bus transfer or a cache line fill.  Gating the cache as well as the bus keeps a line
  // that the hart may not execute from being filled into the I$.
  assign IFUFaultF = InstrAccessFaultF | InstrPageFaultF | ITLBWalkFaultF;

  ////////////////////////////////////////////////////////////////////////////////////////////////
  // Memory
  ////////////////////////////////////////////////////////////////////////////////////////////////

  // CommittedF tells the privileged unit that an I$ or bus operation is in flight.
  // Partially completed memory operations must not be interrupted because there is no clean way
  // to restore a partially executed operation.  CommittedF delays the interrupt until the IFU is in a clean state.
  assign CommittedF = CacheCommittedF | BusCommittedF;

  // The IROM uses untranslated addresses, so it is not compatible with virtual memory.
  if (P.IROM_SUPPORTED) begin : irom
    logic IROMce;
    assign IROMce = ~GatedStallD | reset; // exclusion-tag: ifu-irom-ce
    assign IFURWF = 2'b10;
    irom #(P) irom(.clk, .ce(IROMce), .Adr(PCSpillNextF[P.XLEN-1:0]), .IROMInstrF);
  end else begin
    assign IFURWF = 2'b10;
    assign IROMInstrF = '0;
  end
  if (P.BUS_SUPPORTED) begin : bus
    localparam   BEATSPERLINE = P.ICACHE_SUPPORTED ? P.ICACHE_LINELENINBITS/P.AHBW : 1;
    localparam   AHBWLOGBWPL = P.ICACHE_SUPPORTED ? $clog2(BEATSPERLINE) : 1;
    localparam   AHBWBYTES = $clog2(P.AHBW/8);
    // An uncached fetch reads the whole bus word containing PCPF; UncachedShiftInstrMux selects the instruction.
    // HADDR must be aligned to HSIZE, and a word at PCPF is misaligned whenever PCPF[1] = 1 with compressed instructions.
    localparam logic [2:0] AHBWSIZE = 3'(AHBWBYTES);
    logic [P.PA_BITS-1:0] PCPFBusWord;
    assign PCPFBusWord = {PCPF[P.PA_BITS-1:AHBWBYTES], {AHBWBYTES{1'b0}}};

    if (P.ICACHE_SUPPORTED) begin : icache
      localparam            LLENPOVERAHBW = P.LLEN / P.AHBW; // Number of AHB beats in a LLEN word. AHBW cannot be larger than LLEN. (implementation limitation)
      localparam            LINEBYTELEN = P.ICACHE_LINELENINBITS/8;              // Line length in bytes
      localparam            OFFSETLEN = $clog2(LINEBYTELEN);                     // Number of bits in offset field
      localparam            SETLEN = $clog2(P.ICACHE_WAYSIZEINBYTES*8/LINELEN);  // Number of set bits
      logic [P.PA_BITS-1:0] ICacheBusAdr;
      logic                 ICacheBusAck;
      logic [1:0]           CacheBusRW, BusRW, CacheRWF;

      // Wait for an ITLB walk (miss or A update) before fetching: a fill from the old PA would be tagged with the new PA
      assign BusRW = ~ITLBMissOrUpdateRawF & ~CacheableF & ~SelIROM & ~IFUFaultF ? IFURWF : '0;
      assign CacheRWF = ~ITLBMissOrUpdateRawF & CacheableF & ~SelIROM & ~IFUFaultF ? IFURWF : '0;
      cache #(.P(P), .PA_BITS(P.PA_BITS), .LINELEN(P.ICACHE_LINELENINBITS),
              .NUMSETS(P.ICACHE_WAYSIZEINBYTES*8/P.ICACHE_LINELENINBITS),
              .OFFSETLEN(OFFSETLEN), .SETLEN(SETLEN),
              .NUMWAYS(P.ICACHE_NUMWAYS), .LOGBWPL(AHBWLOGBWPL), .WORDLEN(32), .MUXINTERVAL(16), .READ_ONLY_CACHE(1))
      icache(.clk, .reset, .FlushStage(FlushD), .Stall(GatedStallD),
             .FetchBuffer, .CacheBusAck(ICacheBusAck),
             .CacheBusAdr(ICacheBusAdr), .CacheStall(ICacheStallF),
             .CacheBusRW,
             .ReadDataWord(ICacheInstrF),
             .SelHPTW('0),
             .CacheMiss(ICacheMiss), .CacheAccess(ICacheAccess),
             .ByteMask('0), .BeatCount('0), .SelBusBeat('0),
             .WriteData('0),
             .CacheRW(CacheRWF),
             .FlushCache('0),
             .NextSet(PCSpillNextF[OFFSETLEN+SETLEN-1:0]),
             .PAdr(PCPF),
             .CacheCommitted(CacheCommittedF), .InvalidateCache(InvalidateICacheM), .InvalidateFlushStage(FlushW), .CMOpM('0));

      ahbcacheinterface #(P, BEATSPERLINE, AHBWLOGBWPL, LINELEN, LLENPOVERAHBW, 1)
      ahbcacheinterface(.HCLK(clk), .HRESETn(~reset),
            .HRDATA,
            .Flush(FlushD), .CacheBusRW, .BusCMOZero(1'b0), .HSIZE(IFUHSIZE), .HBURST(IFUHBURST), .HTRANS(IFUHTRANS), .HWSTRB(),
            .Size(AHBWSIZE), .HADDR(IFUHADDR), .HREADY(IFUHREADY), .HWRITE(IFUHWRITE), .CacheBusAdr(ICacheBusAdr),
            .BeatCount(), .Cacheable(CacheableF), .SelBusBeat(), .WriteDataM('0), .BusAtomic('0),
            .CacheBusAck(ICacheBusAck), .HWDATA(), .CacheableOrFlushCacheM(1'b0), .CacheReadDataWordM('0),
            .FetchBuffer, .PAdr(PCPFBusWord),
            .BusRW, .Stall(GatedStallD),
            .BusStall, .BusCommitted(BusCommittedF));

      mux3 #(32) UnCachedDataMux(.d0(ICacheInstrF), .d1(ShiftUncachedInstr), .d2(IROMInstrF),
                                 .s({SelIROM, ~CacheableF}), .y(InstrRawF[31:0]));
    end else begin : passthrough
      assign IFUHADDR = PCPFBusWord;
      logic [1:0] BusRW;
      assign BusRW = ~ITLBMissOrUpdateRawF & ~SelIROM & ~IFUFaultF ? IFURWF : 0;
      assign IFUHSIZE = AHBWSIZE;

      ahbinterface #(P.XLEN, 1'b0) ahbinterface(.HCLK(clk), .Flush(FlushD), .HRESETn(~reset), .HREADY(IFUHREADY),
        .HRDATA(HRDATA), .HTRANS(IFUHTRANS), .HWRITE(IFUHWRITE), .HWDATA(),
        .HWSTRB(), .BusRW, .BusAtomic('0), .ByteMask(), .WriteData('0),
        .Stall(GatedStallD), .BusStall, .BusCommitted(BusCommittedF), .FetchBuffer(FetchBuffer));

      assign CacheCommittedF = '0;
      if (P.IROM_SUPPORTED) mux2 #(32) UnCachedDataMux2(ShiftUncachedInstr, IROMInstrF, SelIROM, InstrRawF);
      else assign InstrRawF = ShiftUncachedInstr;
      assign IFUHBURST = 3'b0;
      assign {ICacheMiss, ICacheAccess, ICacheStallF} = '0;
    end

    // mux between the alignments of uncached reads.
    if (P.XLEN == 64) mux4 #(32) UncachedShiftInstrMux(FetchBuffer[32-1:0], FetchBuffer[48-1:16],
                                                       FetchBuffer[64-1:32], {16'b0, FetchBuffer[64-1:48]},
                                                       PCSpillF[2:1], ShiftUncachedInstr);
    else mux2 #(32) UncachedShiftInstrMux(FetchBuffer[32-1:0], {16'b0, FetchBuffer[32-1:16]}, PCSpillF[1], ShiftUncachedInstr);
  end else begin : nobus // block: bus
    assign {IFUHADDR, IFUHWRITE, IFUHSIZE, IFUHBURST, IFUHTRANS,
            BusStall, CacheCommittedF, BusCommittedF, FetchBuffer} = '0;
    assign {ICacheStallF, ICacheMiss, ICacheAccess} = '0;
    assign InstrRawF = IROMInstrF;
  end

  assign IFUCacheBusStallF = ICacheStallF | BusStall;
  // The fetch side owns the stall for an unresolved ITLB miss / A update: the pipeline holds until the walker
  // has filled the ITLB (the walker may defer the request while the LSU has a memory access in flight).  A
  // fetch whose walk faulted does not stall; it proceeds carrying the held fault.
  assign IFUStallF = IFUCacheBusStallF | SelSpillNextF | ITLBMissOrUpdateAF;
  assign GatedStallD = StallD & ~SelSpillNextF;

  flopenl #(32) AlignedInstrRawDFlop(clk, reset | FlushD, ~StallD, PostSpillInstrRawF, nop, InstrRawD);

  ////////////////////////////////////////////////////////////////////////////////////////////////
  // PCNextF logic
  ////////////////////////////////////////////////////////////////////////////////////////////////

  if (P.ZICSR_SUPPORTED | P.ZIFENCEI_SUPPORTED)
    mux2 #(P.XLEN) pcmux2(.d0(PC1NextF), .d1(NextValidPCE), .s(CSRWriteFenceM), .y(PC2NextF));
  else assign PC2NextF = PC1NextF;

  mux3 #(P.XLEN) pcmux3(PC2NextF, EPCM, TrapVectorM, {TrapM, RetM}, UnalignedPCNextF);
  // qlp.setup redirects fetch to PCE + 4 (start of the loop body) and flushes the two instructions that
  // were fetched past the setup; the loop wrap at the last body instruction also lands here.  Trap and
  // return take priority over the loop, so this mux sits below pcmux3.
  assign LpPCF = P.XQNN_HWLOOP_SUPPORTED ? (LpRedirectE ? PCLinkE : LpStart) : '0;
  mux2 #(P.XLEN) pclpmux(UnalignedPCNextF, LpPCF, LpFlushed, LpPCNextF);
  mux2 #(P.XLEN) pcresetmux({LpPCNextF[P.XLEN-1:1], 1'b0}, P.RESET_VECTOR[P.XLEN-1:0], reset, PCNextF);
  flopen #(P.XLEN) pcreg(clk, ~StallF | reset, PCNextF, PCF); // exclusion-tag: ifu-pc-enable

  // pcadder
  // add 2 or 4 to the PC, based on whether the instruction is 16 bits or 32
  assign PCPlus4F = PCF[P.XLEN-1:2] + 1; // add 4 to PC

  if (P.ZCA_SUPPORTED) begin : pcadd
    // choose PC+2 or PC+4 based on CompressedF, which arrives later.
    // Speeds up critical path as compared to selecting adder input based on CompressedF
    always_comb
      if (CompressedF) // add 2
        if (PCF[1]) PCPlus2or4F = {PCPlus4F, 2'b00};
        else        PCPlus2or4F = {PCF[P.XLEN-1:2], 2'b10};
      else          PCPlus2or4F = {PCPlus4F, PCF[1:0]}; // add 4
  end else begin : pcadd
    assign PCPlus2or4F = {PCPlus4F, PCF[1:0]}; // always add 4 if compressed instructions are not supported
  end

  ////////////////////////////////////////////////////////////////////////////////////////////////
  // Branch and Jump Predictor
  ////////////////////////////////////////////////////////////////////////////////////////////////
  if (P.BPRED_SUPPORTED) begin : bpred
    bpred #(P) bpred(.clk, .reset,
                .StallF, .StallD, .StallE, .StallM, .StallW,
                .FlushD, .FlushE, .FlushM, .FlushW, .InstrValidD, .InstrValidE,
                .BranchD, .BranchE, .JumpD, .JumpE,
                .InstrD, .PCNextF, .PCPlus2or4F, .PC1NextF, .PCE, .PCM, .PCSrcE, .IEUAdrE, .IEUAdrM, .PCF, .NextValidPCE,
                .PCD, .PCLinkE, .IClassM, .BPWrongE, .BPRedirectD, .PostSpillInstrRawF, .BPWrongM,
                .BPDirWrongM, .BTAWrongM, .RASPredPCWrongM, .IClassWrongM);

  end else begin : bpred
    mux2 #(P.XLEN) pcmux1(.d0(PCPlus2or4F), .d1(IEUAdrE), .s(PCSrcE), .y(PC1NextF));
    logic BranchM, JumpM, BranchW, JumpW;
    logic CallD, CallE, CallM, CallW;
    logic ReturnD, ReturnE, ReturnM, ReturnW;
    assign BPWrongE = PCSrcE;
    assign BPRedirectD = 1'b0;
    icpred #(P, 0) icpred(.clk, .reset, .StallD, .StallE, .StallM, .StallW, .FlushD, .FlushE, .FlushM,
      .PostSpillInstrRawF, .InstrD, .BranchD, .BranchE, .JumpD, .JumpE, .BranchM, .BranchW, .JumpM, .JumpW,
      .CallD, .CallE, .CallM, .CallW, .ReturnD, .ReturnE, .ReturnM, .ReturnW,
      .BTBCallF(1'b0), .BTBReturnF(1'b0), .BTBJumpF(1'b0),
      .BTBBranchF(1'b0), .BPCallF(), .BPReturnF(), .BPJumpF(), .BPBranchF(), .IClassWrongM,
      .BPReturnWrongD(), .BPReturnD(), .BPCallD());
    flopenrc #(1) PCSrcMReg(clk, reset, FlushM, ~StallM, PCSrcE, BPWrongM);
    assign RASPredPCWrongM = 1'b0;
    assign BPDirWrongM = BPWrongM;
    assign BTAWrongM = BPWrongM;
    assign IClassM = {CallM, ReturnM, JumpM, BranchM};
    assign NextValidPCE = PCE;
  end

  ////////////////////////////////////////////////////////////////////////////////////////////////
  // Decode stage pipeline register and compressed instruction decoding.
  ////////////////////////////////////////////////////////////////////////////////////////////////

  // Decode stage pipeline register and logic
  flopenrc #(P.XLEN) PCDReg(clk, reset, FlushD, ~StallD, PCF, PCD);

  // expand 16-bit compressed instructions to 32 bits
  if (P.ZCA_SUPPORTED) begin : decomp
    logic IllegalCompInstrD;
    decompress #(P) decomp(.InstrRawD, .InstrD, .IllegalCompInstrD);
    assign IllegalIEUInstrD = IllegalBaseInstrD | IllegalCompInstrD; // illegal if bad 32 or 16-bit instr
  end else begin : decomp
    assign InstrD = InstrRawD;
    assign IllegalIEUInstrD = IllegalBaseInstrD;
  end
  // Illegal only if the IEU decoder rejects it and the FPU decoder also rejects it (or there is no FPU)
  assign IllegalIEUFPUInstrD = IllegalIEUInstrD & (IllegalFPUInstrD | !P.F_SUPPORTED);

  // Misaligned PC logic
  // Instruction address misalignment only from br/jal(r) instructions.
  // instruction address misalignment is generated by the target of control flow instructions, not
  // the fetch itself.
  // xret and Traps both cannot produce instruction misaligned.
  // xret: mepc is an MXLEN-bit read/write register formatted as shown in Figure 3.21.
  // The low bit of mepc (mepc[0]) is always zero. On implementations that support
  // only IALIGN=32, the two low bits (mepc[1:0]) are always zero.
  // Spec 3.1.14
  // Traps: Can't happen.  The bottom two bits of MTVEC are ignored so the trap always is to a multiple of 4.  See 3.1.7 of the privileged spec.
  assign InstrMisalignedFaultE = (IEUAdrE[1] & ~P.ZCA_SUPPORTED) & PCSrcE;
  flopenrc #(1) InstrMisalignedReg(clk, reset, FlushM, ~StallM, InstrMisalignedFaultE, InstrMisalignedFaultM);

  // Instruction and PC pipeline registers flush to NOP, not zero
  mux2    #(32)     FlushInstrEMux(InstrD, nop, FlushE, NextInstrD);
  flopenr #(32)     InstrEReg(clk, reset, ~StallE, NextInstrD, InstrE);
  flopenr #(P.XLEN) PCEReg(clk, reset, ~StallE, PCD, PCE);

  // InstrM is only needed with CSRs or atomic operations
  if (P.ZICSR_SUPPORTED | P.ZAAMO_SUPPORTED | P.ZALRSC_SUPPORTED) begin
    mux2    #(32)     FlushInstrMMux(InstrE, nop, FlushM, NextInstrE);
    flopenr #(32)     InstrMReg(clk, reset, ~StallM, NextInstrE, InstrM);
  end else assign InstrM = '0;
  // PCM is only needed with CSRs or branch prediction
  if (P.ZICSR_SUPPORTED | P.BPRED_SUPPORTED)
    flopenr #(P.XLEN) PCMReg(clk, reset, ~StallM, PCE, PCM);
  else assign PCM = '0;

  // If compressed instructions are supported, increment PCLink by 2 or 4 for a jal.  Otherwise, just by 4
  if (P.ZCA_SUPPORTED) begin
    logic CompressedD;  // instruction is compressed
    flopenrc #(1) CompressedDReg(clk, reset, FlushD, ~StallD, CompressedF, CompressedD);
    flopenrc #(1) CompressedEReg(clk, reset, FlushE, ~StallE, CompressedD, CompressedE);
    assign PCLinkE = PCE + (CompressedE ? 'd2 : 'd4); // 'd4 means 4 but stops Design Compiler complaining about signed to unsigned conversion
  end else begin
    assign CompressedE = 1'b0;
    assign PCLinkE = PCE + 'd4;
  end

  // pipeline original compressed instruction in case it is needed for XTVAL on an illegal instruction exception
  // Only csr reads InstrOrigM, and it differs from InstrM only for compressed instructions
  if (P.ZICSR_SUPPORTED & P.ZCA_SUPPORTED) begin
    logic        CompressedM; // instruction is compressed
    logic [15:0] InstrRawE, InstrRawM;
    flopenrc #(16) InstrRawEReg(clk, reset, FlushE, ~StallE, InstrRawD[15:0], InstrRawE);
    flopenrc #(16) InstrRawMReg(clk, reset, FlushM, ~StallM, InstrRawE, InstrRawM);
    flopenrc #(1)  CompressedMReg(clk, reset, FlushM, ~StallM, CompressedE, CompressedM);
    mux2     #(32) InstrOrigMux(InstrM, {16'b0, InstrRawM}, CompressedM, InstrOrigM);
  end else
    assign InstrOrigM = InstrM;

endmodule
