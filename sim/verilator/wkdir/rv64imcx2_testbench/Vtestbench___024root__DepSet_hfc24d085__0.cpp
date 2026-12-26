// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtestbench.h for the primary calling header

#include "Vtestbench__pch.h"
#include "Vtestbench__Syms.h"
#include "Vtestbench___024root.h"

extern "C" const char* getenvval(const char* env_name);

VL_INLINE_OPT void Vtestbench___024root____Vdpiimwrap_testbench__DOT__getenvval_TOP(std::string env_name, std::string &getenvval__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestbench___024root____Vdpiimwrap_testbench__DOT__getenvval_TOP\n"); );
    // Body
    const char* env_name__Vcvt;
    for (size_t env_name__Vidx = 0; env_name__Vidx < 1; ++env_name__Vidx) env_name__Vcvt = env_name.c_str();
    const char* getenvval__Vfuncrtn__Vcvt;
    getenvval__Vfuncrtn__Vcvt = getenvval(env_name__Vcvt);
    getenvval__Vfuncrtn = VL_CVT_N_CSTR(getenvval__Vfuncrtn__Vcvt);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtestbench___024root___dump_triggers__act(Vtestbench___024root* vlSelf);
#endif  // VL_DEBUG

void Vtestbench___024root___eval_triggers__act(Vtestbench___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestbench___024root___eval_triggers__act\n"); );
    Vtestbench__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.setBit(0U, ((IData)(vlSelfRef.testbench__DOT__clk) 
                                          & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__testbench__DOT__clk__0))));
    vlSelfRef.__VactTriggered.setBit(1U, ((~ (IData)(vlSelfRef.testbench__DOT__clk)) 
                                          & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__testbench__DOT__clk__0)));
    vlSelfRef.__VactTriggered.setBit(2U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__Vtrigprevexpr___TOP__testbench__DOT__clk__0 
        = vlSelfRef.testbench__DOT__clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtestbench___024root___dump_triggers__act(vlSelf);
    }
#endif
}

void Vtestbench___024root___nba_sequent__TOP__0(Vtestbench___024root* vlSelf);
void Vtestbench___024root___nba_sequent__TOP__1(Vtestbench___024root* vlSelf);
void Vtestbench_instrNameDecTB__X40___nba_sequent__TOP__testbench__DOT__it__DOT__mdec__0(Vtestbench_instrNameDecTB__X40* vlSelf);
void Vtestbench___024root___nba_sequent__TOP__2(Vtestbench___024root* vlSelf);

void Vtestbench___024root___eval_nba(Vtestbench___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestbench___024root___eval_nba\n"); );
    Vtestbench__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtestbench___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtestbench___024root___nba_sequent__TOP__1(vlSelf);
        Vtestbench_instrNameDecTB__X40___nba_sequent__TOP__testbench__DOT__it__DOT__mdec__0((&vlSymsp->TOP__testbench__DOT__it__DOT__mdec));
        Vtestbench___024root___nba_sequent__TOP__2(vlSelf);
    }
}

extern const VlUnpacked<CData/*3:0*/, 256> Vtestbench__ConstPool__TABLE_hd2246ed4_0;

VL_INLINE_OPT void Vtestbench___024root___nba_sequent__TOP__1(Vtestbench___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestbench___024root___nba_sequent__TOP__1\n"); );
    Vtestbench__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__PCSpillF;
    testbench__DOT__dut__DOT__core__DOT__PCSpillF = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__LoadMisalignedFaultM;
    testbench__DOT__dut__DOT__core__DOT__LoadMisalignedFaultM = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__StoreAmoMisalignedFaultM;
    testbench__DOT__dut__DOT__core__DOT__StoreAmoMisalignedFaultM = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__CSRWriteFenceM;
    testbench__DOT__dut__DOT__core__DOT__CSRWriteFenceM = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__LoadStallD;
    testbench__DOT__dut__DOT__core__DOT__LoadStallD = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__StoreStallD;
    testbench__DOT__dut__DOT__core__DOT__StoreStallD = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__BranchD;
    testbench__DOT__dut__DOT__core__DOT__BranchD = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__JumpD;
    testbench__DOT__dut__DOT__core__DOT__JumpD = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__WaitM;
    testbench__DOT__dut__DOT__core__DOT__WaitM = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__TakeSpillF;
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__TakeSpillF = 0;
    SData/*11:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCI;
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCI = 0;
    SData/*11:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCIASP;
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCIASP = 0;
    SData/*11:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCIW;
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCIW = 0;
    CData/*5:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immSH;
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immSH = 0;
    QData/*32:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgExtracted_h8d2753b2__0;
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgExtracted_h8d2753b2__0 = 0;
    IData/*19:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_2;
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_2 = 0;
    SData/*11:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_4;
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_4 = 0;
    IData/*25:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_11;
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_11 = 0;
    IData/*24:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_12;
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_12 = 0;
    CData/*6:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_15;
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_15 = 0;
    CData/*1:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardAE;
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardAE = 0;
    CData/*1:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardBE;
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardBE = 0;
    CData/*1:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardCE;
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardCE = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__BranchSignedE;
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__BranchSignedE = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ALUOpD;
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ALUOpD = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__CSRReadD;
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__CSRReadD = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__PrivilegedD;
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__PrivilegedD = 0;
    IData/*23:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD;
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__IFunctD;
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__IFunctD = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__AFunctD;
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__AFunctD = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__IWValidFunct3D;
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__IWValidFunct3D = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__MatchDE;
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__MatchDE = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__legalcheck__DOT__Funct7ShiftZeroD;
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__legalcheck__DOT__Funct7ShiftZeroD = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_2;
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_2 = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_3;
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_3 = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_4;
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_4 = 0;
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ForwardedSrcCE;
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ForwardedSrcCE = 0;
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcBEPre;
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcBEPre = 0;
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUAdrRawE;
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUAdrRawE = 0;
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondMaskInvB;
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondMaskInvB = 0;
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__Shift;
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__Shift = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT____VdfgRegularize_h05c73dcc_0_0;
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT____VdfgRegularize_h05c73dcc_0_0 = 0;
    CData/*5:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__TruncAmt;
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__TruncAmt = 0;
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64;
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64 = 0;
    IData/*31:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Shifted;
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Shifted = 0;
    IData/*31:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Srdhm;
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Srdhm = 0;
    CData/*4:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__RShift;
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__RShift = 0;
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__AB;
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__AB = 0;
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Nudged;
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Nudged = 0;
    QData/*32:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Biased;
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Biased = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LSULoadAccessFaultM;
    testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LSULoadAccessFaultM = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LSUStoreAmoAccessFaultM;
    testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LSUStoreAmoAccessFaultM = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__lsu__DOT__SelDTIM;
    testbench__DOT__dut__DOT__core__DOT__lsu__DOT__SelDTIM = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__SizeMisalignedM;
    testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__SizeMisalignedM = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__PMAAccessFault;
    testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__PMAAccessFault = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__AccessRW;
    testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__AccessRW = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__adrdecs__DOT____Vcellout__dtimdec____pinNumber8;
    testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__adrdecs__DOT____Vcellout__dtimdec____pinNumber8 = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__adrdecs__DOT____Vcellout__iromdec____pinNumber8;
    testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__adrdecs__DOT____Vcellout__iromdec____pinNumber8 = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushECause;
    testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushECause = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushMCause;
    testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushMCause = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__IllegalInstrFaultM;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__IllegalInstrFaultM = 0;
    SData/*11:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIP_REGW;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIP_REGW = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__BreakpointFaultM;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__BreakpointFaultM = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__pmd__DOT__wfiM;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__pmd__DOT__wfiM = 0;
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM = 0;
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRCReadValM;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRCReadValM = 0;
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRSrcM;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRSrcM = 0;
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRRWM;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRRWM = 0;
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRRSM;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRRSM = 0;
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRRCM;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRRCM = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRCAccessM;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRCAccessM = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 0;
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRReadVal2M;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRReadVal2M = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__InstrValidNotFlushedM;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__InstrValidNotFlushedM = 0;
    CData/*5:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__entry;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__entry = 0;
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_4;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_4 = 0;
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_5;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_5 = 0;
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_6;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_6 = 0;
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_7;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_7 = 0;
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_8;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_8 = 0;
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_9;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_9 = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__BothInstrAccessFaultM;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__BothInstrAccessFaultM = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__BothInstrPageFaultM;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__BothInstrPageFaultM = 0;
    SData/*11:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__PendingIntsM;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__PendingIntsM = 0;
    SData/*11:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__EnabledIntsM;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__EnabledIntsM = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_2;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_2 = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_3;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_3 = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_4;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_4 = 0;
    VlWide<4>/*127:0*/ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__ProdM;
    VL_ZERO_W(128, testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__ProdM);
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__0__KET____DOT__divstep____pinNumber4;
    testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__0__KET____DOT__divstep____pinNumber4 = 0;
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__1__KET____DOT__divstep____pinNumber4;
    testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__1__KET____DOT__divstep____pinNumber4 = 0;
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__2__KET____DOT__divstep____pinNumber4;
    testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__2__KET____DOT__divstep____pinNumber4 = 0;
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT__WShift;
    testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT__WShift = 0;
    VlWide<3>/*64:0*/ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3;
    VL_ZERO_W(65, testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3);
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT__WShift;
    testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT__WShift = 0;
    VlWide<3>/*64:0*/ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3;
    VL_ZERO_W(65, testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3);
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT__WShift;
    testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT__WShift = 0;
    VlWide<3>/*64:0*/ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3;
    VL_ZERO_W(65, testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3);
    QData/*63:0*/ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT__WShift;
    testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT__WShift = 0;
    VlWide<3>/*64:0*/ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3;
    VL_ZERO_W(65, testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3);
    CData/*0:0*/ testbench__DOT__watchdog__DOT__WatchDogTimeOut;
    testbench__DOT__watchdog__DOT__WatchDogTimeOut = 0;
    CData/*0:0*/ testbench__DOT__watchdog__DOT__SameTrapPCTimeOut;
    testbench__DOT__watchdog__DOT__SameTrapPCTimeOut = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_3_0;
    __VdfgRegularize_hd87f99a1_3_0 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_3_5;
    __VdfgRegularize_hd87f99a1_3_5 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_3_7;
    __VdfgRegularize_hd87f99a1_3_7 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_3_15;
    __VdfgRegularize_hd87f99a1_3_15 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_3_16;
    __VdfgRegularize_hd87f99a1_3_16 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_3_17;
    __VdfgRegularize_hd87f99a1_3_17 = 0;
    CData/*4:0*/ __VdfgRegularize_hd87f99a1_3_21;
    __VdfgRegularize_hd87f99a1_3_21 = 0;
    std::string __Vtask_testbench__DOT__findSymbols__2__addrFile;
    std::string __Vtask_testbench__DOT__findSymbols__2__labFile;
    QData/*63:0*/ __Vtask_testbench__DOT__findSymbols__2__tohost;
    __Vtask_testbench__DOT__findSymbols__2__tohost = 0;
    QData/*63:0*/ __Vtask_testbench__DOT__findSymbols__2__beginSig;
    __Vtask_testbench__DOT__findSymbols__2__beginSig = 0;
    IData/*31:0*/ __Vtask_testbench__DOT__findSymbols__2__addrFD;
    __Vtask_testbench__DOT__findSymbols__2__addrFD = 0;
    IData/*31:0*/ __Vtask_testbench__DOT__findSymbols__2__labFD;
    __Vtask_testbench__DOT__findSymbols__2__labFD = 0;
    QData/*63:0*/ __Vtask_testbench__DOT__findSymbols__2__adr;
    __Vtask_testbench__DOT__findSymbols__2__adr = 0;
    std::string __Vtask_testbench__DOT__findSymbols__2__label;
    std::string __Vfunc_testbench__DOT__stripElfSuffix__3__Vfuncout;
    std::string __Vfunc_testbench__DOT__stripElfSuffix__3__name;
    IData/*31:0*/ __Vfunc_testbench__DOT__genblk2__DOT__IROMWord__4__Vfuncout;
    __Vfunc_testbench__DOT__genblk2__DOT__IROMWord__4__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_testbench__DOT__genblk2__DOT__IROMWord__4__i;
    __Vfunc_testbench__DOT__genblk2__DOT__IROMWord__4__i = 0;
    IData/*31:0*/ __Vfunc_testbench__DOT__genblk2__DOT__IROMWord__5__Vfuncout;
    __Vfunc_testbench__DOT__genblk2__DOT__IROMWord__5__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_testbench__DOT__genblk2__DOT__IROMWord__5__i;
    __Vfunc_testbench__DOT__genblk2__DOT__IROMWord__5__i = 0;
    CData/*7:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    CData/*5:0*/ __Vdly__testbench__DOT__stallinjector__DOT__StallLength;
    __Vdly__testbench__DOT__stallinjector__DOT__StallLength = 0;
    CData/*5:0*/ __Vdly__testbench__DOT__stallinjector__DOT__StallDelay;
    __Vdly__testbench__DOT__stallinjector__DOT__StallDelay = 0;
    IData/*31:0*/ __Vdly__testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpCount;
    __Vdly__testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpCount = 0;
    CData/*1:0*/ __Vdly__testbench__DOT__dut__DOT__core__DOT__ifu__DOT__immu__DOT__ITLBWalkFaultHeldF;
    __Vdly__testbench__DOT__dut__DOT__core__DOT__ifu__DOT__immu__DOT__ITLBWalkFaultHeldF = 0;
    SData/*11:0*/ __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MIP_REGW_writeable;
    __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MIP_REGW_writeable = 0;
    SData/*11:0*/ __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIE_REGW;
    __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIE_REGW = 0;
    CData/*0:0*/ __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_MIE;
    __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_MIE = 0;
    CData/*1:0*/ __Vdly__testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__state;
    __Vdly__testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__state = 0;
    CData/*4:0*/ __Vdly__testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__step;
    __Vdly__testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__step = 0;
    IData/*31:0*/ __Vdly__testbench__DOT__watchdog__DOT__SameTrapPCCount;
    __Vdly__testbench__DOT__watchdog__DOT__SameTrapPCCount = 0;
    CData/*0:0*/ __VdlySet__testbench__DOT__Signature__v0;
    __VdlySet__testbench__DOT__Signature__v0 = 0;
    QData/*63:0*/ __VdlyVal__testbench__DOT__Signature__v5;
    __VdlyVal__testbench__DOT__Signature__v5 = 0;
    CData/*2:0*/ __VdlyDim0__testbench__DOT__Signature__v5;
    __VdlyDim0__testbench__DOT__Signature__v5 = 0;
    CData/*0:0*/ __VdlySet__testbench__DOT__Signature__v5;
    __VdlySet__testbench__DOT__Signature__v5 = 0;
    IData/*31:0*/ __VdlyVal__testbench__DOT__Signature__v6;
    __VdlyVal__testbench__DOT__Signature__v6 = 0;
    CData/*5:0*/ __VdlyLsb__testbench__DOT__Signature__v6;
    __VdlyLsb__testbench__DOT__Signature__v6 = 0;
    CData/*2:0*/ __VdlyDim0__testbench__DOT__Signature__v6;
    __VdlyDim0__testbench__DOT__Signature__v6 = 0;
    CData/*0:0*/ __VdlySet__testbench__DOT__Signature__v6;
    __VdlySet__testbench__DOT__Signature__v6 = 0;
    CData/*7:0*/ __VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v0;
    __VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v0 = 0;
    IData/*19:0*/ __VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v0;
    __VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v0 = 0;
    CData/*0:0*/ __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v0;
    __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v0 = 0;
    CData/*7:0*/ __VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v1;
    __VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v1 = 0;
    IData/*19:0*/ __VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v1;
    __VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v1 = 0;
    CData/*0:0*/ __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v1;
    __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v1 = 0;
    CData/*7:0*/ __VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v2;
    __VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v2 = 0;
    IData/*19:0*/ __VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v2;
    __VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v2 = 0;
    CData/*0:0*/ __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v2;
    __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v2 = 0;
    CData/*7:0*/ __VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v3;
    __VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v3 = 0;
    IData/*19:0*/ __VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v3;
    __VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v3 = 0;
    CData/*0:0*/ __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v3;
    __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v3 = 0;
    CData/*7:0*/ __VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v4;
    __VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v4 = 0;
    IData/*19:0*/ __VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v4;
    __VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v4 = 0;
    CData/*0:0*/ __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v4;
    __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v4 = 0;
    CData/*7:0*/ __VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v5;
    __VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v5 = 0;
    IData/*19:0*/ __VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v5;
    __VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v5 = 0;
    CData/*0:0*/ __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v5;
    __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v5 = 0;
    CData/*7:0*/ __VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v6;
    __VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v6 = 0;
    IData/*19:0*/ __VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v6;
    __VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v6 = 0;
    CData/*0:0*/ __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v6;
    __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v6 = 0;
    CData/*7:0*/ __VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v7;
    __VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v7 = 0;
    IData/*19:0*/ __VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v7;
    __VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v7 = 0;
    CData/*0:0*/ __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v7;
    __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v7 = 0;
    QData/*63:0*/ __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v0;
    __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v0 = 0;
    QData/*63:0*/ __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v1;
    __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v1 = 0;
    QData/*63:0*/ __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v2;
    __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v2 = 0;
    QData/*63:0*/ __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v3;
    __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v3 = 0;
    QData/*63:0*/ __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v4;
    __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v4 = 0;
    QData/*63:0*/ __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v5;
    __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v5 = 0;
    QData/*63:0*/ __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v6;
    __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v6 = 0;
    QData/*63:0*/ __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW__v0;
    __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW__v0 = 0;
    QData/*63:0*/ __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW__v1;
    __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW__v1 = 0;
    QData/*63:0*/ __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW__v2;
    __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW__v2 = 0;
    QData/*63:0*/ __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW__v3;
    __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW__v3 = 0;
    VlWide<4>/*127:0*/ __Vtemp_7;
    VlWide<4>/*127:0*/ __Vtemp_8;
    VlWide<4>/*127:0*/ __Vtemp_9;
    VlWide<4>/*127:0*/ __Vtemp_30;
    VlWide<4>/*127:0*/ __Vtemp_31;
    VlWide<3>/*95:0*/ __Vtemp_33;
    VlWide<3>/*95:0*/ __Vtemp_34;
    VlWide<3>/*95:0*/ __Vtemp_35;
    VlWide<3>/*95:0*/ __Vtemp_41;
    VlWide<3>/*95:0*/ __Vtemp_42;
    VlWide<3>/*95:0*/ __Vtemp_43;
    VlWide<3>/*95:0*/ __Vtemp_57;
    VlWide<3>/*95:0*/ __Vtemp_58;
    VlWide<3>/*95:0*/ __Vtemp_59;
    VlWide<4>/*127:0*/ __Vtemp_64;
    VlWide<4>/*127:0*/ __Vtemp_65;
    VlWide<3>/*95:0*/ __Vtemp_68;
    VlWide<3>/*95:0*/ __Vtemp_69;
    VlWide<3>/*95:0*/ __Vtemp_70;
    VlWide<3>/*95:0*/ __Vtemp_72;
    VlWide<3>/*95:0*/ __Vtemp_73;
    VlWide<3>/*95:0*/ __Vtemp_74;
    VlWide<3>/*95:0*/ __Vtemp_75;
    VlWide<3>/*95:0*/ __Vtemp_76;
    // Body
    __Vdly__testbench__DOT__dut__DOT__core__DOT__ifu__DOT__immu__DOT__ITLBWalkFaultHeldF 
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__immu__DOT__ITLBWalkFaultHeldF;
    __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v0 = 0U;
    __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v1 = 0U;
    __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v2 = 0U;
    __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v3 = 0U;
    __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v4 = 0U;
    __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v5 = 0U;
    __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v6 = 0U;
    __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v7 = 0U;
    __Vdly__testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpCount 
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpCount;
    __Vdly__testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__step 
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__step;
    __Vdly__testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__state 
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__state;
    __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_MIE 
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_MIE;
    __Vdly__testbench__DOT__watchdog__DOT__SameTrapPCCount 
        = vlSelfRef.testbench__DOT__watchdog__DOT__SameTrapPCCount;
    __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIE_REGW 
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIE_REGW;
    __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MIP_REGW_writeable 
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MIP_REGW_writeable;
    __VdlySet__testbench__DOT__Signature__v0 = 0U;
    __VdlySet__testbench__DOT__Signature__v5 = 0U;
    __VdlySet__testbench__DOT__Signature__v6 = 0U;
    __Vdly__testbench__DOT__stallinjector__DOT__StallLength 
        = vlSelfRef.testbench__DOT__stallinjector__DOT__StallLength;
    __Vdly__testbench__DOT__stallinjector__DOT__StallDelay 
        = vlSelfRef.testbench__DOT__stallinjector__DOT__StallDelay;
    if (VL_UNLIKELY((((((IData)(vlSelfRef.testbench__DOT__TohostStore) 
                        & (0x101U == (0xffffU & (IData)(
                                                        (((std::string{"SD"} 
                                                           == vlSymsp->TOP__testbench__DOT__it__DOT__mdec.name)
                                                           ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM
                                                           : 
                                                          (((QData)((IData)(vlSelfRef.testbench__DOT__TohostHi)) 
                                                            << 0x20U) 
                                                           | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM)))) 
                                                         >> 0x30U))))) 
                       & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
                          >> 6U)) & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM)))))) {
        VL_WRITEF_NX("%c",0,8,(0xffU & (IData)(((std::string{"SD"} 
                                                 == vlSymsp->TOP__testbench__DOT__it__DOT__mdec.name)
                                                 ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM
                                                 : 
                                                (((QData)((IData)(vlSelfRef.testbench__DOT__TohostHi)) 
                                                  << 0x20U) 
                                                 | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM)))))));
        if (VL_UNLIKELY(((0U != vlSelfRef.testbench__DOT__uartoutfile)))) {
            VL_FWRITEF_NX(vlSelfRef.testbench__DOT__uartoutfile,"%c",0,
                          8,(0xffU & (IData)(((std::string{"SD"} 
                                               == vlSymsp->TOP__testbench__DOT__it__DOT__mdec.name)
                                               ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM
                                               : (((QData)((IData)(vlSelfRef.testbench__DOT__TohostHi)) 
                                                   << 0x20U) 
                                                  | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM)))))));
            if (vlSelfRef.testbench__DOT__uartoutfile) { VL_FFLUSH_I(vlSelfRef.testbench__DOT__uartoutfile); }
        }
    }
    if (VL_UNLIKELY((((((0ULL == vlSelfRef.testbench__DOT__PCM) 
                        & (0U == vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) 
                       & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
                          >> 6U)) & (IData)(vlSelfRef.testbench__DOT__PrevPCZero))))) {
        VL_WRITEF_NX("[%0t] %%Error: testbench.sv:691: Assertion failed in %Ntestbench: Program fetched illegal instruction 0x00000000 from address 0x00000000 twice in a row.  Usually due to fault with no fault handler.\n",0,
                     64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/user/RV64IMC_neural_network_acceleration_cvw/testbench/testbench.sv", 691, "");
        VL_WRITEF_NX("[%0t] %%Fatal: testbench.sv:692: Assertion failed in %Ntestbench\n",0,
                     64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/user/RV64IMC_neural_network_acceleration_cvw/testbench/testbench.sv", 692, "", false);
    }
    if (VL_UNLIKELY(((4U == (IData)(vlSelfRef.testbench__DOT__CurrState))))) {
        VL_READMEM_N(true, 64, 1048576, 0, VL_CVT_PACK_STR_NN(vlSelfRef.testbench__DOT__memfilename)
                     ,  &(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM)
                     , 0, ~0ULL);
    }
    if (VL_UNLIKELY(((4U == (IData)(vlSelfRef.testbench__DOT__CurrState))))) {
        VL_READMEM_N(true, 64, 1048576, 0, VL_CVT_PACK_STR_NN(vlSelfRef.testbench__DOT__memfilename)
                     ,  &(vlSelfRef.testbench__DOT__genblk2__DOT__IROMImage)
                     , 0, ~0ULL);
        vlSelfRef.testbench__DOT__genblk2__DOT__iromimage__DOT__unnamedblk3__DOT__i = 0U;
        while ((0x100000U > vlSelfRef.testbench__DOT__genblk2__DOT__iromimage__DOT__unnamedblk3__DOT__i)) {
            __Vfunc_testbench__DOT__genblk2__DOT__IROMWord__4__i 
                = VL_MULS_III(32, (IData)(2U), vlSelfRef.testbench__DOT__genblk2__DOT__iromimage__DOT__unnamedblk3__DOT__i);
            __Vfunc_testbench__DOT__genblk2__DOT__IROMWord__4__Vfuncout 
                = (IData)((vlSelfRef.testbench__DOT__genblk2__DOT__IROMImage
                           [(0xfffffU & VL_DIVS_III(32, __Vfunc_testbench__DOT__genblk2__DOT__IROMWord__4__i, (IData)(2U)))] 
                           >> (0x3fU & VL_MULS_III(32, (IData)(0x20U), 
                                                   VL_MODDIVS_III(32, __Vfunc_testbench__DOT__genblk2__DOT__IROMWord__4__i, (IData)(2U))))));
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__bank0__DOT__ROM[(0xfffffU 
                                                                                & vlSelfRef.testbench__DOT__genblk2__DOT__iromimage__DOT__unnamedblk3__DOT__i)] 
                = __Vfunc_testbench__DOT__genblk2__DOT__IROMWord__4__Vfuncout;
            __Vfunc_testbench__DOT__genblk2__DOT__IROMWord__5__i 
                = ((IData)(1U) + VL_MULS_III(32, (IData)(2U), vlSelfRef.testbench__DOT__genblk2__DOT__iromimage__DOT__unnamedblk3__DOT__i));
            __Vfunc_testbench__DOT__genblk2__DOT__IROMWord__5__Vfuncout 
                = (IData)((vlSelfRef.testbench__DOT__genblk2__DOT__IROMImage
                           [(0xfffffU & VL_DIVS_III(32, __Vfunc_testbench__DOT__genblk2__DOT__IROMWord__5__i, (IData)(2U)))] 
                           >> (0x3fU & VL_MULS_III(32, (IData)(0x20U), 
                                                   VL_MODDIVS_III(32, __Vfunc_testbench__DOT__genblk2__DOT__IROMWord__5__i, (IData)(2U))))));
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__bank1__DOT__ROM[(0xfffffU 
                                                                                & vlSelfRef.testbench__DOT__genblk2__DOT__iromimage__DOT__unnamedblk3__DOT__i)] 
                = __Vfunc_testbench__DOT__genblk2__DOT__IROMWord__5__Vfuncout;
            vlSelfRef.testbench__DOT__genblk2__DOT__iromimage__DOT__unnamedblk3__DOT__i 
                = ((IData)(1U) + vlSelfRef.testbench__DOT__genblk2__DOT__iromimage__DOT__unnamedblk3__DOT__i);
        }
    }
    vlSelfRef.testbench__DOT__watchdog__DOT__WatchDogTimerCount 
        = ((vlSelfRef.testbench__DOT__watchdog__DOT__OldPCW 
            == vlSelfRef.testbench__DOT__watchdog__DOT__PCW)
            ? ((IData)(1U) + vlSelfRef.testbench__DOT__watchdog__DOT__WatchDogTimerCount)
            : 0U);
    if (vlSelfRef.testbench__DOT__TestBenchReset) {
        vlSelfRef.testbench__DOT__test = 0U;
    }
    if ((std::string{"coremark"} == vlSelfRef.testbench__DOT__TEST)) {
        if (VL_UNLIKELY((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__EcallFaultM))) {
            VL_WRITEF_NX("Benchmark: coremark is done.\n",0);
            VL_FINISH_MT("/home/user/RV64IMC_neural_network_acceleration_cvw/testbench/testbench.sv", 305, "");
        }
    }
    if ((1U == (IData)(vlSelfRef.testbench__DOT__CurrState))) {
        if ((std::string{"buildroot"} == vlSelfRef.testbench__DOT__TEST)) {
            vlSelfRef.testbench__DOT__memfilename = 
                VL_CONCATN_NNN(vlSelfRef.testbench__DOT__RISCV_DIR, 
                               std::string{"/linux-testvectors/ram.bin"});
            vlSelfRef.testbench__DOT__elffilename = 
                std::string{"buildroot"};
            vlSelfRef.testbench__DOT__ProgramAddrMapFile 
                = VL_CONCATN_NNN(vlSelfRef.testbench__DOT__RISCV_DIR, 
                                 std::string{"/buildroot/output/images/disassembly/vmlinux.objdump.addr"});
            vlSelfRef.testbench__DOT__ProgramLabelMapFile 
                = VL_CONCATN_NNN(vlSelfRef.testbench__DOT__RISCV_DIR, 
                                 std::string{"/buildroot/output/images/disassembly/vmlinux.objdump.lab"});
        } else if ((std::string{"fpga"} == vlSelfRef.testbench__DOT__TEST)) {
            vlSelfRef.testbench__DOT__memfilename = 
                VL_CONCATN_NNN(vlSelfRef.testbench__DOT__WALLY_DIR, 
                               std::string{"/fpga/src/data.mem"});
            vlSelfRef.testbench__DOT__ProgramAddrMapFile 
                = VL_CONCATN_NNN(vlSelfRef.testbench__DOT__WALLY_DIR, 
                                 std::string{"/fpga/zsbl/bin/boot.objdump.addr"});
            vlSelfRef.testbench__DOT__ProgramLabelMapFile 
                = VL_CONCATN_NNN(vlSelfRef.testbench__DOT__WALLY_DIR, 
                                 std::string{"/fpga/zsbl/bin/boot.objdump.lab"});
        } else {
            vlSelfRef.testbench__DOT__elffilename = vlSelfRef.testbench__DOT__elfPaths.at(vlSelfRef.testbench__DOT__test);
            vlSelfRef.testbench__DOT__memfilename = 
                VL_CONCATN_NNN(vlSelfRef.testbench__DOT__elffilename, 
                               std::string{".memfile"});
            vlSelfRef.testbench__DOT__ProgramAddrMapFile 
                = VL_CONCATN_NNN(vlSelfRef.testbench__DOT__elffilename, 
                                 std::string{".objdump.addr"});
            vlSelfRef.testbench__DOT__ProgramLabelMapFile 
                = VL_CONCATN_NNN(vlSelfRef.testbench__DOT__elffilename, 
                                 std::string{".objdump.lab"});
            if (VL_UNLIKELY(((0U != VL_SYSTEM_IN(VL_CONCATN_NNN(
                                                                VL_CONCATN_NNN(
                                                                               VL_CONCATN_NNN(
                                                                                VL_CONCATN_NNN(
                                                                                VL_CONCATN_NNN(
                                                                                VL_CONCATN_NNN(
                                                                                VL_CONCATN_NNN(
                                                                                std::string{"make -s -f "}, vlSelfRef.testbench__DOT__WALLY_DIR), 
                                                                                std::string{"/testbench/Makefile WALLY="}), vlSelfRef.testbench__DOT__WALLY_DIR), 
                                                                                std::string{" "}), vlSelfRef.testbench__DOT__memfilename), 
                                                                               std::string{" "}), vlSelfRef.testbench__DOT__ProgramAddrMapFile)))))) {
                VL_WRITEF_NX("Error: Could not build %@ and the label maps of %@\n",0,
                             -1,&(vlSelfRef.testbench__DOT__memfilename),
                             -1,&(vlSelfRef.testbench__DOT__elffilename));
            }
        }
        if (VL_LIKELY((((std::string{"buildroot"} == vlSelfRef.testbench__DOT__TEST) 
                        | (std::string{"fpga"} == vlSelfRef.testbench__DOT__TEST))))) {
            vlSelfRef.testbench__DOT__tohost_addr = 0ULL;
            vlSelfRef.testbench__DOT__begin_signature_addr = 0ULL;
        } else {
            __Vtask_testbench__DOT__findSymbols__2__labFile 
                = vlSelfRef.testbench__DOT__ProgramLabelMapFile;
            __Vtask_testbench__DOT__findSymbols__2__addrFile 
                = vlSelfRef.testbench__DOT__ProgramAddrMapFile;
            __Vtask_testbench__DOT__findSymbols__2__adr = 0;
            __Vtask_testbench__DOT__findSymbols__2__label.clear();
            __Vtask_testbench__DOT__findSymbols__2__tohost = 0ULL;
            __Vtask_testbench__DOT__findSymbols__2__beginSig = 0ULL;
            __Vtask_testbench__DOT__findSymbols__2__addrFD 
                = VL_FOPEN_NN(VL_CVT_PACK_STR_NN(__Vtask_testbench__DOT__findSymbols__2__addrFile)
                              , std::string{"r"});
            ;
            __Vtask_testbench__DOT__findSymbols__2__labFD 
                = VL_FOPEN_NN(VL_CVT_PACK_STR_NN(__Vtask_testbench__DOT__findSymbols__2__labFile)
                              , std::string{"r"});
            ;
            if (VL_UNLIKELY((((0U == __Vtask_testbench__DOT__findSymbols__2__addrFD) 
                              | (0U == __Vtask_testbench__DOT__findSymbols__2__labFD))))) {
                VL_WRITEF_NX("Error: Could not open the label maps %@ and %@\n",0,
                             -1,&(__Vtask_testbench__DOT__findSymbols__2__addrFile),
                             -1,&(__Vtask_testbench__DOT__findSymbols__2__labFile));
            } else {
                while (((1U == VL_FSCANF_INX(__Vtask_testbench__DOT__findSymbols__2__addrFD,"%x",0,
                                             64,&(__Vtask_testbench__DOT__findSymbols__2__adr)) ) 
                        && (1U == VL_FSCANF_INX(__Vtask_testbench__DOT__findSymbols__2__labFD,"%s",0,
                                                -1,
                                                &(__Vtask_testbench__DOT__findSymbols__2__label)) ))) {
                    if ((std::string{"tohost"} == __Vtask_testbench__DOT__findSymbols__2__label)) {
                        __Vtask_testbench__DOT__findSymbols__2__tohost 
                            = __Vtask_testbench__DOT__findSymbols__2__adr;
                    } else if ((std::string{"begin_signature"} 
                                == __Vtask_testbench__DOT__findSymbols__2__label)) {
                        __Vtask_testbench__DOT__findSymbols__2__beginSig 
                            = __Vtask_testbench__DOT__findSymbols__2__adr;
                    }
                }
            }
            if (VL_UNLIKELY(((0U != __Vtask_testbench__DOT__findSymbols__2__addrFD)))) {
                VL_FCLOSE_I(__Vtask_testbench__DOT__findSymbols__2__addrFD); }
            if (VL_UNLIKELY(((0U != __Vtask_testbench__DOT__findSymbols__2__labFD)))) {
                VL_FCLOSE_I(__Vtask_testbench__DOT__findSymbols__2__labFD); }
            vlSelfRef.testbench__DOT__tohost_addr = __Vtask_testbench__DOT__findSymbols__2__tohost;
            vlSelfRef.testbench__DOT__begin_signature_addr 
                = __Vtask_testbench__DOT__findSymbols__2__beginSig;
        }
        if (VL_UNLIKELY(((0U != vlSelfRef.testbench__DOT__UART_LOG)))) {
            vlSelfRef.testbench__DOT__uartoutfilename 
                = vlSelfRef.testbench__DOT__UART_LOG_FILE;
            vlSelfRef.testbench__DOT__uartoutfile = VL_FOPEN_NN(
                                                                VL_CVT_PACK_STR_NN(vlSelfRef.testbench__DOT__uartoutfilename)
                                                                , 
                                                                std::string{"w"});
            ;
        } else {
            vlSelfRef.testbench__DOT__uartoutfile = 0U;
        }
    }
    if ((8U == (IData)(vlSelfRef.testbench__DOT__CurrState))) {
        if (vlSelfRef.testbench__DOT__PrevPCZero) {
            vlSelfRef.testbench__DOT__totalerrors = 
                ((IData)(1U) + vlSelfRef.testbench__DOT__totalerrors);
        }
        if (VL_UNLIKELY(((0U != vlSelfRef.testbench__DOT__uartoutfile)))) {
            VL_FCLOSE_I(vlSelfRef.testbench__DOT__uartoutfile); }
        if (VL_UNLIKELY(((std::string{"embench"} == vlSelfRef.testbench__DOT__TEST)))) {
            VL_WRITEF_NX("Embench Benchmark: %@ is done.\n",0,
                         -1,&(vlSelfRef.testbench__DOT__elffilename));
            vlSelfRef.testbench__DOT__outputfile = 
                VL_CONCATN_NNN(([&]() {
                        __Vfunc_testbench__DOT__stripElfSuffix__3__name 
                            = vlSelfRef.testbench__DOT__elffilename;
                        __Vfunc_testbench__DOT__stripElfSuffix__3__Vfuncout 
                            = ((VL_LTS_III(32, 4U, 
                                           VL_LEN_IN(__Vfunc_testbench__DOT__stripElfSuffix__3__name)) 
                                & (std::string{".elf"} 
                                   == VL_SUBSTR_N(__Vfunc_testbench__DOT__stripElfSuffix__3__name,
                                                  (VL_LEN_IN(__Vfunc_testbench__DOT__stripElfSuffix__3__name) 
                                                   - (IData)(4U)),
                                                  (VL_LEN_IN(__Vfunc_testbench__DOT__stripElfSuffix__3__name) 
                                                   - (IData)(1U)))))
                                ? VL_SUBSTR_N(__Vfunc_testbench__DOT__stripElfSuffix__3__name,0U,
                                              (VL_LEN_IN(__Vfunc_testbench__DOT__stripElfSuffix__3__name) 
                                               - (IData)(5U)))
                                : __Vfunc_testbench__DOT__stripElfSuffix__3__name);
                    }(), __Vfunc_testbench__DOT__stripElfSuffix__3__Vfuncout), 
                               std::string{".sim.output"});
            vlSelfRef.testbench__DOT__outputFilePointer 
                = VL_FOPEN_NN(VL_CVT_PACK_STR_NN(vlSelfRef.testbench__DOT__outputfile)
                              , std::string{"w"});
            ;
            VL_FWRITEF_NX(vlSelfRef.testbench__DOT__outputFilePointer,"%x\n%x\n%x\n%x\n%x\n",0,
                          64,vlSelfRef.testbench__DOT__Signature
                          [0U],64,vlSelfRef.testbench__DOT__Signature
                          [1U],64,vlSelfRef.testbench__DOT__Signature
                          [2U],64,vlSelfRef.testbench__DOT__Signature
                          [3U],64,vlSelfRef.testbench__DOT__Signature
                          [4U]);
            VL_FCLOSE_I(vlSelfRef.testbench__DOT__outputFilePointer); VL_WRITEF_NX("Embench Benchmark: created output file: %@\n",0,
                                                                                -1,
                                                                                &(vlSelfRef.testbench__DOT__outputfile));
        } else if (VL_UNLIKELY(((((std::string{"buildroot"} 
                                   == vlSelfRef.testbench__DOT__TEST) 
                                  | (std::string{"fpga"} 
                                     == vlSelfRef.testbench__DOT__TEST)) 
                                 | (std::string{"coremark"} 
                                    == vlSelfRef.testbench__DOT__TEST))))) {
            VL_WRITEF_NX("%@ is done.\n",0,-1,&(vlSelfRef.testbench__DOT__TEST));
        } else if ((1U == vlSelfRef.testbench__DOT__TohostValue)) {
            VL_WRITEF_NX("%@ succeeded.  Brilliant!!!\n",0,
                         -1,&(vlSelfRef.testbench__DOT__elffilename));
        } else {
            vlSelfRef.testbench__DOT__totalerrors = 
                ((IData)(1U) + vlSelfRef.testbench__DOT__totalerrors);
            if ((0U == vlSelfRef.testbench__DOT__TohostValue)) {
                VL_WRITEF_NX("  Error on test %@: halted without reporting a result to tohost\n",0,
                             -1,&(vlSelfRef.testbench__DOT__elffilename));
            } else {
                VL_WRITEF_NX("  Error on test %@: tohost = %0# (test exit code %0#)\n",0,
                             -1,&(vlSelfRef.testbench__DOT__elffilename),
                             32,vlSelfRef.testbench__DOT__TohostValue,
                             32,VL_SHIFTR_III(32,32,32, vlSelfRef.testbench__DOT__TohostValue, 1U));
            }
            VL_WRITEF_NX("%@ failed. :(\n",0,-1,&(vlSelfRef.testbench__DOT__elffilename));
        }
        vlSelfRef.testbench__DOT__test = ((IData)(1U) 
                                          + vlSelfRef.testbench__DOT__test);
        if (VL_UNLIKELY(((vlSelfRef.testbench__DOT__test 
                          == vlSelfRef.testbench__DOT__NumTests)))) {
            if ((0U == vlSelfRef.testbench__DOT__totalerrors)) {
                VL_WRITEF_NX("SUCCESS! All tests ran without failures.\n",0);
            } else {
                VL_WRITEF_NX("FAIL: %11d test programs had errors\n",0,
                             32,vlSelfRef.testbench__DOT__totalerrors);
            }
            VL_FINISH_MT("/home/user/RV64IMC_neural_network_acceleration_cvw/testbench/testbench.sv", 380, "");
        }
    }
    if ((1U == (IData)(vlSelfRef.testbench__DOT__CurrState))) {
        __VdlySet__testbench__DOT__Signature__v0 = 1U;
        vlSelfRef.testbench__DOT__ResetCount = 0U;
        vlSelfRef.testbench__DOT__TohostHi = 0U;
        vlSelfRef.testbench__DOT__TohostValue = 0U;
    } else {
        if (((((0ULL != vlSelfRef.testbench__DOT__begin_signature_addr) 
               & (0x28ULL > vlSelfRef.testbench__DOT__SigOffset)) 
              & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
                 >> 6U)) & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM)))) {
            if ((std::string{"SD"} == vlSymsp->TOP__testbench__DOT__it__DOT__mdec.name)) {
                vlSelfRef.testbench__DOT____Vlvbound_h9f0cc92a__0 
                    = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM;
                if ((4U >= (7U & (IData)((vlSelfRef.testbench__DOT__SigOffset 
                                          >> 3U))))) {
                    __VdlyVal__testbench__DOT__Signature__v5 
                        = vlSelfRef.testbench__DOT____Vlvbound_h9f0cc92a__0;
                    __VdlyDim0__testbench__DOT__Signature__v5 
                        = (7U & (IData)((vlSelfRef.testbench__DOT__SigOffset 
                                         >> 3U)));
                    __VdlySet__testbench__DOT__Signature__v5 = 1U;
                }
            } else if ((std::string{"SW"} == vlSymsp->TOP__testbench__DOT__it__DOT__mdec.name)) {
                vlSelfRef.testbench__DOT____Vlvbound_h9d28fb55__0 
                    = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM);
                if ((4U >= (7U & (IData)((vlSelfRef.testbench__DOT__SigOffset 
                                          >> 3U))))) {
                    __VdlyVal__testbench__DOT__Signature__v6 
                        = vlSelfRef.testbench__DOT____Vlvbound_h9d28fb55__0;
                    __VdlyLsb__testbench__DOT__Signature__v6 
                        = (0x3fU & VL_SHIFTL_III(6,32,32, 
                                                 (1U 
                                                  & (IData)(
                                                            (vlSelfRef.testbench__DOT__SigOffset 
                                                             >> 2U))), 5U));
                    __VdlyDim0__testbench__DOT__Signature__v6 
                        = (7U & (IData)((vlSelfRef.testbench__DOT__SigOffset 
                                         >> 3U)));
                    __VdlySet__testbench__DOT__Signature__v6 = 1U;
                }
            }
        }
        if ((5U == (IData)(vlSelfRef.testbench__DOT__CurrState))) {
            vlSelfRef.testbench__DOT__ResetCount = vlSelfRef.testbench__DOT__RstCounter__DOT__qnext;
        }
        if ((((((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM 
                 == (4ULL + vlSelfRef.testbench__DOT__tohost_addr)) 
                & (0ULL != vlSelfRef.testbench__DOT__tohost_addr)) 
               & (std::string{"SW"} == vlSymsp->TOP__testbench__DOT__it__DOT__mdec.name)) 
              & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
                 >> 6U)) & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM)))) {
            vlSelfRef.testbench__DOT__TohostHi = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM);
        }
        if (vlSelfRef.testbench__DOT__TohostWrite) {
            vlSelfRef.testbench__DOT__TohostValue = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM);
        }
    }
    __Vdly__testbench__DOT__dut__DOT__core__DOT__ifu__DOT__immu__DOT__ITLBWalkFaultHeldF 
        = ((1U & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync) 
                  | (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallF))))
            ? 0U : (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__immu__DOT__ITLBWalkFaultHeldF));
    if (((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM)) 
         & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__we))) {
        if ((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__ByteMaskM))) {
            __VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v0 
                = (0xffU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LittleEndianWriteDataM));
            __VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v0 
                = (0xfffffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__DTIMAdr 
                                       >> 3U)));
            __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v0 = 1U;
        }
        if ((2U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__ByteMaskM))) {
            __VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v1 
                = (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LittleEndianWriteDataM 
                                    >> 8U)));
            __VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v1 
                = (0xfffffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__DTIMAdr 
                                       >> 3U)));
            __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v1 = 1U;
        }
        if ((4U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__ByteMaskM))) {
            __VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v2 
                = (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LittleEndianWriteDataM 
                                    >> 0x10U)));
            __VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v2 
                = (0xfffffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__DTIMAdr 
                                       >> 3U)));
            __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v2 = 1U;
        }
        if ((8U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__ByteMaskM))) {
            __VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v3 
                = (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LittleEndianWriteDataM 
                                    >> 0x18U)));
            __VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v3 
                = (0xfffffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__DTIMAdr 
                                       >> 3U)));
            __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v3 = 1U;
        }
        if ((0x10U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__ByteMaskM))) {
            __VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v4 
                = (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LittleEndianWriteDataM 
                                    >> 0x20U)));
            __VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v4 
                = (0xfffffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__DTIMAdr 
                                       >> 3U)));
            __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v4 = 1U;
        }
        if ((0x20U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__ByteMaskM))) {
            __VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v5 
                = (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LittleEndianWriteDataM 
                                    >> 0x28U)));
            __VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v5 
                = (0xfffffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__DTIMAdr 
                                       >> 3U)));
            __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v5 = 1U;
        }
        if ((0x40U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__ByteMaskM))) {
            __VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v6 
                = (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LittleEndianWriteDataM 
                                    >> 0x30U)));
            __VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v6 
                = (0xfffffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__DTIMAdr 
                                       >> 3U)));
            __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v6 = 1U;
        }
        if ((0x80U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__ByteMaskM))) {
            __VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v7 
                = (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LittleEndianWriteDataM 
                                    >> 0x38U)));
            __VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v7 
                = (0xfffffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__DTIMAdr 
                                       >> 3U)));
            __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v7 = 1U;
        }
    }
    if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpClear) {
        __Vdly__testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpCount = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpActive = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpStart = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpEnd = 0ULL;
    } else if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__XlpE) {
        __Vdly__testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpCount 
            = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE);
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpActive 
            = VL_LTES_III(32, 2U, (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpStart 
            = (4ULL + vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCE);
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpEnd 
            = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCE 
               + vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ImmExtE);
    } else if (((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallE)) 
                & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__LpTakenF))) {
        __Vdly__testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpCount 
            = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpCount 
               - (IData)(1U));
    }
    if (((IData)(vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync) 
         | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushE) 
            & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM))))) {
        __Vdly__testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__state = 0U;
    } else if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DivStartE) {
        __Vdly__testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__step = 1U;
        __Vdly__testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__state 
            = ((0ULL == vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DinE)
                ? 2U : 1U);
    } else if ((1U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__state))) {
        if ((1U & (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__step) 
                    >> 4U) | ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                       >> 0x11U)) & 
                              ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__step) 
                               >> 3U))))) {
            __Vdly__testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__state = 2U;
        }
        __Vdly__testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__step 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__step)));
    } else if ((2U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__state))) {
        __Vdly__testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__state 
            = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM)
                ? 2U : 0U);
    }
    if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DivStartE) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__Div0MReg____pinNumber4 
            = (((0ULL == vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DinE) 
                << 2U) | ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__SignDE) 
                            ^ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__SignXE)) 
                           << 1U) | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__SignXE)));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DAbsB 
            = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__SignDE)
                ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DinE
                : (1ULL + (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DinE)));
    }
    if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM)))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__addrd 
            = (0xfffffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__DTIMAdr 
                                   >> 3U)));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ReadDataW 
            = ((0x8000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                ? ((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                    ? ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                        ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__DTIMReadDataWordM
                        : (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__WordM)))
                    : ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                        ? (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__HalfwordM))
                        : (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__ByteM))))
                : ((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                    ? ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                        ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__DTIMReadDataWordM
                        : (((QData)((IData)((- (IData)(
                                                       (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__WordM 
                                                        >> 0x1fU))))) 
                            << 0x20U) | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__WordM))))
                    : ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                        ? (((- (QData)((IData)((1U 
                                                & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__HalfwordM) 
                                                   >> 0xfU))))) 
                            << 0x10U) | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__HalfwordM)))
                        : (((- (QData)((IData)((1U 
                                                & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__ByteM) 
                                                   >> 7U))))) 
                            << 8U) | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__ByteM))))));
    }
    if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__DivBusyE) {
        if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DivStartE) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__wreg____pinNumber4 = 0ULL;
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4 
                = ((0ULL == vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DinE)
                    ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                    : ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__SignXE)
                        ? (1ULL + (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XinE))
                        : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XinE));
        } else {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__wreg____pinNumber4 
                = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__3__KET____DOT__divstep____pinNumber4;
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4 
                = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__3__KET____DOT__divstep____pinNumber5;
        }
    }
    if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__IROMce) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT____Vcellout__banks__DOT__AdrReg____pinNumber4 
            = (3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCSpillNextF 
                             >> 1U)));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__Bank0F 
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__bank0__DOT__ROM
            [(0xfffffU & ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCSpillNextF 
                                   >> 3U)) + (1U & (IData)(
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCSpillNextF 
                                                            >> 2U)))))];
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__Bank1F 
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__bank1__DOT__ROM
            [(0xfffffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCSpillNextF 
                                  >> 3U)))];
    }
    vlSelfRef.testbench__DOT__watchdog__DOT__TrapMD 
        = ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync))) 
           && (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__WaitedM 
        = ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync)) 
           & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__pmd__DOT__WaitedNextM));
    vlSelfRef.testbench__DOT__TestComplete = (((0x6fU 
                                                == vlSelfRef.testbench__DOT__InstrM) 
                                               & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
                                                  >> 6U)) 
                                              | (IData)(vlSelfRef.testbench__DOT__TohostWrite));
    if (vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync) {
        __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW__v0 = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW[0U] 
            = __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW__v0;
        __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW__v1 = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW[1U] 
            = __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW__v1;
        __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW__v2 = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW[2U] 
            = __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW__v2;
        __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW__v3 = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW[3U] 
            = __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW__v3;
        __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v0 = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW[0U] 
            = __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v0;
        __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v1 = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW[1U] 
            = __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v1;
        __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v2 = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW[2U] 
            = __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v2;
        __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v3 = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW[3U] 
            = __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v3;
        __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v4 = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW[4U] 
            = __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v4;
        __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v5 = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW[5U] 
            = __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v5;
        __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v6 = 0ULL;
    } else {
        __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW__v0 
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextMHPMEVENTM
            [0U];
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW[0U] 
            = __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW__v0;
        __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW__v1 
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextMHPMEVENTM
            [1U];
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW[1U] 
            = __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW__v1;
        __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW__v2 
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextMHPMEVENTM
            [2U];
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW[2U] 
            = __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW__v2;
        __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW__v3 
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextMHPMEVENTM
            [3U];
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW[3U] 
            = __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW__v3;
        __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v0 
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM
            [0U];
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW[0U] 
            = __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v0;
        __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v1 
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM
            [1U];
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW[1U] 
            = __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v1;
        __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v2 
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM
            [2U];
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW[2U] 
            = __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v2;
        __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v3 
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM
            [3U];
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW[3U] 
            = __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v3;
        __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v4 
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM
            [4U];
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW[4U] 
            = __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v4;
        __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v5 
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM
            [5U];
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW[5U] 
            = __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v5;
        __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v6 
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM
            [6U];
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW[6U] 
        = __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v6;
    if (__VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v0) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM[__VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v0] 
            = ((0xffffffffffffff00ULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM
                [__VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v0]) 
               | (IData)((IData)(__VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v0)));
    }
    if (__VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v1) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM[__VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v1] 
            = ((0xffffffffffff00ffULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM
                [__VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v1]) 
               | ((QData)((IData)(__VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v1)) 
                  << 8U));
    }
    if (__VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v2) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM[__VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v2] 
            = ((0xffffffffff00ffffULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM
                [__VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v2]) 
               | ((QData)((IData)(__VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v2)) 
                  << 0x10U));
    }
    if (__VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v3) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM[__VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v3] 
            = ((0xffffffff00ffffffULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM
                [__VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v3]) 
               | ((QData)((IData)(__VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v3)) 
                  << 0x18U));
    }
    if (__VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v4) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM[__VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v4] 
            = ((0xffffff00ffffffffULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM
                [__VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v4]) 
               | ((QData)((IData)(__VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v4)) 
                  << 0x20U));
    }
    if (__VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v5) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM[__VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v5] 
            = ((0xffff00ffffffffffULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM
                [__VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v5]) 
               | ((QData)((IData)(__VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v5)) 
                  << 0x28U));
    }
    if (__VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v6) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM[__VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v6] 
            = ((0xff00ffffffffffffULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM
                [__VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v6]) 
               | ((QData)((IData)(__VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v6)) 
                  << 0x30U));
    }
    if (__VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v7) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM[__VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v7] 
            = ((0xffffffffffffffULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM
                [__VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v7]) 
               | ((QData)((IData)(__VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v7)) 
                  << 0x38U));
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpCount 
        = __Vdly__testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpCount;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__step 
        = __Vdly__testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__step;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__state 
        = __Vdly__testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__state;
    if (vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync) {
        __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_MIE = 0U;
        __Vdly__testbench__DOT__watchdog__DOT__SameTrapPCCount = 0U;
        vlSelfRef.testbench__DOT__watchdog__DOT__SameTrapPCCount 
            = __Vdly__testbench__DOT__watchdog__DOT__SameTrapPCCount;
        __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIE_REGW = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIE_REGW 
            = __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIE_REGW;
        __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MIP_REGW_writeable = 0U;
    } else {
        if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM)))) {
            if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW) {
                __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_MIE = 0U;
            } else if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__mretM) {
                __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_MIE 
                    = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MPIE;
            } else if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__WriteMSTATUSM) {
                __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_MIE 
                    = (1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM 
                                     >> 3U)));
            }
        }
        if (vlSelfRef.testbench__DOT__watchdog__DOT__TrapEvent) {
            __Vdly__testbench__DOT__watchdog__DOT__SameTrapPCCount 
                = ((vlSelfRef.testbench__DOT__watchdog__DOT__PCM 
                    == vlSelfRef.testbench__DOT__watchdog__DOT__LastTrapPC)
                    ? ((IData)(1U) + vlSelfRef.testbench__DOT__watchdog__DOT__SameTrapPCCount)
                    : 0U);
        }
        vlSelfRef.testbench__DOT__watchdog__DOT__SameTrapPCCount 
            = __Vdly__testbench__DOT__watchdog__DOT__SameTrapPCCount;
        if (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM) 
             & (0x304U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                           >> 0x14U)))) {
            __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIE_REGW 
                = (0x888U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM));
        } else if (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRSWriteM) 
                    & (0x104U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                  >> 0x14U)))) {
            __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIE_REGW 
                = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIE_REGW;
        }
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIE_REGW 
            = __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIE_REGW;
        if (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM) 
             & (0x344U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                           >> 0x14U)))) {
            __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MIP_REGW_writeable = 0U;
        } else if (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRSWriteM) 
                    & (0x144U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                  >> 0x14U)))) {
            __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MIP_REGW_writeable 
                = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MIP_REGW_writeable;
        }
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MIP_REGW_writeable 
        = __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MIP_REGW_writeable;
    if (__VdlySet__testbench__DOT__Signature__v0) {
        vlSelfRef.testbench__DOT__Signature[4U] = 0ULL;
        vlSelfRef.testbench__DOT__Signature[3U] = 0ULL;
        vlSelfRef.testbench__DOT__Signature[2U] = 0ULL;
        vlSelfRef.testbench__DOT__Signature[1U] = 0ULL;
        vlSelfRef.testbench__DOT__Signature[0U] = 0ULL;
    }
    if (__VdlySet__testbench__DOT__Signature__v5) {
        vlSelfRef.testbench__DOT__Signature[__VdlyDim0__testbench__DOT__Signature__v5] 
            = __VdlyVal__testbench__DOT__Signature__v5;
    }
    if (__VdlySet__testbench__DOT__Signature__v6) {
        vlSelfRef.testbench__DOT__Signature[__VdlyDim0__testbench__DOT__Signature__v6] 
            = (((~ (0xffffffffULL << (IData)(__VdlyLsb__testbench__DOT__Signature__v6))) 
                & vlSelfRef.testbench__DOT__Signature
                [__VdlyDim0__testbench__DOT__Signature__v6]) 
               | ((QData)((IData)(__VdlyVal__testbench__DOT__Signature__v6)) 
                  << (IData)(__VdlyLsb__testbench__DOT__Signature__v6)));
    }
    if (vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync) {
        __Vdly__testbench__DOT__stallinjector__DOT__StallLength = 0U;
        __Vdly__testbench__DOT__stallinjector__DOT__StallDelay = 0U;
    } else if (((((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
                   >> 6U) & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM))) 
                 & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW))) 
                & (0x2013U == (0xfffffU & vlSelfRef.testbench__DOT__InstrM)))) {
        __Vdly__testbench__DOT__stallinjector__DOT__StallLength 
            = (vlSelfRef.testbench__DOT__InstrM >> 0x1aU);
        __Vdly__testbench__DOT__stallinjector__DOT__StallDelay 
            = (0x3fU & (vlSelfRef.testbench__DOT__InstrM 
                        >> 0x14U));
    } else if ((0U != (IData)(vlSelfRef.testbench__DOT__stallinjector__DOT__StallDelay))) {
        __Vdly__testbench__DOT__stallinjector__DOT__StallDelay 
            = (0x3fU & ((IData)(vlSelfRef.testbench__DOT__stallinjector__DOT__StallDelay) 
                        - (IData)(1U)));
    } else if ((0U != (IData)(vlSelfRef.testbench__DOT__stallinjector__DOT__StallLength))) {
        __Vdly__testbench__DOT__stallinjector__DOT__StallLength 
            = (0x3fU & ((IData)(vlSelfRef.testbench__DOT__stallinjector__DOT__StallLength) 
                        - (IData)(1U)));
    }
    vlSelfRef.testbench__DOT__stallinjector__DOT__StallLength 
        = __Vdly__testbench__DOT__stallinjector__DOT__StallLength;
    vlSelfRef.testbench__DOT__stallinjector__DOT__StallDelay 
        = __Vdly__testbench__DOT__stallinjector__DOT__StallDelay;
    vlSelfRef.testbench__DOT__watchdog__DOT__OldPCW 
        = vlSelfRef.testbench__DOT__watchdog__DOT__PCW;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIP_REGW 
        = (0x202U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MIP_REGW_writeable));
    vlSelfRef.testbench__DOT__RstCounter__DOT__qnext 
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.testbench__DOT__ResetCount)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__DTIMReadDataWordM 
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM
        [vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__addrd];
    if (vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrValidD = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__PCPlus2F = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__SrcAM = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__BPWrongM = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__InstrFirstHalfF = 0U;
    } else {
        if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallF)))) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrValidD 
                = (1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushDCause)));
        }
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__PCPlus2F 
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__PCPlus2NextF;
        if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM)))) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__SrcAM 
                = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushM)
                    ? 0ULL : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcAE);
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__BPWrongM 
                = ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushM)) 
                   & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSrcE));
        }
        if (((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushDCause)) 
             & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT____VdfgRegularize_h60e56e31_0_1))) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__InstrFirstHalfF 
                = (0xffffU & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawF);
        }
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawF 
        = ((2U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT____Vcellout__banks__DOT__AdrReg____pinNumber4))
            ? ((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT____Vcellout__banks__DOT__AdrReg____pinNumber4))
                ? ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__Bank0F 
                    << 0x10U) | (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__Bank1F 
                                 >> 0x10U)) : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__Bank1F)
            : ((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT____Vcellout__banks__DOT__AdrReg____pinNumber4))
                ? ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__Bank1F 
                    << 0x10U) | (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__Bank0F 
                                 >> 0x10U)) : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__Bank0F));
    testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT__WShift 
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__wreg____pinNumber4 
            << 1U) | (QData)((IData)((1U & (IData)(
                                                   (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4 
                                                    >> 0x3fU))))));
    if (vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP1M[0U] = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP1M[1U] = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP1M[2U] = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP1M[3U] = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrMisalignedFaultM = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_SPIE = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_SPP = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_SIE = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MBE = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_SBE = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_UBE = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__STATUS_MPP = 3U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__R3E = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__CSRReadValW = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__R1E = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__Rs2E = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__R2E = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP2M[0U] = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP2M[1U] = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP2M[2U] = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP2M[3U] = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP3M[0U] = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP3M[1U] = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP3M[2U] = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP3M[3U] = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP4M[0U] = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP4M[1U] = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP4M[2U] = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP4M[3U] = 0U;
    } else {
        if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM)))) {
            __Vtemp_7[0U] = (IData)((0x7fffffffffffffffULL 
                                     & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE));
            __Vtemp_7[1U] = (IData)(((0x7fffffffffffffffULL 
                                      & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE) 
                                     >> 0x20U));
            __Vtemp_7[2U] = 0U;
            __Vtemp_7[3U] = 0U;
            __Vtemp_8[0U] = (IData)((0x7fffffffffffffffULL 
                                     & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE));
            __Vtemp_8[1U] = (IData)(((0x7fffffffffffffffULL 
                                      & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE) 
                                     >> 0x20U));
            __Vtemp_8[2U] = 0U;
            __Vtemp_8[3U] = 0U;
            VL_MUL_W(4, __Vtemp_9, __Vtemp_7, __Vtemp_8);
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrMisalignedFaultM = 0U;
            if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW)))) {
                if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__mretM)))) {
                    if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__WriteMSTATUSM) {
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_SPIE = 0U;
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_SPP = 0U;
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_SIE = 0U;
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MBE = 0U;
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_SBE = 0U;
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_UBE = 0U;
                    }
                }
            }
            if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW) {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__STATUS_MPP = 3U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__CSRReadValW = 0ULL;
            } else {
                if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__mretM) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__STATUS_MPP = 3U;
                } else if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__WriteMSTATUSM) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__STATUS_MPP 
                        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MPP_NEXT;
                }
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__CSRReadValW 
                    = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRReadValM;
            }
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP2M[0U] = 0U;
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP3M[0U] = 0U;
            if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushM) {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP1M[0U] = 0U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP1M[1U] = 0U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP1M[2U] = 0U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP1M[3U] = 0U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP2M[1U] = 0U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP2M[2U] = 0U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP2M[3U] = 0U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP3M[1U] = 0U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP3M[2U] = 0U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP3M[3U] = 0U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP4M[0U] = 0U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP4M[1U] = 0U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP4M[2U] = 0U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP4M[3U] = 0U;
            } else {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP1M[0U] 
                    = __Vtemp_9[0U];
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP1M[1U] 
                    = __Vtemp_9[1U];
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP1M[2U] 
                    = __Vtemp_9[2U];
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP1M[3U] 
                    = __Vtemp_9[3U];
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP2M[1U] 
                    = ((IData)((0x7fffffffffffffffULL 
                                & (((1U == (7U & (IData)(
                                                         (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                                          >> 0x19U)))) 
                                    | (2U == (7U & (IData)(
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                                            >> 0x19U)))))
                                    ? (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PA)
                                    : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PA))) 
                       << 0x1fU);
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP2M[2U] 
                    = (((IData)((0x7fffffffffffffffULL 
                                 & (((1U == (7U & (IData)(
                                                          (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                                           >> 0x19U)))) 
                                     | (2U == (7U & (IData)(
                                                            (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                                             >> 0x19U)))))
                                     ? (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PA)
                                     : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PA))) 
                        >> 1U) | ((IData)(((0x7fffffffffffffffULL 
                                            & (((1U 
                                                 == 
                                                 (7U 
                                                  & (IData)(
                                                            (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                                             >> 0x19U)))) 
                                                | (2U 
                                                   == 
                                                   (7U 
                                                    & (IData)(
                                                              (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                                               >> 0x19U)))))
                                                ? (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PA)
                                                : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PA)) 
                                           >> 0x20U)) 
                                  << 0x1fU));
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP2M[3U] 
                    = ((IData)(((0x7fffffffffffffffULL 
                                 & (((1U == (7U & (IData)(
                                                          (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                                           >> 0x19U)))) 
                                     | (2U == (7U & (IData)(
                                                            (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                                             >> 0x19U)))))
                                     ? (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PA)
                                     : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PA)) 
                                >> 0x20U)) >> 1U);
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP3M[1U] 
                    = ((IData)((0x7fffffffffffffffULL 
                                & ((1U == (7U & (IData)(
                                                        (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                                         >> 0x19U))))
                                    ? (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PB)
                                    : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PB))) 
                       << 0x1fU);
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP3M[2U] 
                    = (((IData)((0x7fffffffffffffffULL 
                                 & ((1U == (7U & (IData)(
                                                         (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                                          >> 0x19U))))
                                     ? (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PB)
                                     : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PB))) 
                        >> 1U) | ((IData)(((0x7fffffffffffffffULL 
                                            & ((1U 
                                                == 
                                                (7U 
                                                 & (IData)(
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                                            >> 0x19U))))
                                                ? (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PB)
                                                : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PB)) 
                                           >> 0x20U)) 
                                  << 0x1fU));
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP3M[3U] 
                    = ((IData)(((0x7fffffffffffffffULL 
                                 & ((1U == (7U & (IData)(
                                                         (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                                          >> 0x19U))))
                                     ? (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PB)
                                     : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PB)) 
                                >> 0x20U)) >> 1U);
                if ((1U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                          >> 0x19U))))) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP4M[0U] = 0U;
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP4M[1U] = 0U;
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP4M[2U] = 1U;
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP4M[3U] 
                        = (0x80000000U | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP) 
                                          << 0x1eU));
                } else {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP4M[0U] = 0U;
                    if ((2U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                              >> 0x19U))))) {
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP4M[1U] = 0x80000000U;
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP4M[2U] = 0U;
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP4M[3U] 
                            = (0x80000000U | (0x40000000U 
                                              & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP)) 
                                                 << 0x1eU)));
                    } else {
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP4M[1U] = 0U;
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP4M[2U] = 0U;
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP4M[3U] 
                            = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP) 
                               << 0x1eU);
                    }
                }
            }
        }
        if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallE)))) {
            if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushE) {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__R3E = 0ULL;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__R1E = 0ULL;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__Rs2E = 0U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__R2E = 0ULL;
            } else {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__R3E 
                    = ((0U == (0x1fU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                >> 7U))))
                        ? 0ULL : ((0x1eU >= (0x1fU 
                                             & ((IData)(
                                                        (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                         >> 7U)) 
                                                - (IData)(1U))))
                                   ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf
                                  [(0x1fU & ((IData)(
                                                     (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                      >> 7U)) 
                                             - (IData)(1U)))]
                                   : 0ULL));
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__R1E 
                    = ((0U == (0x1fU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                >> 0xfU))))
                        ? 0ULL : ((0x1eU >= (0x1fU 
                                             & ((IData)(
                                                        (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                         >> 0xfU)) 
                                                - (IData)(1U))))
                                   ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf
                                  [(0x1fU & ((IData)(
                                                     (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                      >> 0xfU)) 
                                             - (IData)(1U)))]
                                   : 0ULL));
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__Rs2E 
                    = (0x1fU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                        >> 0x14U)));
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__R2E 
                    = ((0U == (0x1fU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                >> 0x14U))))
                        ? 0ULL : ((0x1eU >= (0x1fU 
                                             & ((IData)(
                                                        (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                         >> 0x14U)) 
                                                - (IData)(1U))))
                                   ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf
                                  [(0x1fU & ((IData)(
                                                     (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                      >> 0x14U)) 
                                             - (IData)(1U)))]
                                   : 0ULL));
            }
        }
    }
    VL_ADD_W(4, __Vtemp_30, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP3M, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP4M);
    VL_ADD_W(4, __Vtemp_31, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP2M, __Vtemp_30);
    VL_ADD_W(4, testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__ProdM, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP1M, __Vtemp_31);
    if (vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegM____pinNumber6 = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregM____pinNumber6 = 0U;
    } else if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM)))) {
        if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushM) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegM____pinNumber6 = 0U;
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregM____pinNumber6 = 0U;
        } else {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegM____pinNumber6 
                = (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegE____pinNumber6) 
                    << 2U) | (3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                            >> 0x22U))));
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregM____pinNumber6 
                = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregE____pinNumber6;
        }
    }
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__BothInstrAccessFaultM 
        = (IData)((0U != (6U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregM____pinNumber6))));
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__BothInstrPageFaultM 
        = (IData)((0U != (9U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregM____pinNumber6))));
    if (vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__MDUResultW = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IFResultW = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__MCAUSE_REGW = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__MSCRATCH_REGW = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTVEC_REGW = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MCOUNTINHIBIT_REGW = 0U;
    } else {
        if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM)))) {
            if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW) {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__MDUResultW = 0ULL;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IFResultW = 0ULL;
            } else {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__MDUResultW 
                    = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__W64M)
                        ? (((QData)((IData)((- (IData)(
                                                       (1U 
                                                        & (IData)(
                                                                  (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__PrelimResultM 
                                                                   >> 0x1fU))))))) 
                            << 0x20U) | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__PrelimResultM)))
                        : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__PrelimResultM);
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IFResultW 
                    = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUResultM;
            }
        }
        if (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTrapM) 
             | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM) 
                & (0x342U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                              >> 0x14U))))) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__MCAUSE_REGW 
                = (((QData)((IData)((1U & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__NextCauseM) 
                                           >> 5U)))) 
                    << 0x3fU) | (QData)((IData)((0x1fU 
                                                 & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__NextCauseM)))));
        }
        if (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM) 
             & (0x340U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                           >> 0x14U)))) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__MSCRATCH_REGW 
                = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM;
        }
        if (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM) 
             & (0x305U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                           >> 0x14U)))) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTVEC_REGW 
                = ((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM))
                    ? (1ULL | (0xffffffffffffffc0ULL 
                               & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM))
                    : (0xfffffffffffffffcULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM));
        }
        if (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM) 
             & (0x320U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                           >> 0x14U)))) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MCOUNTINHIBIT_REGW 
                = (0x7dU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM));
        }
    }
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_4 
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW
           [0U] + (QData)((IData)((1U & (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MCOUNTINHIBIT_REGW)))));
    if (vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MEPC_REGW = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__MTVAL_REGW = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__PtrW = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__PtrWriteW = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__PtrRdW = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdW = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregW____pinNumber6 = 0U;
    } else {
        if (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTrapM) 
             | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM) 
                & (0x341U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                              >> 0x14U))))) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MEPC_REGW 
                = (0xfffffffffffffffeULL & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW)
                                             ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCM
                                             : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM));
        }
        if (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTrapM) 
             | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM) 
                & (0x343U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                              >> 0x14U))))) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__MTVAL_REGW 
                = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW)
                    ? ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__InterruptM)
                        ? 0ULL : (((0xcU == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__CauseM)) 
                                   || (1U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__CauseM)))
                                   ? ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__SelSpillM)
                                       ? (2ULL + vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCM)
                                       : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCM)
                                   : ((3U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__CauseM))
                                       ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCM
                                       : ((2U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__CauseM))
                                           ? (QData)((IData)(
                                                             ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk12__DOT__CompressedM)
                                                               ? (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk12__DOT__InstrRawM)
                                                               : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)))
                                           : ((((((
                                                   ((0U 
                                                     == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__CauseM)) 
                                                    || (4U 
                                                        == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__CauseM))) 
                                                   || (6U 
                                                       == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__CauseM))) 
                                                  || (0xdU 
                                                      == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__CauseM))) 
                                                 || (0xfU 
                                                     == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__CauseM))) 
                                                || (5U 
                                                    == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__CauseM))) 
                                               || (7U 
                                                   == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__CauseM)))
                                               ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM
                                               : 0ULL)))))
                    : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM);
        }
        if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM)))) {
            if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW) {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__PtrW = 0ULL;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__PtrRdW = 0U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdW = 0U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregW____pinNumber6 = 0U;
            } else {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__PtrW 
                    = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ldpiptr__DOT__PtrM;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__PtrRdW 
                    = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1M;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdW 
                    = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdM;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregW____pinNumber6 
                    = ((0x1eU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
                                 >> 0x14U)) | (1U & 
                                               (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
                                                >> 5U)));
            }
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__PtrWriteW 
                = ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW)) 
                   & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XldpiM));
        }
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ResultW 
        = ((8U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregW____pinNumber6))
            ? 0ULL : ((4U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregW____pinNumber6))
                       ? ((2U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregW____pinNumber6))
                           ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__MDUResultW
                           : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__CSRReadValW)
                       : ((2U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregW____pinNumber6))
                           ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ReadDataW
                           : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IFResultW)));
    if (vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync) {
        vlSelfRef.testbench__DOT__PrevPCZero = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MPIE = 0U;
    } else {
        if ((0x40U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)) {
            vlSelfRef.testbench__DOT__PrevPCZero = 
                ((0ULL == vlSelfRef.testbench__DOT__PCM) 
                 & (0U == vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM));
        }
        if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM)))) {
            if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW) {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MPIE 
                    = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_MIE;
            } else if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__mretM) {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MPIE = 1U;
            } else if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__WriteMSTATUSM) {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MPIE 
                    = (1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM 
                                     >> 7U)));
            }
        }
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_MIE 
        = __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_MIE;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__PendingIntsM 
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIE_REGW) 
           & (IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIP_REGW));
    __Vtemp_33[0U] = (IData)(testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT__WShift);
    __Vtemp_33[1U] = (IData)((testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT__WShift 
                              >> 0x20U));
    __Vtemp_33[2U] = 0U;
    __Vtemp_34[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DAbsB);
    __Vtemp_34[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DAbsB 
                              >> 0x20U));
    __Vtemp_34[2U] = 1U;
    VL_ADD_W(3, __Vtemp_35, __Vtemp_33, __Vtemp_34);
    testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[0U] 
        = __Vtemp_35[0U];
    testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[1U] 
        = __Vtemp_35[1U];
    testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U] 
        = (1U & __Vtemp_35[2U]);
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__EnabledIntsM 
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_MIE)
            ? (IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__PendingIntsM)
            : 0U);
    testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__0__KET____DOT__divstep____pinNumber4 
        = ((1U & testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])
            ? testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT__WShift
            : (((QData)((IData)(testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[1U])) 
                << 0x20U) | (QData)((IData)(testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[0U]))));
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_4 
        = (1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__WaitedM)) 
                 & ((IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__EnabledIntsM) 
                    >> 9U)));
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_3 
        = (1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__WaitedM)) 
                 & ((IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__EnabledIntsM) 
                    >> 1U)));
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_2 
        = (1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__WaitedM)) 
                 & ((IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__EnabledIntsM) 
                    >> 5U)));
    __VdfgRegularize_hd87f99a1_3_15 = ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__WaitedM)) 
                                       & ((IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__EnabledIntsM) 
                                          >> 0xbU));
    __VdfgRegularize_hd87f99a1_3_16 = (1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__WaitedM)) 
                                             & ((IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__EnabledIntsM) 
                                                >> 3U)));
    __VdfgRegularize_hd87f99a1_3_17 = (1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__WaitedM)) 
                                             & ((IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__EnabledIntsM) 
                                                >> 7U)));
    if (vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync) {
        vlSelfRef.testbench__DOT__watchdog__DOT__LastTrapPC = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegE____pinNumber6 = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregE____pinNumber6 = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__XlpE = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__W64M = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUResultM = 0ULL;
        vlSelfRef.testbench__DOT__InstrM = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk12__DOT__CompressedM = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__SelSpillM = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCM = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk12__DOT__InstrRawM = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ldpiptr__DOT__PtrM = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XldpiM = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1M = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdM = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM = 0ULL;
    } else {
        if (vlSelfRef.testbench__DOT__watchdog__DOT__TrapEvent) {
            vlSelfRef.testbench__DOT__watchdog__DOT__LastTrapPC 
                = vlSelfRef.testbench__DOT__watchdog__DOT__PCM;
        }
        if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallE)))) {
            if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushE) {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegE____pinNumber6 = 0U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregE____pinNumber6 = 0U;
            } else {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegE____pinNumber6 
                    = (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__CallD) 
                        << 1U) | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__ReturnD));
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregE____pinNumber6 
                    = (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD) 
                        << 4U) | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregD____pinNumber6));
            }
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__XlpE 
                = ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushE)) 
                   & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XlpD));
        }
        if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM)))) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__W64M 
                = (1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushM)) 
                         & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                    >> 0x11U))));
            if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushM) {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUResultM = 0ULL;
                vlSelfRef.testbench__DOT__InstrM = 0x13U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk12__DOT__InstrRawM = 0U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ldpiptr__DOT__PtrM = 0ULL;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1M = 0U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdM = 0U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM = 0ULL;
            } else {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUResultM 
                    = ((IData)((0U != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__XqnnEReg____pinNumber6)))
                        ? ((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__XqnnEReg____pinNumber6))
                            ? (((- (QData)((IData)(
                                                   (1U 
                                                    & (IData)(
                                                              (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Clamped 
                                                               >> 7U)))))) 
                                << 8U) | (QData)((IData)(
                                                         (0xffU 
                                                          & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Clamped)))))
                            : ((0U != (3U & (IData)(
                                                    (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                                     >> 0x19U))))
                                ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Mac16Sum
                                : (((QData)((IData)(
                                                    (- (IData)(
                                                               (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum 
                                                                >> 0x1fU))))) 
                                    << 0x20U) | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum)))))
                        : ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                          >> 0x1fU)))
                            ? ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                              >> 0x23U)))
                                ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCLinkE
                                : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ImmExtE)
                            : ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                              >> 0x11U)))
                                ? (((QData)((IData)(
                                                    (- (IData)(
                                                               (1U 
                                                                & (IData)(
                                                                          (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__FullResult 
                                                                           >> 0x1fU))))))) 
                                    << 0x20U) | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__FullResult)))
                                : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__FullResult)));
                vlSelfRef.testbench__DOT__InstrM = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrE;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk12__DOT__InstrRawM 
                    = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk12__DOT__InstrRawE;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ldpiptr__DOT__PtrM 
                    = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE 
                       + vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ImmExtE);
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1M 
                    = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdM 
                    = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdE;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM 
                    = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrE;
            }
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk12__DOT__CompressedM 
                = ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushM)) 
                   & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__CompressedE));
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__SelSpillM 
                = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__SelSpillE;
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCM 
                = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCE;
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XldpiM 
                = ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushM)) 
                   & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__XldpiE));
        }
    }
    vlSelfRef.testbench__DOT__SigOffset = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM 
                                           - vlSelfRef.testbench__DOT__begin_signature_addr);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__WordM 
        = ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM 
                          >> 2U))) ? (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM
                                              [vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__addrd] 
                                              >> 0x20U))
            : (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM
                      [vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__addrd]));
    testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT__WShift 
        = ((testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__0__KET____DOT__divstep____pinNumber4 
            << 1U) | (QData)((IData)((1U & (IData)(
                                                   (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4 
                                                    >> 0x3eU))))));
    if (vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync) {
        vlSelfRef.testbench__DOT__watchdog__DOT__PCW = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM = 0ULL;
        vlSelfRef.testbench__DOT__PCM = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregD____pinNumber6 = 0U;
    } else {
        if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM)))) {
            vlSelfRef.testbench__DOT__watchdog__DOT__PCW 
                = vlSelfRef.testbench__DOT__watchdog__DOT__PCM;
            if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushM) {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM = 0ULL;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM = 0x13U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 = 0U;
            } else {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM 
                    = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                    = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrE;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
                    = ((0x1f80000U & ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                               >> 0x24U)) 
                                      << 0x13U)) | 
                       ((0x70000U & ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                              >> 0x1cU)) 
                                     << 0x10U)) | (
                                                   (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__XldpiE)
                                                      ? 3U
                                                      : 
                                                     (7U 
                                                      & (IData)(
                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                                                 >> 0x19U)))) 
                                                    << 0xdU) 
                                                   | (((0xf80U 
                                                        & ((IData)(
                                                                   (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                                                    >> 9U)) 
                                                           << 7U)) 
                                                       | (0x40U 
                                                          & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6) 
                                                             << 6U))) 
                                                      | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IntDivE) 
                                                          << 5U) 
                                                         | ((0x1eU 
                                                             & ((IData)(
                                                                        (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                                                         >> 5U)) 
                                                                << 1U)) 
                                                            | (1U 
                                                               & (IData)(
                                                                         (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                                                          >> 3U)))))))));
            }
            vlSelfRef.testbench__DOT__PCM = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCE;
        }
        if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallF)))) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregD____pinNumber6 
                = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushDCause)
                    ? 0U : (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrAccessFaultRawF) 
                             << 2U) | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__immu__DOT__ITLBWalkFaultHeldF)));
        }
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__immu__DOT__ITLBWalkFaultHeldF 
        = __Vdly__testbench__DOT__dut__DOT__core__DOT__ifu__DOT__immu__DOT__ITLBWalkFaultHeldF;
    testbench__DOT__watchdog__DOT__WatchDogTimeOut 
        = VL_LTES_III(32, 0xf4240U, vlSelfRef.testbench__DOT__watchdog__DOT__WatchDogTimerCount);
    testbench__DOT__watchdog__DOT__SameTrapPCTimeOut 
        = VL_LTES_III(32, 0x64U, vlSelfRef.testbench__DOT__watchdog__DOT__SameTrapPCCount);
    if (vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__XqnnEReg____pinNumber6 = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__CompressedE = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__SelSpillE = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk12__DOT__InstrRawE = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ImmExtE = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdE = 0U;
    } else if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallE)))) {
        if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushE) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__XqnnEReg____pinNumber6 = 0U;
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk12__DOT__InstrRawE = 0U;
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ImmExtE = 0ULL;
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E = 0U;
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdE = 0U;
        } else {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__XqnnEReg____pinNumber6 
                = (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqmacD) 
                    << 1U) | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqreqD));
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk12__DOT__InstrRawE 
                = (0xffffU & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD);
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ImmExtE 
                = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ImmExtD;
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E 
                = (0x1fU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                    >> 0xfU)));
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdE 
                = (0x1fU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                    >> 7U)));
        }
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__CompressedE 
            = ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushE)) 
               & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk11__DOT__CompressedD));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__SelSpillE 
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__SelSpillD;
    }
    if (VL_UNLIKELY((((IData)(testbench__DOT__watchdog__DOT__WatchDogTimeOut) 
                      | (IData)(testbench__DOT__watchdog__DOT__SameTrapPCTimeOut))))) {
        if (VL_UNLIKELY((((std::string{"buildroot"} 
                           == vlSelfRef.testbench__DOT__TEST) 
                          & (IData)(testbench__DOT__watchdog__DOT__WatchDogTimeOut))))) {
            VL_WRITEF_NX("Watch Dog Time Out triggered.  This is a normal termination for a full buildroot boot.  Check sim/<simulator>/logs/buildroot_uart.log to check if the boot printed the login prompt.\n",0);
        } else if (testbench__DOT__watchdog__DOT__WatchDogTimeOut) {
            VL_WRITEF_NX("FAILURE: Watch Dog Time Out triggered. PCW stuck at %x for more than %11d cycles\n",0,
                         64,vlSelfRef.testbench__DOT__watchdog__DOT__PCW,
                         32,vlSelfRef.testbench__DOT__watchdog__DOT__WatchDogTimerCount);
        } else {
            VL_WRITEF_NX("FAILURE: Watch Dog Time Out triggered. Instruction at PC %x trapped %11d times in a row; the core is livelocked in a recursive trap\n",0,
                         64,vlSelfRef.testbench__DOT__watchdog__DOT__LastTrapPC,
                         32,vlSelfRef.testbench__DOT__watchdog__DOT__SameTrapPCCount);
        }
        VL_FINISH_MT("/home/user/RV64IMC_neural_network_acceleration_cvw/testbench/common/watchdog.sv", 75, "");
    }
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__entry = 0U;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM = 0ULL;
    if (((0x3b0U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                     >> 0x14U)) & (0x3b0U > (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                             >> 0x14U)))) {
        testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM 
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PMPADDR_ARRAY_REGW
            [(1U & ((IData)(1U) + (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                   >> 0x14U)))];
    } else if ((((0x3a0U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                             >> 0x14U)) & (0x3a0U > 
                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                            >> 0x14U))) 
                & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                      >> 0x14U)))) {
        testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__entry 
            = (0x3fU & VL_SHIFTL_III(6,32,32, ((0xffeU 
                                                & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                                   >> 0x14U)) 
                                               - (IData)(0x3a0U)), 2U));
        testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM 
            = (((QData)((IData)((((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PMPCFG_ARRAY_REGW
                                   [(1U & (IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__entry))] 
                                   << 0x18U) | (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PMPCFG_ARRAY_REGW
                                                [(1U 
                                                  & ((IData)(1U) 
                                                     + (IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__entry)))] 
                                                << 0x10U)) 
                                 | ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PMPCFG_ARRAY_REGW
                                     [(1U & (IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__entry))] 
                                     << 8U) | vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PMPCFG_ARRAY_REGW
                                    [(1U & ((IData)(1U) 
                                            + (IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__entry)))])))) 
                << 0x20U) | (QData)((IData)((((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PMPCFG_ARRAY_REGW
                                               [(1U 
                                                 & (IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__entry))] 
                                               << 0x18U) 
                                              | (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PMPCFG_ARRAY_REGW
                                                 [(1U 
                                                   & ((IData)(1U) 
                                                      + (IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__entry)))] 
                                                 << 0x10U)) 
                                             | ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PMPCFG_ARRAY_REGW
                                                 [(1U 
                                                   & (IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__entry))] 
                                                 << 8U) 
                                                | vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PMPCFG_ARRAY_REGW
                                                [(1U 
                                                  & ((IData)(1U) 
                                                     + (IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__entry)))])))));
    } else if ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                >> 0x1fU)) {
        if ((0x40000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
            if ((0x20000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                if ((0x10000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                    if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                  >> 0x1bU)))) {
                        if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                      >> 0x1aU)))) {
                            if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                          >> 0x19U)))) {
                                if ((0x1000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                    if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                                  >> 0x17U)))) {
                                        if ((0x400000U 
                                             & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                            if ((1U 
                                                 & (~ 
                                                    (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                                     >> 0x15U)))) {
                                                testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM = 0ULL;
                                            }
                                        } else if (
                                                   (0x200000U 
                                                    & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                            testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM 
                                                = (
                                                   (0x100000U 
                                                    & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)
                                                    ? 0x100ULL
                                                    : 0x24ULL);
                                        } else if (
                                                   (0x100000U 
                                                    & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                            testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM = 0x602ULL;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    } else if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                         >> 0x1eU)))) {
        if ((0x20000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
            if ((0x10000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                              >> 0x1bU)))) {
                    if ((0x4000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                        if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                      >> 0x19U)))) {
                            if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                          >> 0x18U)))) {
                                if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                              >> 0x17U)))) {
                                    if ((0x400000U 
                                         & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                        if ((1U & (~ 
                                                   (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                                    >> 0x15U)))) {
                                            if ((1U 
                                                 & (~ 
                                                    (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                                     >> 0x14U)))) {
                                                testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM 
                                                    = (QData)((IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIP_REGW));
                                            }
                                        }
                                    } else {
                                        testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM 
                                            = ((0x200000U 
                                                & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)
                                                ? (
                                                   (0x100000U 
                                                    & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)
                                                    ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__MTVAL_REGW
                                                    : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__MCAUSE_REGW)
                                                : (
                                                   (0x100000U 
                                                    & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)
                                                    ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MEPC_REGW
                                                    : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__MSCRATCH_REGW));
                                    }
                                }
                            }
                        }
                    } else if ((0x2000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                        if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                      >> 0x18U)))) {
                            if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                          >> 0x17U)))) {
                                if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                              >> 0x16U)))) {
                                    if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                                  >> 0x15U)))) {
                                        if ((1U & (~ 
                                                   (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                                    >> 0x14U)))) {
                                            testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM 
                                                = (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MCOUNTINHIBIT_REGW));
                                        }
                                    }
                                }
                            }
                        }
                    } else if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                         >> 0x18U)))) {
                        if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                      >> 0x17U)))) {
                            if ((0x400000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                              >> 0x15U)))) {
                                    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM 
                                        = ((0x100000U 
                                            & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)
                                            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTVEC_REGW
                                            : (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIE_REGW)));
                                }
                            } else {
                                testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM 
                                    = ((0x200000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)
                                        ? 0ULL : ((0x100000U 
                                                   & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)
                                                   ? 0x8000000000001104ULL
                                                   : 
                                                  (((QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MBE)) 
                                                    << 0x25U) 
                                                   | (((QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_SBE)) 
                                                       << 0x24U) 
                                                      | (QData)((IData)(
                                                                        (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__STATUS_MPP) 
                                                                          << 0xbU) 
                                                                         | ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_SPP) 
                                                                              << 8U) 
                                                                             | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MPIE) 
                                                                                << 7U)) 
                                                                            | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_UBE) 
                                                                                << 6U) 
                                                                               | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_SPIE) 
                                                                                << 5U) 
                                                                                | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_MIE) 
                                                                                << 3U) 
                                                                                | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_SIE) 
                                                                                << 1U))))))))))));
                            }
                        }
                    }
                }
            }
        }
    }
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM 
        = ((0x302U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                       >> 0x14U)) | (0x303U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                                >> 0x14U)));
    if ((1U & (~ ((0x3b0U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                              >> 0x14U)) & (0x3b0U 
                                            > (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                               >> 0x14U)))))) {
        if ((1U & (~ (((0x3a0U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                   >> 0x14U)) & (0x3a0U 
                                                 > 
                                                 (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                                  >> 0x14U))) 
                      & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                            >> 0x14U)))))) {
            if ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                 >> 0x1fU)) {
                if ((0x40000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                    if ((0x20000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                        if ((0x10000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                            if ((0x8000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                            } else if ((0x4000000U 
                                        & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                            } else if ((0x2000000U 
                                        & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                            } else if ((0x1000000U 
                                        & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                if ((0x800000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                                } else if ((0x400000U 
                                            & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                    if ((0x200000U 
                                         & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                        testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                                    }
                                } else if ((1U & (~ 
                                                  (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                                   >> 0x15U)))) {
                                    if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                                  >> 0x14U)))) {
                                        testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                                    }
                                }
                            } else {
                                testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                            }
                        } else {
                            testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                        }
                    } else {
                        testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                    }
                } else {
                    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                }
            } else if ((0x40000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
            } else if ((0x20000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                if ((0x10000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                    if ((0x8000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                        testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                    } else if ((0x4000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                        if ((0x2000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                            testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                        } else if ((0x1000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                            testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                        } else if ((0x800000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                            testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                        } else if ((0x400000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                            if ((0x200000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                            } else if ((0x100000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                            }
                        }
                    } else if ((0x2000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                        if ((0x1000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                            testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                        } else if ((0x800000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                            testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                        } else if ((0x400000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                            testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                        } else if ((0x200000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                            testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                        } else if ((0x100000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                            testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                        }
                    } else if ((0x1000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                        testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                    } else if ((0x800000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                        testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                    } else if ((0x400000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                        if ((0x200000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                            testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                        }
                    }
                } else {
                    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                }
            } else {
                testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
            }
        }
    }
    if ((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)) {
        if ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LittleEndianWriteDataM 
                = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM;
            testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__SizeMisalignedM 
                = (1U & (0U != (7U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM))));
        } else {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LittleEndianWriteDataM 
                = (((QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM)) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM)));
            testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__SizeMisalignedM 
                = (1U & (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM) 
                          >> 1U) | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM)));
        }
    } else {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LittleEndianWriteDataM 
            = ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                ? (((QData)((IData)((0xffffU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM)))) 
                    << 0x30U) | (((QData)((IData)((0xffffU 
                                                   & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM)))) 
                                  << 0x20U) | (((QData)((IData)(
                                                                (0xffffU 
                                                                 & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM)))) 
                                                << 0x10U) 
                                               | (QData)((IData)(
                                                                 (0xffffU 
                                                                  & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM)))))))
                : (((QData)((IData)((0xffU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM)))) 
                    << 0x38U) | (((QData)((IData)((0xffU 
                                                   & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM)))) 
                                  << 0x30U) | (((QData)((IData)(
                                                                (0xffU 
                                                                 & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM)))) 
                                                << 0x28U) 
                                               | (((QData)((IData)(
                                                                   (0xffU 
                                                                    & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM)))) 
                                                   << 0x20U) 
                                                  | (((QData)((IData)(
                                                                      (0xffU 
                                                                       & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM)))) 
                                                      << 0x18U) 
                                                     | (((QData)((IData)(
                                                                         (0xffU 
                                                                          & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM)))) 
                                                         << 0x10U) 
                                                        | (((QData)((IData)(
                                                                            (0xffU 
                                                                             & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM)))) 
                                                            << 8U) 
                                                           | (QData)((IData)(
                                                                             (0xffU 
                                                                              & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))))))))));
        testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__SizeMisalignedM 
            = (1U & ((1U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
                            >> 0xdU)) && (1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM))));
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__ByteMaskM 
        = (0xffU & ((VL_SHIFTL_III(8,32,32, (IData)(1U), 
                                   ((IData)(1U) << 
                                    (7U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
                                           >> 0xdU)))) 
                     - (IData)(1U)) << (7U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__PrelimResultM 
        = ((0x8000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
            ? ((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                ? ((4U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__Div0MReg____pinNumber4))
                    ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4
                    : ((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__Div0MReg____pinNumber4))
                        ? (1ULL + (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__wreg____pinNumber4))
                        : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__wreg____pinNumber4))
                : ((4U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__Div0MReg____pinNumber4))
                    ? 0xffffffffffffffffULL : ((2U 
                                                & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__Div0MReg____pinNumber4))
                                                ? (1ULL 
                                                   + 
                                                   (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4))
                                                : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4)))
            : ((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                ? ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                    ? (((QData)((IData)(testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__ProdM[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__ProdM[2U])))
                    : (((QData)((IData)(testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__ProdM[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__ProdM[2U]))))
                : ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                    ? (((QData)((IData)(testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__ProdM[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__ProdM[2U])))
                    : (((QData)((IData)(testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__ProdM[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__ProdM[0U]))))));
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRCReadValM = 0ULL;
    if (((0x323U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                     >> 0x14U)) & (0x33fU >= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                              >> 0x14U)))) {
        testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRCReadValM 
            = ((0x327U > (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                          >> 0x14U)) ? ((3U >= (7U 
                                                & ((0x1fU 
                                                    & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                                       >> 0x14U)) 
                                                   - (IData)(3U))))
                                         ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW
                                        [(7U & ((0x1fU 
                                                 & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                                    >> 0x14U)) 
                                                - (IData)(3U)))]
                                         : 0ULL) : 0ULL);
    } else if (((0xc01U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                            >> 0x14U)) & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
                                             >> 0x11U)))) {
        testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRCReadValM = 0ULL;
    } else if ((((0xb00U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                             >> 0x14U)) & (0xb07U > 
                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                            >> 0x14U))) 
                & (0xb01U != (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                              >> 0x14U)))) {
        testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRCReadValM 
            = ((6U >= (7U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                             >> 0x14U))) ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW
               [(7U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                       >> 0x14U))] : 0ULL);
    } else if (((0xb07U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                            >> 0x14U)) & (0xb20U > 
                                          (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                           >> 0x14U)))) {
        testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRCReadValM = 0ULL;
    } else if ((((0xc00U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                             >> 0x14U)) & (0xc03U > 
                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                            >> 0x14U))) 
                & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
                      >> 0x11U)))) {
        testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRCReadValM 
            = ((6U >= (7U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                             >> 0x14U))) ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW
               [(7U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                       >> 0x14U))] : 0ULL);
    } else if ((((0xc03U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                             >> 0x14U)) & (0xc07U > 
                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                            >> 0x14U))) 
                & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
                      >> 0x11U)))) {
        testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRCReadValM 
            = ((6U >= (7U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                             >> 0x14U))) ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW
               [(7U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                       >> 0x14U))] : 0ULL);
    } else if ((((0xc07U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                             >> 0x14U)) & (0xc20U > 
                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                            >> 0x14U))) 
                & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
                      >> 0x11U)))) {
        testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRCReadValM = 0ULL;
    }
    testbench__DOT__dut__DOT__core__DOT__CSRWriteFenceM 
        = (IData)((0U != (0x20080U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)));
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardBE = 0U;
    if ((0U != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__Rs2E))) {
        if ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__Rs2E) 
              == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdM)) 
             & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
                >> 0x18U))) {
            testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardBE = 2U;
        } else if ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__Rs2E) 
                     == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdW)) 
                    & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregW____pinNumber6) 
                       >> 4U))) {
            testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardBE = 1U;
        }
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__InterruptM 
        = ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__WaitedM)) 
           & ((0U != (IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__EnabledIntsM)) 
              & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
                 >> 6U)));
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRCAccessM = 0U;
    if ((1U & (~ ((0x323U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                              >> 0x14U)) & (0x33fU 
                                            >= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                                >> 0x14U)))))) {
        if ((1U & (~ ((0xc01U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                  >> 0x14U)) & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
                                                   >> 0x11U)))))) {
            if ((1U & (~ (((0xb00U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                       >> 0x14U)) & 
                           (0xb07U > (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                      >> 0x14U))) & 
                          (0xb01U != (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                      >> 0x14U)))))) {
                if ((1U & (~ ((0xb07U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                          >> 0x14U)) 
                              & (0xb20U > (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                           >> 0x14U)))))) {
                    if ((1U & (~ (((0xc00U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                               >> 0x14U)) 
                                   & (0xc03U > (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                                >> 0x14U))) 
                                  & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
                                        >> 0x11U)))))) {
                        if ((1U & (~ (((0xc03U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                                   >> 0x14U)) 
                                       & (0xc07U > 
                                          (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                           >> 0x14U))) 
                                      & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
                                            >> 0x11U)))))) {
                            if ((1U & (~ (((0xc07U 
                                            <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                                >> 0x14U)) 
                                           & (0xc20U 
                                              > (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                                 >> 0x14U))) 
                                          & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
                                                >> 0x11U)))))) {
                                testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRCAccessM = 1U;
                            }
                        }
                    }
                }
            }
        }
    }
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__pmd__DOT__wfiM 
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
            >> 0x10U) & (IData)((0x10500000U == (0xffff8000U 
                                                 & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__mretM 
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
            >> 0x10U) & (IData)((0x30200000U == (0xffff8000U 
                                                 & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM))));
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__BreakpointFaultM 
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
            >> 0x10U) & (IData)((0x100000U == (0xffff8000U 
                                               & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__EcallFaultM 
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
            >> 0x10U) & (IData)((0U == (0xffff8000U 
                                        & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM))));
    testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__adrdecs__DOT____Vcellout__iromdec____pinNumber8 
        = ((0xffffffffffffffULL == (0xffffffffffffffULL 
                                    & (0x7fffffULL 
                                       | (~ (0x80000000ULL 
                                             ^ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM))))) 
           & ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
               >> 0x14U) & (0xfU >> (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
                                           >> 0xdU)))));
    testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__AccessRW 
        = (IData)((0U != (0x180000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__HalfwordM 
        = (0xffffU & ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM 
                                     >> 1U))) ? (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__WordM 
                                                 >> 0x10U)
                       : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__WordM));
    __Vtemp_41[0U] = (IData)(testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT__WShift);
    __Vtemp_41[1U] = (IData)((testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT__WShift 
                              >> 0x20U));
    __Vtemp_41[2U] = 0U;
    __Vtemp_42[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DAbsB);
    __Vtemp_42[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DAbsB 
                              >> 0x20U));
    __Vtemp_42[2U] = 1U;
    VL_ADD_W(3, __Vtemp_43, __Vtemp_41, __Vtemp_42);
    testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[0U] 
        = __Vtemp_43[0U];
    testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[1U] 
        = __Vtemp_43[1U];
    testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U] 
        = (1U & __Vtemp_43[2U]);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRReadValM 
        = (testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRCReadValM 
           | testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
        = ((2U & (IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardBE))
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUResultM
            : ((1U & (IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardBE))
                ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ResultW
                : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__R2E));
    testbench__DOT__dut__DOT__core__DOT__WaitM = ((~ (IData)(
                                                             (0U 
                                                              != (IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__PendingIntsM)))) 
                                                  & (IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__pmd__DOT__wfiM));
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__IllegalInstrFaultM 
        = (1U & (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregM____pinNumber6) 
                  >> 4U) | (((~ ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__mretM) 
                                 | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__EcallFaultM) 
                                    | ((IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__BreakpointFaultM) 
                                       | (IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__pmd__DOT__wfiM))))) 
                             & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
                                >> 0x10U)) | ((((IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRCAccessM) 
                                                & (IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM)) 
                                               & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
                                                  >> 0x12U)) 
                                              | ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
                                                  >> 0x11U) 
                                                 & ((0xf11U 
                                                     == 
                                                     (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                                      >> 0x14U)) 
                                                    | ((0xf12U 
                                                        == 
                                                        (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                                         >> 0x14U)) 
                                                       | ((0xf13U 
                                                           == 
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                                            >> 0x14U)) 
                                                          | ((0xf14U 
                                                              == 
                                                              (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                                               >> 0x14U)) 
                                                             | (0xf15U 
                                                                == 
                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                                                 >> 0x14U)))))))))));
    testbench__DOT__dut__DOT__core__DOT__LoadMisalignedFaultM 
        = ((IData)(testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__SizeMisalignedM) 
           & (IData)((0x100000U == (0x180000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6))));
    testbench__DOT__dut__DOT__core__DOT__StoreAmoMisalignedFaultM 
        = ((IData)(testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__SizeMisalignedM) 
           & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
              >> 0x13U));
    testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__adrdecs__DOT____Vcellout__dtimdec____pinNumber8 
        = ((0xffffffffffffffULL == (0xffffffffffffffULL 
                                    & (0x7fffffULL 
                                       | (~ (0x80000000ULL 
                                             ^ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM))))) 
           & ((IData)(testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__AccessRW) 
              & (0xfU >> (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
                                >> 0xdU)))));
    if (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushDCause) 
         | (IData)(vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD = 0x13U;
    } else if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallF)))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF;
    }
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardAE = 0U;
    if ((0U != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E))) {
        if ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E) 
              == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdM)) 
             & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
                >> 0x18U))) {
            testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardAE = 2U;
        } else if ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E) 
                     == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdW)) 
                    & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregW____pinNumber6) 
                       >> 4U))) {
            testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardAE = 1U;
        }
    }
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardCE = 0U;
    if ((0U != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdE))) {
        if ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdE) 
              == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdM)) 
             & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
                >> 0x18U))) {
            testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardCE = 2U;
        } else if ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdE) 
                     == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdW)) 
                    & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregW____pinNumber6) 
                       >> 4U))) {
            testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardCE = 1U;
        }
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__ByteM 
        = (0xffU & ((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM))
                     ? ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__HalfwordM) 
                        >> 8U) : (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__HalfwordM)));
    testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__1__KET____DOT__divstep____pinNumber4 
        = ((1U & testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])
            ? testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT__WShift
            : (((QData)((IData)(testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[1U])) 
                << 0x20U) | (QData)((IData)(testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[0U]))));
    if (vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync) {
        vlSelfRef.testbench__DOT__watchdog__DOT__PCM = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrE = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 = 0ULL;
    } else {
        if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM)))) {
            vlSelfRef.testbench__DOT__watchdog__DOT__PCM 
                = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCE;
        }
        if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallE)))) {
            if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushE) {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrE = 0x13U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 = 0ULL;
            } else {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrE 
                    = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD);
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                    = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellinp__controlregE____pinNumber5;
            }
        }
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IntDivE 
        = (IData)((0x8004000ULL == (0x8004000ULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6)));
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__BranchSignedE 
        = ((3U != (3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                 >> 0x1aU)))) & (IData)(
                                                        (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                                         >> 0x22U)));
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRSrcM 
        = ((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)
            ? (QData)((IData)((0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                        >> 0xfU))))
            : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__SrcAM);
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRReadVal2M 
        = (((0x344U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                        >> 0x14U)) | (0x144U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                                 >> 0x14U)))
            ? (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MIP_REGW_writeable))
            : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRReadValM);
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRRWM 
        = testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRSrcM;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRRSM 
        = (testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRReadVal2M 
           | testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRSrcM);
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRRCM 
        = (testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRReadVal2M 
           & (~ testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRSrcM));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM 
        = ((1U == (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                         >> 0xcU))) ? testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRRWM
            : ((2U == (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                             >> 0xcU))) ? testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRRSM
                : ((3U == (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                                 >> 0xcU))) ? testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRRCM
                    : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRReadValM)));
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__RShift 
        = (VL_GTS_III(32, 0xffffffe1U, VL_EXTENDS_II(32,8, 
                                                     (0xffU 
                                                      & (IData)(
                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                                                 >> 0x20U)))))
            ? 0x1fU : (VL_GTES_III(32, 0U, VL_EXTENDS_II(32,8, 
                                                         (0xffU 
                                                          & (IData)(
                                                                    (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                                                     >> 0x20U)))))
                        ? (0x1fU & (- (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                               >> 0x20U))))
                        : 0U));
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcBEPre 
        = ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                          >> 0x20U))) ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ImmExtE
            : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE);
    testbench__DOT__dut__DOT__core__DOT__lsu__DOT__SelDTIM 
        = ((IData)(testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__adrdecs__DOT____Vcellout__dtimdec____pinNumber8) 
           | (IData)(testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__adrdecs__DOT____Vcellout__iromdec____pinNumber8));
    testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__PMAAccessFault 
        = ((((~ ((IData)(testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__adrdecs__DOT____Vcellout__iromdec____pinNumber8) 
                 | (IData)(testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__adrdecs__DOT____Vcellout__dtimdec____pinNumber8))) 
             | (0U != (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM 
                                        >> 0x38U))))) 
            & ((IData)(testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__AccessRW) 
               | (0U != (0x1eU & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)))) 
           | ((~ (IData)(testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__adrdecs__DOT____Vcellout__dtimdec____pinNumber8)) 
              & (0U != (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
                              >> 0xaU)))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE 
        = ((2U & (IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardAE))
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUResultM
            : ((1U & (IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardAE))
                ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ResultW
                : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__R1E));
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ForwardedSrcCE 
        = ((2U & (IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardCE))
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUResultM
            : ((1U & (IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardCE))
                ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ResultW
                : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__R3E));
    testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT__WShift 
        = ((testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__1__KET____DOT__divstep____pinNumber4 
            << 1U) | (QData)((IData)((1U & (IData)(
                                                   (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4 
                                                    >> 0x3dU))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MPP_NEXT 
        = ((3U == (3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM 
                                 >> 0xbU)))) ? 3U : (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__STATUS_MPP));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DinE 
        = ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                          >> 0x11U))) ? (((QData)((IData)(
                                                          (- (IData)(
                                                                     (1U 
                                                                      & ((~ (IData)(
                                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                                                                >> 0x19U))) 
                                                                         & (IData)(
                                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                                                                >> 0x1fU)))))))) 
                                          << 0x20U) 
                                         | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE)))
            : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__SignDE 
        = (IData)(((~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                       >> 0x19U)) & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DinE 
                                     >> 0x3fU)));
    if (vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__XldpiE = 0U;
    } else if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallE)))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__XldpiE 
            = ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushE)) 
               & ((0x2bU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))) 
                  & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgExtracted_hc2a476d0__0)));
    }
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT____VdfgRegularize_h05c73dcc_0_0 
        = (1U & (~ ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__XldpiE)) 
                    & (IData)((testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcBEPre 
                               >> 0x3fU)))));
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondMaskInvB 
        = ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                          >> 0xfU))) ? ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__XldpiE)
                                         ? 0xffffffffffffffffULL
                                         : (~ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcBEPre))
            : ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__XldpiE)
                ? 0ULL : testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcBEPre));
    testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LSULoadAccessFaultM 
        = (IData)(((0x100000U == (0x180000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)) 
                   & (IData)(testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__PMAAccessFault)));
    testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LSUStoreAmoAccessFaultM 
        = ((IData)((0U != (0x8001eU & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6))) 
           & (IData)(testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__PMAAccessFault));
    if (vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk11__DOT__CompressedD = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__SelSpillD = 0U;
    } else if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallF)))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk11__DOT__CompressedD 
            = ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushDCause)) 
               & (3U != (3U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF)));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__SelSpillD 
            = (1U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__CurrState));
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__CurrState 
        = (((IData)(vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync) 
            | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushDCause))
            ? 0U : (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__NextState));
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgExtracted_h8d2753b2__0 
        = ((0U == (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                         >> 5U))) ? (((QData)((IData)(
                                                      (0x5021U 
                                                       | (0x1cU 
                                                          & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)))) 
                                      << 0x12U) | (QData)((IData)(
                                                                  (0x433U 
                                                                   | ((0x38000U 
                                                                       & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                          << 8U)) 
                                                                      | (0x380U 
                                                                         & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD))))))
            : ((1U == (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                             >> 5U))) ? (((QData)((IData)(
                                                          (0x4021U 
                                                           | (0x1cU 
                                                              & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)))) 
                                          << 0x12U) 
                                         | (QData)((IData)(
                                                           (0x4433U 
                                                            | ((0x38000U 
                                                                & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                   << 8U)) 
                                                               | (0x380U 
                                                                  & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD))))))
                : ((2U == (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                 >> 5U))) ? (((QData)((IData)(
                                                              (0x4021U 
                                                               | (0x1cU 
                                                                  & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)))) 
                                              << 0x12U) 
                                             | (QData)((IData)(
                                                               (0x6433U 
                                                                | ((0x38000U 
                                                                    & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                       << 8U)) 
                                                                   | (0x380U 
                                                                      & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD))))))
                    : (((QData)((IData)((0x4021U | 
                                         (0x1cU & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)))) 
                        << 0x12U) | (QData)((IData)(
                                                    (0x7433U 
                                                     | ((0x38000U 
                                                         & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                            << 8U)) 
                                                        | (0x380U 
                                                           & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)))))))));
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCI 
        = ((0xfe0U & ((- (IData)((1U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                        >> 0xcU)))) 
                      << 5U)) | (0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                          >> 2U)));
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCIASP 
        = (((0xe00U & ((- (IData)((1U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                         >> 0xcU)))) 
                       << 9U)) | ((0x180U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                             << 4U)) 
                                  | (0x40U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                              << 1U)))) 
           | ((0x20U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                        << 3U)) | (0x10U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                            >> 2U))));
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCIW 
        = ((0x3c0U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                      >> 1U)) | (((0x30U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                            >> 7U)) 
                                  | (8U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                           >> 2U))) 
                                 | (4U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                          >> 4U))));
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_2 
        = (0x13U | ((0xf8000U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                 << 8U)) | (0xf80U 
                                            & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)));
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_12 
        = (0x84043bU | ((0x700000U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                      << 0x12U)) | 
                        ((0x38000U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                      << 8U)) | (0x380U 
                                                 & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD))));
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_15 
        = ((0x78U & ((- (IData)((1U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                       >> 0xcU)))) 
                     << 3U)) | ((6U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                       >> 4U)) | (1U 
                                                  & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                     >> 2U))));
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_4 
        = (0x63U | ((0xc00U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD) 
                    | ((0x300U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                  << 5U)) | (0x80U 
                                             & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                >> 5U)))));
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immSH 
        = ((0x20U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                     >> 7U)) | (0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                         >> 2U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PA 
        = (0x7fffffffffffffffULL & ((- (QData)((IData)(
                                                       (1U 
                                                        & (IData)(
                                                                  (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE 
                                                                   >> 0x3fU)))))) 
                                    & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PB 
        = (0x7fffffffffffffffULL & ((- (QData)((IData)(
                                                       (1U 
                                                        & (IData)(
                                                                  (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                                                   >> 0x3fU)))))) 
                                    & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP 
        = (IData)(((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE 
                    & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE) 
                   >> 0x3fU));
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Shifted 
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE) 
           << (VL_LTS_III(32, 0x1fU, VL_EXTENDS_II(32,8, 
                                                   (0xffU 
                                                    & (IData)(
                                                              (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                                               >> 0x20U)))))
                ? 0x1fU : (VL_LTS_III(32, 0U, VL_EXTENDS_II(32,8, 
                                                            (0xffU 
                                                             & (IData)(
                                                                       (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                                                        >> 0x20U)))))
                            ? (0x1fU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                                >> 0x20U)))
                            : 0U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSrcE 
        = (1U & ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                          >> 0x23U)) | ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                                 >> 0x22U)) 
                                        & (((1U & (IData)(
                                                          (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                                           >> 0x1bU)))
                                             ? ((((QData)((IData)(
                                                                  ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE 
                                                                    >> 0x3fU) 
                                                                   ^ (IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__BranchSignedE)))) 
                                                  << 0x3fU) 
                                                 | (0x7fffffffffffffffULL 
                                                    & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE)) 
                                                < (
                                                   ((QData)((IData)(
                                                                    ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                                                      >> 0x3fU) 
                                                                     ^ (IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__BranchSignedE)))) 
                                                    << 0x3fU) 
                                                   | (0x7fffffffffffffffULL 
                                                      & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE)))
                                             : (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE 
                                                == vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE)) 
                                           ^ (IData)(
                                                     (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                                      >> 0x19U))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum 
        = (IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ForwardedSrcCE);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Mac16Sum 
        = testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ForwardedSrcCE;
    if ((0U != (3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                              >> 0x19U))))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[0U] 
            = (0xffU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[0U] 
            = (0xffU & ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                       >> 0x1aU))) ? (IData)(
                                                             (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                                              >> 0x20U))
                         : (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE)));
    } else {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[0U] 
            = ((0x100U & ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE 
                                   >> 7U)) << 8U)) 
               | (0xffU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE)));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[0U] 
            = (0xffU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE));
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod[0U] 
        = (0x1ffffU & VL_MULS_III(17, (0x1ffffU & VL_EXTENDS_II(17,9, 
                                                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA
                                                                [0U])), 
                                  (0x1ffffU & VL_EXTENDS_II(17,8, 
                                                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW
                                                            [0U]))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum 
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum 
           + VL_EXTENDS_II(32,17, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod
                           [0U]));
    if ((0U != (3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                              >> 0x19U))))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[1U] 
            = ((0x100U & ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE 
                                   >> 0xfU)) << 8U)) 
               | (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE 
                                   >> 8U))));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[1U] 
            = (0xffU & ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                       >> 0x1aU))) ? (IData)(
                                                             (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                                              >> 0x20U))
                         : (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE)));
    } else {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[1U] 
            = ((0x100U & ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE 
                                   >> 0xfU)) << 8U)) 
               | (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE 
                                   >> 8U))));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[1U] 
            = (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                >> 8U)));
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod[1U] 
        = (0x1ffffU & VL_MULS_III(17, (0x1ffffU & VL_EXTENDS_II(17,9, 
                                                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA
                                                                [1U])), 
                                  (0x1ffffU & VL_EXTENDS_II(17,8, 
                                                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW
                                                            [1U]))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum 
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum 
           + VL_EXTENDS_II(32,17, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod
                           [1U]));
    if ((0U != (3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                              >> 0x19U))))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[2U] 
            = (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE 
                                >> 0x10U)));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[2U] 
            = (0xffU & ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                       >> 0x1aU))) ? (IData)(
                                                             (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                                              >> 0x28U))
                         : (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                    >> 8U))));
    } else {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[2U] 
            = ((0x100U & ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE 
                                   >> 0x17U)) << 8U)) 
               | (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE 
                                   >> 0x10U))));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[2U] 
            = (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                >> 0x10U)));
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod[2U] 
        = (0x1ffffU & VL_MULS_III(17, (0x1ffffU & VL_EXTENDS_II(17,9, 
                                                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA
                                                                [2U])), 
                                  (0x1ffffU & VL_EXTENDS_II(17,8, 
                                                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW
                                                            [2U]))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum 
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum 
           + VL_EXTENDS_II(32,17, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod
                           [2U]));
    if ((0U != (3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                              >> 0x19U))))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[3U] 
            = ((0x100U & ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE 
                                   >> 0x1fU)) << 8U)) 
               | (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE 
                                   >> 0x18U))));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[3U] 
            = (0xffU & ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                       >> 0x1aU))) ? (IData)(
                                                             (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                                              >> 0x28U))
                         : (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                    >> 8U))));
    } else {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[3U] 
            = ((0x100U & ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE 
                                   >> 0x1fU)) << 8U)) 
               | (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE 
                                   >> 0x18U))));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[3U] 
            = (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                >> 0x18U)));
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod[3U] 
        = (0x1ffffU & VL_MULS_III(17, (0x1ffffU & VL_EXTENDS_II(17,9, 
                                                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA
                                                                [3U])), 
                                  (0x1ffffU & VL_EXTENDS_II(17,8, 
                                                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW
                                                            [3U]))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum 
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum 
           + VL_EXTENDS_II(32,17, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod
                           [3U]));
    if ((0U != (3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                              >> 0x19U))))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[4U] 
            = (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE 
                                >> 0x20U)));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[4U] 
            = (0xffU & ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                       >> 0x1aU))) ? (IData)(
                                                             (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                                              >> 0x30U))
                         : (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                    >> 0x10U))));
    } else {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[4U] 
            = ((0x100U & ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE 
                                   >> 0x27U)) << 8U)) 
               | (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE 
                                   >> 0x20U))));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[4U] 
            = (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                >> 0x20U)));
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod[4U] 
        = (0x1ffffU & VL_MULS_III(17, (0x1ffffU & VL_EXTENDS_II(17,9, 
                                                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA
                                                                [4U])), 
                                  (0x1ffffU & VL_EXTENDS_II(17,8, 
                                                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW
                                                            [4U]))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum 
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum 
           + VL_EXTENDS_II(32,17, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod
                           [4U]));
    if ((0U != (3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                              >> 0x19U))))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[5U] 
            = ((0x100U & ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE 
                                   >> 0x2fU)) << 8U)) 
               | (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE 
                                   >> 0x28U))));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[5U] 
            = (0xffU & ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                       >> 0x1aU))) ? (IData)(
                                                             (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                                              >> 0x30U))
                         : (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                    >> 0x10U))));
    } else {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[5U] 
            = ((0x100U & ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE 
                                   >> 0x2fU)) << 8U)) 
               | (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE 
                                   >> 0x28U))));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[5U] 
            = (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                >> 0x28U)));
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod[5U] 
        = (0x1ffffU & VL_MULS_III(17, (0x1ffffU & VL_EXTENDS_II(17,9, 
                                                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA
                                                                [5U])), 
                                  (0x1ffffU & VL_EXTENDS_II(17,8, 
                                                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW
                                                            [5U]))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum 
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum 
           + VL_EXTENDS_II(32,17, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod
                           [5U]));
    if ((0U != (3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                              >> 0x19U))))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[6U] 
            = (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE 
                                >> 0x30U)));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[6U] 
            = (0xffU & ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                       >> 0x1aU))) ? (IData)(
                                                             (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                                              >> 0x38U))
                         : (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                    >> 0x18U))));
    } else {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[6U] 
            = ((0x100U & ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE 
                                   >> 0x37U)) << 8U)) 
               | (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE 
                                   >> 0x30U))));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[6U] 
            = (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                >> 0x30U)));
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod[6U] 
        = (0x1ffffU & VL_MULS_III(17, (0x1ffffU & VL_EXTENDS_II(17,9, 
                                                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA
                                                                [6U])), 
                                  (0x1ffffU & VL_EXTENDS_II(17,8, 
                                                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW
                                                            [6U]))));
    if ((0U != (3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                              >> 0x19U))))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[7U] 
            = ((0x100U & ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE 
                                   >> 0x3fU)) << 8U)) 
               | (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE 
                                   >> 0x38U))));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[7U] 
            = (0xffU & ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                       >> 0x1aU))) ? (IData)(
                                                             (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                                              >> 0x38U))
                         : (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                    >> 0x18U))));
    } else {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[7U] 
            = ((0x100U & ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE 
                                   >> 0x3fU)) << 8U)) 
               | (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE 
                                   >> 0x38U))));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[7U] 
            = (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                >> 0x38U)));
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum 
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum 
           + VL_EXTENDS_II(32,17, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod
                           [6U]));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod[7U] 
        = (0x1ffffU & VL_MULS_III(17, (0x1ffffU & VL_EXTENDS_II(17,9, 
                                                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA
                                                                [7U])), 
                                  (0x1ffffU & VL_EXTENDS_II(17,8, 
                                                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW
                                                            [7U]))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum 
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum 
           + VL_EXTENDS_II(32,17, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod
                           [7U]));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Mac16Sum 
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Mac16Sum 
            + VL_EXTENDS_QI(64,17, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod
                            [0U])) + VL_SHIFTL_QQI(64,64,32, 
                                                   VL_EXTENDS_QI(64,17, 
                                                                 vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod
                                                                 [1U]), 8U));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Mac16Sum 
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Mac16Sum 
            + VL_EXTENDS_QI(64,17, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod
                            [2U])) + VL_SHIFTL_QQI(64,64,32, 
                                                   VL_EXTENDS_QI(64,17, 
                                                                 vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod
                                                                 [3U]), 8U));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Mac16Sum 
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Mac16Sum 
            + VL_EXTENDS_QI(64,17, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod
                            [4U])) + VL_SHIFTL_QQI(64,64,32, 
                                                   VL_EXTENDS_QI(64,17, 
                                                                 vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod
                                                                 [5U]), 8U));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Mac16Sum 
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Mac16Sum 
            + VL_EXTENDS_QI(64,17, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod
                            [6U])) + VL_SHIFTL_QQI(64,64,32, 
                                                   VL_EXTENDS_QI(64,17, 
                                                                 vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod
                                                                 [7U]), 8U));
    __Vtemp_57[0U] = (IData)(testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT__WShift);
    __Vtemp_57[1U] = (IData)((testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT__WShift 
                              >> 0x20U));
    __Vtemp_57[2U] = 0U;
    __Vtemp_58[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DAbsB);
    __Vtemp_58[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DAbsB 
                              >> 0x20U));
    __Vtemp_58[2U] = 1U;
    VL_ADD_W(3, __Vtemp_59, __Vtemp_57, __Vtemp_58);
    testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[0U] 
        = __Vtemp_59[0U];
    testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[1U] 
        = __Vtemp_59[1U];
    testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U] 
        = (1U & __Vtemp_59[2U]);
    if (vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCE = 0ULL;
    } else if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallE)))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCE 
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCD;
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCLinkE 
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCE 
           + ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__CompressedE)
               ? 2ULL : 4ULL));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__LpTakenF 
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpActive) 
           & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__XlpE)) 
              & (VL_LTES_III(32, 2U, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpCount) 
                 & ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCE 
                     == vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpEnd) 
                    & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6)))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcAE 
        = ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                          >> 0x21U))) ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCE
            : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE);
    if ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                       >> 0x11U)))) {
        testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__TruncAmt 
            = (0x3fU & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__XldpiE)
                         ? 0U : (0x1fU & (IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcBEPre))));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XinE 
            = VL_SHIFTL_QQI(64,64,32, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE, 0x20U);
        testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64 
            = ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                              >> 0xfU))) ? (((QData)((IData)(
                                                             (- (IData)(
                                                                        (1U 
                                                                         & (IData)(
                                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcAE 
                                                                                >> 0x1fU))))))) 
                                             << 0x20U) 
                                            | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcAE)))
                : (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcAE)));
    } else {
        testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__TruncAmt 
            = (0x3fU & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__XldpiE)
                         ? 0U : (IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcBEPre)));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XinE 
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE;
        testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64 
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcAE;
    }
    __VdfgRegularize_hd87f99a1_3_21 = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__EcallFaultM)
                                        ? 0xbU : ((IData)(testbench__DOT__dut__DOT__core__DOT__StoreAmoMisalignedFaultM)
                                                   ? 6U
                                                   : 
                                                  ((IData)(testbench__DOT__dut__DOT__core__DOT__LoadMisalignedFaultM)
                                                    ? 4U
                                                    : 
                                                   ((IData)(testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LSUStoreAmoAccessFaultM)
                                                     ? 7U
                                                     : 
                                                    ((IData)(testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LSULoadAccessFaultM)
                                                      ? 5U
                                                      : 0U)))));
    __VdfgRegularize_hd87f99a1_3_7 = ((IData)(testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LSULoadAccessFaultM) 
                                      | (IData)(testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LSUStoreAmoAccessFaultM));
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_11 
        = (0x45413U | ((((IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immSH) 
                         << 0x14U) | (0x38000U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                  << 8U))) 
                       | (0x380U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__SignXE 
        = (IData)(((~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                       >> 0x19U)) & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XinE 
                                     >> 0x3fU)));
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__AB 
        = VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Shifted), 
                      VL_EXTENDS_QI(64,32, (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE)));
    testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__2__KET____DOT__divstep____pinNumber4 
        = ((1U & testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])
            ? testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT__WShift
            : (((QData)((IData)(testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[1U])) 
                << 0x20U) | (QData)((IData)(testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[0U]))));
    __VdfgRegularize_hd87f99a1_3_0 = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__XlpE) 
                                      | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__LpTakenF));
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUAdrRawE 
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcAE 
           + (testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondMaskInvB 
              + (QData)((IData)((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                               >> 0xfU)))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW 
        = (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrMisalignedFaultM) 
            | ((IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__BothInstrAccessFaultM) 
               | ((IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__IllegalInstrFaultM) 
                  | ((IData)(testbench__DOT__dut__DOT__core__DOT__LoadMisalignedFaultM) 
                     | ((IData)(testbench__DOT__dut__DOT__core__DOT__StoreAmoMisalignedFaultM) 
                        | ((IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__BothInstrPageFaultM) 
                           | ((IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__BreakpointFaultM) 
                              | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__EcallFaultM) 
                                 | (IData)(__VdfgRegularize_hd87f99a1_3_7))))))))) 
           | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__InterruptM));
    if ((3U == (3U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
            = (0x100000000ULL | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)));
    } else {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
            = (QData)((IData)((0xffffU & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)));
        if ((2U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)) {
            if ((1U & (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD))) {
                if ((0x8000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)) {
                    if ((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)) {
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                            = ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)
                                ? (0x100000000ULL | (QData)((IData)(
                                                                    (0x13023U 
                                                                     | (((0x1c000000U 
                                                                          & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                             << 0x13U)) 
                                                                         | ((0x2000000U 
                                                                             & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                                << 0xdU)) 
                                                                            | (0x1f00000U 
                                                                               & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                                << 0x12U)))) 
                                                                        | (0xc00U 
                                                                           & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD))))))
                                : (0x100000000ULL | (QData)((IData)(
                                                                    (0x12023U 
                                                                     | (((0xc000000U 
                                                                          & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                             << 0x13U)) 
                                                                         | ((0x2000000U 
                                                                             & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                                << 0xdU)) 
                                                                            | (0x1f00000U 
                                                                               & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                                << 0x12U)))) 
                                                                        | (0xe00U 
                                                                           & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)))))));
                    } else if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                         >> 0xdU)))) {
                        if ((0x1000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)) {
                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                = ((0U == (0x1fU & 
                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                            >> 2U)))
                                    ? ((0U == (0x1fU 
                                               & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                  >> 7U)))
                                        ? 0x100100073ULL
                                        : (0x100000000ULL 
                                           | (QData)((IData)(
                                                             (0xe7U 
                                                              | (0xf8000U 
                                                                 & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                    << 8U)))))))
                                    : ((0U != (0x1fU 
                                               & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                  >> 7U)))
                                        ? (((QData)((IData)(
                                                            (0x1000U 
                                                             | (0x1fU 
                                                                & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                   >> 2U))))) 
                                            << 0x14U) 
                                           | (QData)((IData)(
                                                             (0x33U 
                                                              | ((0xf8000U 
                                                                  & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                     << 8U)) 
                                                                 | (0xf80U 
                                                                    & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD))))))
                                        : 0x100000013ULL));
                        } else if ((0U == (0x1fU & 
                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                            >> 2U)))) {
                            if ((0U != (0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                 >> 7U)))) {
                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                    = (0x100000000ULL 
                                       | (QData)((IData)(
                                                         (0x67U 
                                                          | (0xf8000U 
                                                             & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                << 8U))))));
                            }
                        } else {
                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                = ((0U != (0x1fU & 
                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                            >> 7U)))
                                    ? (0x100000000ULL 
                                       | (QData)((IData)(
                                                         (0x33U 
                                                          | ((0x1f00000U 
                                                              & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                 << 0x12U)) 
                                                             | (0xf80U 
                                                                & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD))))))
                                    : 0x100000013ULL);
                        }
                    }
                } else if ((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)) {
                    if ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)) {
                        if ((0U != (0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                             >> 7U)))) {
                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                = (((QData)((IData)(
                                                    (0x200U 
                                                     | ((0x38U 
                                                         & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                            << 1U)) 
                                                        | ((4U 
                                                            & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                               >> 0xaU)) 
                                                           | (3U 
                                                              & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                 >> 5U))))))) 
                                    << 0x17U) | (QData)((IData)(
                                                                (0x13003U 
                                                                 | (0xf80U 
                                                                    & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)))));
                        }
                    } else if ((0U != (0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                >> 7U)))) {
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                            = (((QData)((IData)((0x400U 
                                                 | ((0x30U 
                                                     & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                        << 2U)) 
                                                    | ((8U 
                                                        & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                           >> 9U)) 
                                                       | (7U 
                                                          & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                             >> 4U))))))) 
                                << 0x16U) | (QData)((IData)(
                                                            (0x12003U 
                                                             | (0xf80U 
                                                                & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)))));
                    }
                } else if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                     >> 0xdU)))) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                        = ((0U != (IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immSH))
                            ? ((0U != (0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                >> 7U)))
                                ? (((QData)((IData)(
                                                    (0x1000U 
                                                     | (IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immSH)))) 
                                    << 0x14U) | (QData)((IData)(
                                                                (0x1013U 
                                                                 | ((0xf8000U 
                                                                     & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                        << 8U)) 
                                                                    | (0xf80U 
                                                                       & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD))))))
                                : 0x100000013ULL) : 0x100000013ULL);
                }
            }
        } else if ((1U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)) {
            if ((0x8000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)) {
                if ((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                        = ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)
                            ? (0x100000000ULL | (QData)((IData)(
                                                                (0x41000U 
                                                                 | (((IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_15) 
                                                                     << 0x19U) 
                                                                    | ((0x38000U 
                                                                        & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                           << 8U)) 
                                                                       | (IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_4)))))))
                            : (0x100000000ULL | (QData)((IData)(
                                                                (0x40000U 
                                                                 | (((IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_15) 
                                                                     << 0x19U) 
                                                                    | ((0x38000U 
                                                                        & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                           << 8U)) 
                                                                       | (IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_4))))))));
                } else if ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                        = (0x100000000ULL | (QData)((IData)(
                                                            (0x6fU 
                                                             | (((((0x80000000U 
                                                                    & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                       << 0x13U)) 
                                                                   | (0x40000000U 
                                                                      & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                         << 0x16U))) 
                                                                  | ((0x30000000U 
                                                                      & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                         << 0x13U)) 
                                                                     | ((0x8000000U 
                                                                         & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                            << 0x15U)) 
                                                                        | (0x4000000U 
                                                                           & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                              << 0x13U))))) 
                                                                 | ((0x2000000U 
                                                                     & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                        << 0x17U)) 
                                                                    | ((0x1000000U 
                                                                        & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                           << 0xdU)) 
                                                                       | (0xe00000U 
                                                                          & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                             << 0x12U))))) 
                                                                | (0x1ff000U 
                                                                   & ((- (IData)(
                                                                                (1U 
                                                                                & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                                >> 0xcU)))) 
                                                                      << 0xcU)))))));
                } else if ((0U == (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                         >> 0xaU)))) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                        = (0x100000000ULL | (QData)((IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_11)));
                } else if ((1U == (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                         >> 0xaU)))) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                        = (0x140000000ULL | (QData)((IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_11)));
                } else if ((2U == (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                         >> 0xaU)))) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                        = (0x100000000ULL | (QData)((IData)(
                                                            (0x47413U 
                                                             | (((IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCI) 
                                                                 << 0x14U) 
                                                                | ((0x38000U 
                                                                    & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                       << 8U)) 
                                                                   | (0x380U 
                                                                      & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)))))));
                } else if ((3U == (7U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                         >> 0xaU)))) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                        = testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgExtracted_h8d2753b2__0;
                } else if ((0U == (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                         >> 5U)))) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                        = (0x140000000ULL | (QData)((IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_12)));
                } else if ((1U == (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                         >> 5U)))) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                        = (0x100000000ULL | (QData)((IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_12)));
                }
            } else if ((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)) {
                if ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)) {
                    if ((2U == (0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                         >> 7U)))) {
                        if ((0U != (0x3fU & ((IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCIASP) 
                                             >> 4U)))) {
                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                = (0x100000000ULL | (QData)((IData)(
                                                                    (((IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCIASP) 
                                                                      << 0x14U) 
                                                                     | testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_2))));
                        }
                    } else if ((0U != (IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immSH))) {
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                            = ((0U != (0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                >> 7U)))
                                ? (0x100000000ULL | (QData)((IData)(
                                                                    (0x37U 
                                                                     | (((- (IData)(
                                                                                (1U 
                                                                                & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                                >> 0xcU)))) 
                                                                         << 0x11U) 
                                                                        | ((0x1f000U 
                                                                            & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                               << 0xaU)) 
                                                                           | (0xf80U 
                                                                              & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)))))))
                                : 0x100000013ULL);
                    }
                } else {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                        = ((0U != (0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                            >> 7U)))
                            ? (0x100000000ULL | (QData)((IData)(
                                                                (0x13U 
                                                                 | (((IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCI) 
                                                                     << 0x14U) 
                                                                    | (0xf80U 
                                                                       & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD))))))
                            : 0x100000013ULL);
                }
            } else if ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)) {
                if ((0U != (0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                     >> 7U)))) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                        = (0x100000000ULL | (QData)((IData)(
                                                            (0x1bU 
                                                             | (((IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCI) 
                                                                 << 0x14U) 
                                                                | ((0xf8000U 
                                                                    & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                       << 8U)) 
                                                                   | (0xf80U 
                                                                      & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)))))));
                }
            } else {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                    = ((0U != (0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                        >> 7U))) ? 
                       ((0U == (IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immSH))
                         ? 0x100000013ULL : (0x100000000ULL 
                                             | (QData)((IData)(
                                                               (((IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCI) 
                                                                 << 0x14U) 
                                                                | testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_2)))))
                        : 0x100000013ULL);
            }
        } else if ((0x8000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)) {
            if ((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)) {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                    = ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)
                        ? (0x100000000ULL | (QData)((IData)(
                                                            (0x843023U 
                                                             | ((((0xc000000U 
                                                                   & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                      << 0x15U)) 
                                                                  | (0x2000000U 
                                                                     & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                        << 0xdU))) 
                                                                 | (0x700000U 
                                                                    & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                       << 0x12U))) 
                                                                | ((0x38000U 
                                                                    & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                       << 8U)) 
                                                                   | (0xc00U 
                                                                      & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)))))))
                        : (0x100000000ULL | (QData)((IData)(
                                                            (0x842023U 
                                                             | ((((0x4000000U 
                                                                   & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                      << 0x15U)) 
                                                                  | (0x2000000U 
                                                                     & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                        << 0xdU))) 
                                                                 | (0x700000U 
                                                                    & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                       << 0x12U))) 
                                                                | ((0x38000U 
                                                                    & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                       << 8U)) 
                                                                   | ((0xc00U 
                                                                       & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD) 
                                                                      | (0x200U 
                                                                         & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                            << 3U))))))))));
            }
        } else if ((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                = ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)
                    ? (0x100000000ULL | (QData)((IData)(
                                                        (0x43403U 
                                                         | (((0xc000000U 
                                                              & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                 << 0x15U)) 
                                                             | (0x3800000U 
                                                                & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                   << 0xdU))) 
                                                            | ((0x38000U 
                                                                & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                   << 8U)) 
                                                               | (0x380U 
                                                                  & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                     << 5U))))))))
                    : (0x100000000ULL | (QData)((IData)(
                                                        (0x42403U 
                                                         | (((0x4000000U 
                                                              & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                 << 0x15U)) 
                                                             | ((0x3800000U 
                                                                 & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                    << 0xdU)) 
                                                                | (0x400000U 
                                                                   & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                      << 0x10U)))) 
                                                            | ((0x38000U 
                                                                & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                   << 8U)) 
                                                               | (0x380U 
                                                                  & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                     << 5U)))))))));
        } else if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                             >> 0xdU)))) {
            if ((0U != (IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCIW))) {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                    = (0x100000000ULL | (QData)((IData)(
                                                        (0x10413U 
                                                         | (((IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCIW) 
                                                             << 0x14U) 
                                                            | (0x380U 
                                                               & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD 
                                                                  << 5U)))))));
            }
        }
    }
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Nudged 
        = (testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__AB 
           + (VL_LTES_IQQ(64, 0ULL, testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__AB)
               ? 0x40000000ULL : 0xffffffffc0000001ULL));
    testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT__WShift 
        = ((testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__2__KET____DOT__divstep____pinNumber4 
            << 1U) | (QData)((IData)((1U & (IData)(
                                                   (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4 
                                                    >> 0x3cU))))));
    if ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                       >> 0x1bU)))) {
        __Vtemp_64[0U] = (IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64);
        __Vtemp_64[1U] = (IData)((testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64 
                                  >> 0x20U));
        __Vtemp_64[2U] = (IData)((0x7fffffffffffffffULL 
                                  & (- (QData)((IData)(
                                                       ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcAE 
                                                         >> 0x3fU) 
                                                        & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                                           >> 0xfU)))))));
        __Vtemp_64[3U] = (IData)(((0x7fffffffffffffffULL 
                                   & (- (QData)((IData)(
                                                        ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcAE 
                                                          >> 0x3fU) 
                                                         & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                                            >> 0xfU)))))) 
                                  >> 0x20U));
    } else {
        __Vtemp_64[0U] = 0U;
        __Vtemp_64[1U] = ((IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64) 
                          << 0x1fU);
        __Vtemp_64[2U] = (((IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64) 
                           >> 1U) | ((IData)((testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64 
                                              >> 0x20U)) 
                                     << 0x1fU));
        __Vtemp_64[3U] = ((IData)((testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64 
                                   >> 0x20U)) >> 1U);
    }
    VL_SHIFTR_WWI(127,127,6, __Vtemp_65, __Vtemp_64, 
                  (0x3fU & ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                           >> 0x1bU)))
                             ? (IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__TruncAmt)
                             : (~ (IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__TruncAmt)))));
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__Shift 
        = (((QData)((IData)(__Vtemp_65[1U])) << 0x20U) 
           | (QData)((IData)(__Vtemp_65[0U])));
    __VdfgRegularize_hd87f99a1_3_5 = (1U & ((~ (IData)(
                                                       (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                                        >> 0x23U))) 
                                            & (IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUAdrRawE)));
    if (vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCD = 0ULL;
    } else if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallF)))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCD 
            = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushDCause)
                ? 0ULL : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF);
    }
    if ((1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallF)) 
               | (IData)(vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync)))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF 
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCNextF;
    }
    if ((1U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__CurrState))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF 
            = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawF 
                << 0x10U) | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__InstrFirstHalfF));
        testbench__DOT__dut__DOT__core__DOT__PCSpillF 
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__PCPlus2F;
    } else {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF 
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawF;
        testbench__DOT__dut__DOT__core__DOT__PCSpillF 
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF;
    }
    vlSelfRef.testbench__DOT__watchdog__DOT__TrapEvent 
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW) 
           & (~ (IData)(vlSelfRef.testbench__DOT__watchdog__DOT__TrapMD)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__we 
        = ((~ ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW) 
               | ((IData)(__VdfgRegularize_hd87f99a1_3_7) 
                  | ((IData)(testbench__DOT__dut__DOT__core__DOT__LoadMisalignedFaultM) 
                     | (IData)(testbench__DOT__dut__DOT__core__DOT__StoreAmoMisalignedFaultM))))) 
           & ((IData)(testbench__DOT__dut__DOT__core__DOT__lsu__DOT__SelDTIM) 
              & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
                 >> 0x13U)));
    testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushMCause 
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW) 
           | ((IData)(testbench__DOT__dut__DOT__core__DOT__CSRWriteFenceM) 
              | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__mretM)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgExtracted_hc2a476d0__0 
        = (IData)(((0ULL == (0x7000ULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)) 
                   & ((0x1fU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                        >> 7U))) != 
                      (0x1fU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                        >> 0xfU))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XlpD 
        = (IData)((0x5bULL == (0x707fULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)));
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_2 
        = (IData)(((0x40000000ULL == (0xfe000000ULL 
                                      & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)) 
                   & ((0U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                            >> 0xcU)))) 
                      | (5U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                              >> 0xcU)))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqreqD 
        = (IData)((0x400000bULL == (0xfe00707fULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)));
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__legalcheck__DOT__Funct7ShiftZeroD 
        = ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                          >> 3U))) ? (0U == (0x7fU 
                                             & (IData)(
                                                       (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                        >> 0x19U))))
            : (0U == (0x3fU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                       >> 0x1aU)))));
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__AFunctD 
        = ((2U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                 >> 0xcU)))) | (3U 
                                                == 
                                                (7U 
                                                 & (IData)(
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                            >> 0xcU)))));
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_3 
        = ((0U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                 >> 0xcU)))) | (1U 
                                                == 
                                                (7U 
                                                 & (IData)(
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                            >> 0xcU)))));
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Srdhm 
        = (((0x80000000U == testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Shifted) 
            & (0x80000000U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE)))
            ? 0x7fffffffU : (IData)((VL_GTS_IQQ(64, 0ULL, testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Nudged)
                                      ? VL_SHIFTRS_QQI(64,64,32, 
                                                       (0x7fffffffULL 
                                                        + testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Nudged), 0x1fU)
                                      : VL_SHIFTRS_QQI(64,64,32, testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Nudged, 0x1fU))));
    __Vtemp_68[0U] = (IData)(testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT__WShift);
    __Vtemp_68[1U] = (IData)((testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT__WShift 
                              >> 0x20U));
    __Vtemp_68[2U] = 0U;
    __Vtemp_69[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DAbsB);
    __Vtemp_69[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DAbsB 
                              >> 0x20U));
    __Vtemp_69[2U] = 1U;
    VL_ADD_W(3, __Vtemp_70, __Vtemp_68, __Vtemp_69);
    testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[0U] 
        = __Vtemp_70[0U];
    testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[1U] 
        = __Vtemp_70[1U];
    testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U] 
        = (1U & __Vtemp_70[2U]);
    __Vtemp_72[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcAE);
    __Vtemp_72[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcAE 
                              >> 0x20U));
    __Vtemp_72[2U] = 0U;
    __Vtemp_73[0U] = (IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondMaskInvB);
    __Vtemp_73[1U] = (IData)((testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondMaskInvB 
                              >> 0x20U));
    __Vtemp_73[2U] = 0U;
    __Vtemp_74[0U] = (1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                    >> 0xfU)));
    __Vtemp_74[1U] = 0U;
    __Vtemp_74[2U] = 0U;
    VL_ADD_W(3, __Vtemp_75, __Vtemp_73, __Vtemp_74);
    VL_ADD_W(3, __Vtemp_76, __Vtemp_72, __Vtemp_75);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__FullResult 
        = ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                          >> 0x2cU))) ? ((1U & (IData)(
                                                       (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                                        >> 0x2bU)))
                                          ? ((1U & (IData)(
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                                            >> 0x2aU)))
                                              ? (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcAE 
                                                 & testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondMaskInvB)
                                              : (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcAE 
                                                 | testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondMaskInvB))
                                          : ((1U & (IData)(
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                                            >> 0x2aU)))
                                              ? testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__Shift
                                              : (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcAE 
                                                 ^ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondMaskInvB)))
            : ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                              >> 0x2bU))) ? ((1U & (IData)(
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                                            >> 0x2aU)))
                                              ? (QData)((IData)(
                                                                (1U 
                                                                 & (~ 
                                                                    (1U 
                                                                     & __Vtemp_76[2U])))))
                                              : (QData)((IData)(
                                                                (1U 
                                                                 & (((IData)(
                                                                             (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcAE 
                                                                              >> 0x3fU)) 
                                                                     & ((IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT____VdfgRegularize_h05c73dcc_0_0) 
                                                                        | (IData)(
                                                                                (testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUAdrRawE 
                                                                                >> 0x3fU)))) 
                                                                    | ((IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT____VdfgRegularize_h05c73dcc_0_0) 
                                                                       & (IData)(
                                                                                (testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUAdrRawE 
                                                                                >> 0x3fU))))))))
                : ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                  >> 0x2aU))) ? testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__Shift
                    : testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUAdrRawE)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__DTIMAdr 
        = (0xffffffffffffffULL & ((0x80000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                                   ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM
                                   : ((0xfffffffffffffeULL 
                                       & testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUAdrRawE) 
                                      | (QData)((IData)(__VdfgRegularize_hd87f99a1_3_5)))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrE 
        = ((0xfffffffffffffffeULL & testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUAdrRawE) 
           | (QData)((IData)(__VdfgRegularize_hd87f99a1_3_5)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushDCause 
        = ((IData)(testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushMCause) 
           | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSrcE) 
              | (IData)(__VdfgRegularize_hd87f99a1_3_0)));
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__IFunctD 
        = ((IData)(((0x1000ULL == (0x7000ULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)) 
                    & (IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__legalcheck__DOT__Funct7ShiftZeroD))) 
           | ((IData)(((0x5000ULL == (0x7000ULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)) 
                       & ((IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__legalcheck__DOT__Funct7ShiftZeroD) 
                          | ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                            >> 3U)))
                              ? (0x20U == (0x7fU & (IData)(
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                            >> 0x19U))))
                              : (0x10U == (0x3fU & (IData)(
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                            >> 0x1aU)))))))) 
              | ((1U != (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                       >> 0xcU)))) 
                 & (5U != (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                         >> 0xcU)))))));
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__IWValidFunct3D 
        = ((IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_3) 
           | (5U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                   >> 0xcU)))));
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_4 
        = ((IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_3) 
           | (2U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                   >> 0xcU)))));
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Biased 
        = (0x1ffffffffULL & (VL_EXTENDS_QI(33,32, (
                                                   VL_SHIFTRS_III(32,32,5, testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Srdhm, (IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__RShift)) 
                                                   + 
                                                   (VL_GTS_III(32, 
                                                               (testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Srdhm 
                                                                & (((IData)(1U) 
                                                                    << (IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__RShift)) 
                                                                   - (IData)(1U))), 
                                                               (VL_SHIFTRS_III(32,32,32, 
                                                                               (((IData)(1U) 
                                                                                << (IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__RShift)) 
                                                                                - (IData)(1U)), 1U) 
                                                                + 
                                                                (VL_GTS_III(32, 0U, testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Srdhm)
                                                                  ? 1U
                                                                  : 0U)))
                                                     ? 1U
                                                     : 0U))) 
                             + VL_EXTENDS_QI(33,8, 
                                             (0xffU 
                                              & (IData)(
                                                        (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                                         >> 0x28U))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__3__KET____DOT__divstep____pinNumber4 
        = ((1U & testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])
            ? testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT__WShift
            : (((QData)((IData)(testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[1U])) 
                << 0x20U) | (QData)((IData)(testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[0U]))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__3__KET____DOT__divstep____pinNumber5 
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4 
            << 4U) | (QData)((IData)((((8U & ((~ testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U]) 
                                              << 3U)) 
                                       | (4U & ((~ 
                                                 testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U]) 
                                                << 2U))) 
                                      | ((2U & ((~ 
                                                 testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U]) 
                                                << 1U)) 
                                         | (1U & (~ 
                                                  testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])))))));
    vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync 
        = vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__mid;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__PCPlus2NextF 
        = ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF 
                          >> 1U))) ? ((1ULL + (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF 
                                               >> 2U)) 
                                      << 2U) : (2ULL 
                                                | (0xfffffffffffffffcULL 
                                                   & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF)));
    if (vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__CauseM = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCNextF = 0x80000000ULL;
    } else {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__CauseM 
            = ((IData)(__VdfgRegularize_hd87f99a1_3_15)
                ? 0xbU : ((IData)(__VdfgRegularize_hd87f99a1_3_16)
                           ? 3U : ((IData)(__VdfgRegularize_hd87f99a1_3_17)
                                    ? 7U : ((IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_4)
                                             ? 9U : 
                                            ((IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_3)
                                              ? 1U : 
                                             ((IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_2)
                                               ? 5U
                                               : ((IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_4)
                                                   ? 9U
                                                   : 
                                                  ((IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_3)
                                                    ? 1U
                                                    : 
                                                   ((IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_2)
                                                     ? 5U
                                                     : 
                                                    ((IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__BothInstrPageFaultM)
                                                      ? 0xcU
                                                      : 
                                                     ((IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__BothInstrAccessFaultM)
                                                       ? 1U
                                                       : 
                                                      ((IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__IllegalInstrFaultM)
                                                        ? 2U
                                                        : 
                                                       ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrMisalignedFaultM)
                                                         ? 0U
                                                         : 
                                                        ((IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__BreakpointFaultM)
                                                          ? 3U
                                                          : (IData)(__VdfgRegularize_hd87f99a1_3_21)))))))))))))));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCNextF 
            = (0xfffffffffffffffeULL & (((~ (IData)(testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushMCause)) 
                                         & (IData)(__VdfgRegularize_hd87f99a1_3_0))
                                         ? ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__XlpE)
                                             ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCLinkE
                                             : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpStart)
                                         : ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW)
                                             ? (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__InterruptM) 
                                                 & (1U 
                                                    == 
                                                    (3U 
                                                     & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTVEC_REGW))))
                                                 ? 
                                                ((0xffffffffffffffc0ULL 
                                                  & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTVEC_REGW) 
                                                 | (QData)((IData)(
                                                                   (((IData)(vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync)
                                                                      ? 0U
                                                                      : 
                                                                     ((IData)(__VdfgRegularize_hd87f99a1_3_15)
                                                                       ? 0xbU
                                                                       : 
                                                                      ((IData)(__VdfgRegularize_hd87f99a1_3_16)
                                                                        ? 3U
                                                                        : 
                                                                       ((IData)(__VdfgRegularize_hd87f99a1_3_17)
                                                                         ? 7U
                                                                         : 
                                                                        ((IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_4)
                                                                          ? 9U
                                                                          : 
                                                                         ((IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_3)
                                                                           ? 1U
                                                                           : 
                                                                          ((IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_2)
                                                                            ? 5U
                                                                            : 
                                                                           ((IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_4)
                                                                             ? 9U
                                                                             : 
                                                                            ((IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_3)
                                                                              ? 1U
                                                                              : 
                                                                             ((IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_2)
                                                                               ? 5U
                                                                               : 
                                                                              ((IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__BothInstrPageFaultM)
                                                                                ? 0xcU
                                                                                : 
                                                                               ((IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__BothInstrAccessFaultM)
                                                                                 ? 1U
                                                                                 : 
                                                                                ((IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__IllegalInstrFaultM)
                                                                                 ? 2U
                                                                                 : 
                                                                                ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrMisalignedFaultM)
                                                                                 ? 0U
                                                                                 : 
                                                                                ((IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__BreakpointFaultM)
                                                                                 ? 3U
                                                                                 : 
                                                                                (0xfU 
                                                                                & (IData)(__VdfgRegularize_hd87f99a1_3_21))))))))))))))))) 
                                                                    << 2U))))
                                                 : 
                                                (0xfffffffffffffffcULL 
                                                 & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTVEC_REGW))
                                             : ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__mretM)
                                                 ? 
                                                ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__mretM)
                                                  ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MEPC_REGW
                                                  : 0ULL)
                                                 : 
                                                ((IData)(testbench__DOT__dut__DOT__core__DOT__CSRWriteFenceM)
                                                  ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCE
                                                  : 
                                                 ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSrcE)
                                                   ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrE
                                                   : 
                                                  ((3U 
                                                    != 
                                                    (3U 
                                                     & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF))
                                                    ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__PCPlus2NextF
                                                    : 
                                                   (((1ULL 
                                                      + 
                                                      (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF 
                                                       >> 2U)) 
                                                     << 2U) 
                                                    | (QData)((IData)(
                                                                      (3U 
                                                                       & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF))))))))))));
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqmacD 
        = (IData)(((0x200000bULL == (0xfe00007fULL 
                                     & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)) 
                   & (IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_4)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Clamped 
        = (0x1ffffffffULL & (VL_LTS_IQQ(33, testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Biased, 
                                        (0x1ffffffffULL 
                                         & VL_EXTENDS_QI(33,8, 
                                                         (0xffU 
                                                          & (IData)(
                                                                    (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                                                     >> 0x30U))))))
                              ? VL_EXTENDS_QI(33,8, 
                                              (0xffU 
                                               & (IData)(
                                                         (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                                          >> 0x30U))))
                              : (VL_GTS_IQQ(33, testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Biased, 
                                            (0x1ffffffffULL 
                                             & VL_EXTENDS_QI(33,8, 
                                                             (0xffU 
                                                              & (IData)(
                                                                        (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                                                         >> 0x38U))))))
                                  ? VL_EXTENDS_QI(33,8, 
                                                  (0xffU 
                                                   & (IData)(
                                                             (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE 
                                                              >> 0x38U))))
                                  : testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Biased)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrAccessFaultRawF 
        = (1U & ((0ULL != (0xff00000000000000ULL & testbench__DOT__dut__DOT__core__DOT__PCSpillF)) 
                 | (~ (IData)((0xffffffffffffffULL 
                               == (0xffffffffffffffULL 
                                   & (0x7fffffULL | 
                                      (~ (0x80000000ULL 
                                          ^ testbench__DOT__dut__DOT__core__DOT__PCSpillF)))))))));
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__MatchDE 
        = ((((0x1fU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                               >> 0xfU))) == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdE)) 
            | (((0x1fU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                  >> 0x14U))) == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdE)) 
               | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqmacD) 
                  & ((0x1fU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                       >> 7U))) == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdE))))) 
           & (0U != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdE)));
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 1U;
    if (((((((((3U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))) 
               | (7U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) 
              | (0xbU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) 
             | (0x2bU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) 
            | (0x5bU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) 
           | (0xfU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) 
          | (0x13U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) 
         | (0x17U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))))) {
        if ((3U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
            if (((IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_4) 
                 | ((4U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                          >> 0xcU)))) 
                    | ((5U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                             >> 0xcU)))) 
                       | ((3U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                >> 0xcU)))) 
                          | (6U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                  >> 0xcU))))))))) {
                testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x862000U;
            }
        } else if ((7U != (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
            if ((0xbU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
                if (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqmacD) 
                     | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqreqD))) {
                    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x800000U;
                }
            } else if ((0x2bU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
                if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgExtracted_hc2a476d0__0) {
                    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x862000U;
                }
            } else if ((0x5bU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
                if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XlpD) {
                    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0U;
                }
            } else if ((0xfU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
                if ((0U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                          >> 0xcU))))) {
                    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0U;
                }
            } else if ((0x13U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
                if (testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__IFunctD) {
                    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x840800U;
                }
            } else {
                testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0xcc0000U;
            }
        }
    } else if (((((((((0x1bU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))) 
                      | (0x23U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) 
                     | (0x27U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) 
                    | (0x2fU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) 
                   | (0x33U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) 
                  | (0x37U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) 
                 | (0x3bU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) 
                | (0x63U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))))) {
        if ((0x1bU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
            if (((IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__IFunctD) 
                 & (IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__IWValidFunct3D))) {
                testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x840900U;
            }
        } else if ((0x23U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
            if (((IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_4) 
                 | (3U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                         >> 0xcU)))))) {
                testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x150000U;
            }
        } else if ((0x27U != (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
            if ((0x2fU != (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
                if ((0x33U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
                    if (((IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_2) 
                         | (0U == (0x7fU & (IData)(
                                                   (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                    >> 0x19U)))))) {
                        testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x800800U;
                    } else if ((1U == (0x7fU & (IData)(
                                                       (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                        >> 0x19U))))) {
                        testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x806010U;
                    }
                } else if ((0x37U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
                    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0xc40200U;
                } else if ((0x3bU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
                    if ((((IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__IWValidFunct3D) 
                          & (0ULL == (0xfe000000ULL 
                                      & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))) 
                         | (IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_2))) {
                        testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x800900U;
                    } else if ((IData)(((0x2000000ULL 
                                         == (0xfe000000ULL 
                                             & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)) 
                                        & (~ ((1U == 
                                               (7U 
                                                & (IData)(
                                                          (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                           >> 0xcU)))) 
                                              | (IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__AFunctD)))))) {
                        testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x806110U;
                    }
                } else if ((1U != (3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                 >> 0xdU))))) {
                    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x2c1000U;
                }
            }
        }
    } else if ((0x67U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
        if ((0U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                  >> 0xcU))))) {
            testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x840600U;
        }
    } else if ((0x6fU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
        testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0xbc0600U;
    } else if ((0x73U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
        if ((IData)((0ULL == (0x7f80ULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
            testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x40U;
        } else if ((0U != (3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                         >> 0xcU))))) {
            testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x804080U;
        }
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpClear 
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync) 
           | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__mretM) 
              | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW) 
                 | ((IData)(testbench__DOT__dut__DOT__core__DOT__CSRWriteFenceM) 
                    | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSrcE)))));
    vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__mid 
        = ((0U == (IData)(vlSelfRef.testbench__DOT__CurrState)) 
           | ((1U == (IData)(vlSelfRef.testbench__DOT__CurrState)) 
              | ((2U == (IData)(vlSelfRef.testbench__DOT__CurrState)) 
                 | ((3U == (IData)(vlSelfRef.testbench__DOT__CurrState)) 
                    | ((4U == (IData)(vlSelfRef.testbench__DOT__CurrState)) 
                       | (5U == (IData)(vlSelfRef.testbench__DOT__CurrState)))))));
    vlSelfRef.testbench__DOT__CurrState = ((IData)(vlSelfRef.testbench__DOT__TestBenchReset)
                                            ? 0U : (IData)(vlSelfRef.testbench__DOT__NextState));
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__TakeSpillF 
        = ((3U == (3U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawF)) 
           & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrAccessFaultRawF)) 
              & (0x7ffffeULL == (0x7ffffeULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF))));
    testbench__DOT__dut__DOT__core__DOT__LoadStallD 
        = (((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                     >> 0x25U)) | (4U == (7U & (IData)(
                                                       (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                                        >> 0x26U))))) 
           & (IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__MatchDE));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD 
        = (1U & ((~ (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                             >> 0x20U))) | testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__NextCauseM 
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW)
            ? (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__InterruptM) 
                << 5U) | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__CauseM))
            : ((0x20U & ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM 
                                  >> 0x3fU)) << 5U)) 
               | (0x1fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT____VdfgRegularize_h60e56e31_0_1 
        = ((0U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__CurrState)) 
           & (IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__TakeSpillF));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ImmExtD 
        = (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)
             ? 0U : (4U & (testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD 
                           >> 0x14U))) ? (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)
                                            ? 0U : 
                                           (2U & (testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD 
                                                  >> 0x14U)))
                                           ? 0ULL : 
                                          (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)
                                             ? 0U : 
                                            (1U & (testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD 
                                                   >> 0x14U)))
                                            ? 0ULL : 
                                           (((- (QData)((IData)(
                                                                (1U 
                                                                 & (IData)(
                                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                                            >> 0x1fU)))))) 
                                             << 0x1fU) 
                                            | (QData)((IData)(
                                                              (0x7ffff000U 
                                                               & ((IData)(
                                                                          (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                                           >> 0xcU)) 
                                                                  << 0xcU)))))))
            : (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)
                 ? 0U : (2U & (testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD 
                               >> 0x14U))) ? (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)
                                                ? 0U
                                                : (1U 
                                                   & (testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD 
                                                      >> 0x14U)))
                                               ? ((
                                                   (- (QData)((IData)(
                                                                      (1U 
                                                                       & (IData)(
                                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                                                >> 0x1fU)))))) 
                                                   << 0x14U) 
                                                  | (QData)((IData)(
                                                                    (((0xff000U 
                                                                       & ((IData)(
                                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                                                >> 0xcU)) 
                                                                          << 0xcU)) 
                                                                      | (0x800U 
                                                                         & ((IData)(
                                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                                                >> 0x14U)) 
                                                                            << 0xbU))) 
                                                                     | (0x7feU 
                                                                        & ((IData)(
                                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                                                >> 0x15U)) 
                                                                           << 1U))))))
                                               : ((
                                                   (- (QData)((IData)(
                                                                      (1U 
                                                                       & (IData)(
                                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                                                >> 0x1fU)))))) 
                                                   << 0xcU) 
                                                  | (QData)((IData)(
                                                                    ((0x800U 
                                                                      & ((IData)(
                                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                                                >> 7U)) 
                                                                         << 0xbU)) 
                                                                     | ((0x7e0U 
                                                                         & ((IData)(
                                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                                                >> 0x19U)) 
                                                                            << 5U)) 
                                                                        | (0x1eU 
                                                                           & ((IData)(
                                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                                                >> 8U)) 
                                                                              << 1U))))))))
                : (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)
                     ? 0U : (1U & (testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD 
                                   >> 0x14U))) ? ((
                                                   (- (QData)((IData)(
                                                                      (1U 
                                                                       & (IData)(
                                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                                                >> 0x1fU)))))) 
                                                   << 0xcU) 
                                                  | (QData)((IData)(
                                                                    ((0xfe0U 
                                                                      & ((IData)(
                                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                                                >> 0x19U)) 
                                                                         << 5U)) 
                                                                     | (0x1fU 
                                                                        & (IData)(
                                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                                                >> 7U)))))))
                    : (((- (QData)((IData)((1U & (IData)(
                                                         (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                          >> 0x1fU)))))) 
                        << 0xcU) | (QData)((IData)(
                                                   (0xfffU 
                                                    & (IData)(
                                                              (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                               >> 0x14U)))))))));
    testbench__DOT__dut__DOT__core__DOT__BranchD = 
        (1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)) 
               & (testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD 
                  >> 0xcU)));
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ALUOpD 
        = (1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)) 
                 & (testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD 
                    >> 0xbU)));
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__CSRReadD 
        = (1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)) 
                 & (testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD 
                    >> 7U)));
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__PrivilegedD 
        = (1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)) 
                 & (testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD 
                    >> 6U)));
    testbench__DOT__dut__DOT__core__DOT__JumpD = (1U 
                                                  & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)) 
                                                     & (testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD 
                                                        >> 0xaU)));
    testbench__DOT__dut__DOT__core__DOT__StoreStallD 
        = (1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)) 
                 & ((testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD 
                     >> 0x11U) & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                          >> 0x24U)))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCSpillNextF 
        = (((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushDCause)) 
            & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT____VdfgRegularize_h60e56e31_0_1))
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__PCPlus2NextF
            : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCNextF);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM 
        = (((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushDCause)) 
            & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT____VdfgRegularize_h60e56e31_0_1)) 
           | (((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW)) 
               & (IData)(testbench__DOT__dut__DOT__core__DOT__WaitM)) 
              | ((0U == (IData)(vlSelfRef.testbench__DOT__stallinjector__DOT__StallDelay)) 
                 & (0U != (IData)(vlSelfRef.testbench__DOT__stallinjector__DOT__StallLength)))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__CallD 
        = ((IData)(testbench__DOT__dut__DOT__core__DOT__JumpD) 
           & (0x80ULL == (0xd80ULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__ReturnD 
        = ((IData)(testbench__DOT__dut__DOT__core__DOT__JumpD) 
           & (IData)((0x8000ULL == (0xd8008ULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellinp__controlregE____pinNumber5 
        = (((QData)((IData)((((((IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ALUOpD)
                                 ? (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                  >> 0xcU)))
                                 : 0U) << 0xaU) | (
                                                   (((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)) 
                                                     & (testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD 
                                                        >> 0x17U)) 
                                                    << 9U) 
                                                   | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)
                                                        ? 0U
                                                        : 
                                                       (7U 
                                                        & (testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD 
                                                           >> 0xdU))) 
                                                      << 6U))) 
                             | (((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)
                                    ? 0U : (3U & (testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD 
                                                  >> 0x10U))) 
                                  << 4U) | ((IData)(testbench__DOT__dut__DOT__core__DOT__JumpD) 
                                            << 3U)) 
                                | (((IData)(testbench__DOT__dut__DOT__core__DOT__BranchD) 
                                    << 2U) | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)
                                               ? 0U
                                               : (3U 
                                                  & (testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD 
                                                     >> 0x12U)))))))) 
            << 0x20U) | (QData)((IData)(((((0x80000000U 
                                            & (((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)) 
                                                << 0x1fU) 
                                               & (testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD 
                                                  << 0x16U))) 
                                           | ((IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__CSRReadD) 
                                              << 0x1eU)) 
                                          | ((((~ (IData)(
                                                          (0x2000ULL 
                                                           == 
                                                           (0xfa000ULL 
                                                            & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) 
                                               & (IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__CSRReadD)) 
                                              << 0x1dU) 
                                             | (((IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__PrivilegedD) 
                                                 << 0x1cU) 
                                                | (0xe000000U 
                                                   & ((IData)(
                                                              (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                               >> 0xcU)) 
                                                      << 0x19U))))) 
                                         | ((0x1fc0000U 
                                             & ((IData)(
                                                        (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                         >> 0x19U)) 
                                                << 0x12U)) 
                                            | ((0x20000U 
                                                & (((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)) 
                                                    << 0x11U) 
                                                   & (testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD 
                                                      << 9U))) 
                                               | ((((IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ALUOpD) 
                                                    & ((IData)(
                                                               (0x40000020ULL 
                                                                == 
                                                                (0x40007020ULL 
                                                                 & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))) 
                                                       | ((IData)(
                                                                  (0x40005000ULL 
                                                                   == 
                                                                   (0x40007000ULL 
                                                                    & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))) 
                                                          | (IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__AFunctD)))) 
                                                   << 0xfU) 
                                                  | ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)
                                                        ? 0U
                                                        : 
                                                       (7U 
                                                        & (testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD 
                                                           >> 2U))) 
                                                      << 0xcU) 
                                                     | ((0x200U 
                                                         & ((((IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__PrivilegedD) 
                                                              & (0x12000000ULL 
                                                                 == 
                                                                 (0xfe000000ULL 
                                                                  & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))) 
                                                             << 9U) 
                                                            | (0xfffffe00U 
                                                               & (((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)) 
                                                                   << 9U) 
                                                                  & (testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD 
                                                                     << 4U))))) 
                                                        | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrValidD))))))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTrapM 
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW) 
           & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__pmd__DOT__WaitedNextM 
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM) 
           & ((IData)(testbench__DOT__dut__DOT__core__DOT__WaitM) 
              | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__WaitedM)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DivStartE 
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IntDivE) 
           & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM)) 
              & (0U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__state))));
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__InstrValidNotFlushedM 
        = (1U & ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
                  >> 6U) & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM)) 
                            & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW)))));
    __Vtableidx1 = (((IData)(vlSelfRef.testbench__DOT__ResetCount) 
                     << 5U) | (((IData)(vlSelfRef.testbench__DOT__TestComplete) 
                                << 4U) | (IData)(vlSelfRef.testbench__DOT__CurrState)));
    vlSelfRef.testbench__DOT__NextState = Vtestbench__ConstPool__TABLE_hd2246ed4_0
        [__Vtableidx1];
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__DivBusyE 
        = ((1U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__state)) 
           | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DivStartE));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRSWriteM 
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
            >> 0x11U) & (IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__InstrValidNotFlushedM));
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_5 
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW
           [2U] + (QData)((IData)(((~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MCOUNTINHIBIT_REGW 
                                       >> 2U)) & (IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__InstrValidNotFlushedM)))));
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_6 
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW
           [3U] + (QData)((IData)(((~ ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MCOUNTINHIBIT_REGW 
                                        >> 3U) | (0ULL 
                                                  == 
                                                  vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW
                                                  [0U]))) 
                                   & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegM____pinNumber6) 
                                      & (IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__InstrValidNotFlushedM))))));
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_7 
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW
           [4U] + (QData)((IData)(((~ ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MCOUNTINHIBIT_REGW 
                                        >> 4U) | (0ULL 
                                                  == 
                                                  vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW
                                                  [1U]))) 
                                   & (IData)(((2U == 
                                               (6U 
                                                & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegM____pinNumber6))) 
                                              & (IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__InstrValidNotFlushedM)))))));
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_8 
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW
           [5U] + (QData)((IData)(((~ ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MCOUNTINHIBIT_REGW 
                                        >> 5U) | (0ULL 
                                                  == 
                                                  vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW
                                                  [2U]))) 
                                   & (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegM____pinNumber6) 
                                       >> 2U) & (IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__InstrValidNotFlushedM))))));
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_9 
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW
           [6U] + (QData)((IData)(((~ ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MCOUNTINHIBIT_REGW 
                                        >> 6U) | (0ULL 
                                                  == 
                                                  vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW
                                                  [3U]))) 
                                   & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__BPWrongM) 
                                      & (IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__InstrValidNotFlushedM))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM 
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 
            >> 0x11U) & (IData)(testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__InstrValidNotFlushedM));
    testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushECause 
        = ((IData)(testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushMCause) 
           | (((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__DivBusyE)) 
               & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSrcE) 
                  | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__LpTakenF))) 
              | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__XlpE)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__WriteMSTATUSM 
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM) 
           & (0x300U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                         >> 0x14U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextMHPMEVENTM[0U] 
        = (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM) 
            & (0x323U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                          >> 0x14U))) ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
            : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW
           [0U]);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextMHPMEVENTM[1U] 
        = (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM) 
            & (0x324U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                          >> 0x14U))) ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
            : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW
           [1U]);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextMHPMEVENTM[2U] 
        = (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM) 
            & (0x325U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                          >> 0x14U))) ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
            : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW
           [2U]);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextMHPMEVENTM[3U] 
        = (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM) 
            & (0x326U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                          >> 0x14U))) ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
            : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW
           [3U]);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM[0U] 
        = (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM) 
            & (0xb00U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                          >> 0x14U))) ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
            : testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_4);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM[1U] 
        = (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM) 
            & (0xb01U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                          >> 0x14U))) ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
            : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW
           [1U]);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM[2U] 
        = (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM) 
            & (0xb02U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                          >> 0x14U))) ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
            : testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_5);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM[3U] 
        = (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM) 
            & (0xb03U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                          >> 0x14U))) ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
            : testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_6);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM[4U] 
        = (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM) 
            & (0xb04U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                          >> 0x14U))) ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
            : testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_7);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM[5U] 
        = (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM) 
            & (0xb05U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                          >> 0x14U))) ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
            : testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_8);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM[6U] 
        = (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM) 
            & (0xb06U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM 
                          >> 0x14U))) ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
            : testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_9);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallE 
        = (((~ (IData)(testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushECause)) 
            & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__DivBusyE)) 
           | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushM 
        = (((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM)) 
            & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallE)) 
           | (IData)(testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushMCause));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallF 
        = (((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushDCause)) 
            & ((IData)(testbench__DOT__dut__DOT__core__DOT__LoadStallD) 
               | ((IData)(testbench__DOT__dut__DOT__core__DOT__StoreStallD) 
                  | (((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                               >> 0x1eU)) & (IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__MatchDE)) 
                     | (((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6 
                                  >> 0xeU)) & (IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__MatchDE)) 
                        | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__XldpiE) 
                            & ((0U != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E)) 
                               & (((0x1fU & (IData)(
                                                    (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                     >> 0xfU))) 
                                   == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E)) 
                                  | (((0x1fU & (IData)(
                                                       (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                        >> 0x14U))) 
                                      == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E)) 
                                     | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqmacD) 
                                        & ((0x1fU & (IData)(
                                                            (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                             >> 7U))) 
                                           == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E))))))) 
                           | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XldpiM) 
                              & ((0U != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1M)) 
                                 & (((0x1fU & (IData)(
                                                      (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                       >> 0xfU))) 
                                     == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1M)) 
                                    | (((0x1fU & (IData)(
                                                         (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                          >> 0x14U))) 
                                        == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1M)) 
                                       | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqmacD) 
                                          & ((0x1fU 
                                              & (IData)(
                                                        (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD 
                                                         >> 7U))) 
                                             == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1M))))))))))))) 
           | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallE));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__NextState 
        = ((0U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__CurrState))
            ? ((IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__TakeSpillF)
                ? 1U : 0U) : ((1U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__CurrState))
                               ? ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallF)
                                   ? 1U : 0U) : 0U));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushE 
        = (((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallE)) 
            & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallF)) 
           | (IData)(testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushECause));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__IROMce 
        = (1U & ((~ ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT____VdfgRegularize_h60e56e31_0_1)) 
                     & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallF))) 
                 | (IData)(vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync)));
}

VL_INLINE_OPT void Vtestbench___024root___nba_sequent__TOP__2(Vtestbench___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestbench___024root___nba_sequent__TOP__2\n"); );
    Vtestbench__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.testbench__DOT__TohostStore = (((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM 
                                               == vlSelfRef.testbench__DOT__tohost_addr) 
                                              & (0ULL 
                                                 != vlSelfRef.testbench__DOT__tohost_addr)) 
                                             & ((std::string{"SW"} 
                                                 == vlSymsp->TOP__testbench__DOT__it__DOT__mdec.name) 
                                                | (std::string{"SD"} 
                                                   == vlSymsp->TOP__testbench__DOT__it__DOT__mdec.name)));
    vlSelfRef.testbench__DOT__TohostWrite = ((~ ((IData)(vlSelfRef.testbench__DOT__TohostStore) 
                                                 & (0x101U 
                                                    == 
                                                    (0xffffU 
                                                     & (IData)(
                                                               (((std::string{"SD"} 
                                                                  == vlSymsp->TOP__testbench__DOT__it__DOT__mdec.name)
                                                                  ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM
                                                                  : 
                                                                 (((QData)((IData)(vlSelfRef.testbench__DOT__TohostHi)) 
                                                                   << 0x20U) 
                                                                  | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM)))) 
                                                                >> 0x30U)))))) 
                                             & (IData)(vlSelfRef.testbench__DOT__TohostStore));
}
