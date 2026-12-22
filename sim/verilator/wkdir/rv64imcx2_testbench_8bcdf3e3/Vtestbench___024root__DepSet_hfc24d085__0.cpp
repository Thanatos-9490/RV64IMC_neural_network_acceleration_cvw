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
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtestbench___024root___nba_sequent__TOP__1(vlSelf);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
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
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____VdfgRegularize_h62f6ff41_4_7;
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____VdfgRegularize_h62f6ff41_4_7 = 0;
    QData/*32:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgExtracted_h8d2753b2__0;
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgExtracted_h8d2753b2__0 = 0;
    IData/*19:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_2;
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_2 = 0;
    IData/*25:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_11;
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_11 = 0;
    IData/*24:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_12;
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_12 = 0;
    CData/*6:0*/ testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_15;
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_15 = 0;
    CData/*0:0*/ testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_4;
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_4 = 0;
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
    CData/*0:0*/ __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MPRV_INT;
    __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MPRV_INT = 0;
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
    VlWide<3>/*95:0*/ __Vtemp_71;
    VlWide<3>/*95:0*/ __Vtemp_72;
    VlWide<4>/*127:0*/ __Vtemp_78;
    VlWide<4>/*127:0*/ __Vtemp_79;
    VlWide<3>/*95:0*/ __Vtemp_82;
    VlWide<3>/*95:0*/ __Vtemp_83;
    VlWide<3>/*95:0*/ __Vtemp_84;
    // Body
    __Vdly__testbench__DOT__dut__DOT__core__DOT__ifu__DOT__immu__DOT__ITLBWalkFaultHeldF
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__immu__DOT__ITLBWalkFaultHeldF;
    __Vdly__testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpCount
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpCount;
    __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MPRV_INT
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MPRV_INT;
    __Vdly__testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__step
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__step;
    __Vdly__testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__state
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__state;
    __Vdly__testbench__DOT__watchdog__DOT__SameTrapPCCount
        = vlSelfRef.testbench__DOT__watchdog__DOT__SameTrapPCCount;
    __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_MIE
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_MIE;
    __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIE_REGW
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIE_REGW;
    __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MIP_REGW_writeable
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MIP_REGW_writeable;
    __VdlySet__testbench__DOT__Signature__v0 = 0U;
    __VdlySet__testbench__DOT__Signature__v5 = 0U;
    __VdlySet__testbench__DOT__Signature__v6 = 0U;
    __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v0 = 0U;
    __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v1 = 0U;
    __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v2 = 0U;
    __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v3 = 0U;
    __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v4 = 0U;
    __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v5 = 0U;
    __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v6 = 0U;
    __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v7 = 0U;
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
        VL_WRITEF_NX("[%0t] %%Error: testbench.sv:677: Assertion failed in %Ntestbench: Program fetched illegal instruction 0x00000000 from address 0x00000000 twice in a row.  Usually due to fault with no fault handler.\n",0,
                     64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/user/RV64IMC_neural_network_acceleration_cvw/testbench/testbench.sv", 677, "");
        VL_WRITEF_NX("[%0t] %%Fatal: testbench.sv:678: Assertion failed in %Ntestbench\n",0,
                     64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/user/RV64IMC_neural_network_acceleration_cvw/testbench/testbench.sv", 678, "", false);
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
    if (((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM))
         & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__we))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__genblk1__DOT__i = 8U;
    }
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
            vlSelfRef.testbench__DOT__i = 5U;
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
    if (((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM))
         & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__we))) {
        if ((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__ByteMaskM))) {
            __VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v0
                = (0xffU & (IData)(((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                                     ? ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                                         ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM
                                         : (((QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))
                                             << 0x20U)
                                            | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                     : ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                                         ? (((QData)((IData)(
                                                             (0xffffU
                                                              & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                             << 0x30U)
                                            | (((QData)((IData)(
                                                                (0xffffU
                                                                 & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                                << 0x20U)
                                               | (((QData)((IData)(
                                                                   (0xffffU
                                                                    & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                                   << 0x10U)
                                                  | (QData)((IData)(
                                                                    (0xffffU
                                                                     & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM)))))))
                                         : (((QData)((IData)(
                                                             (0xffU
                                                              & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                             << 0x38U)
                                            | (((QData)((IData)(
                                                                (0xffU
                                                                 & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                                << 0x30U)
                                               | (((QData)((IData)(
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
                                                                                & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM)))))))))))))));
            __VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v0
                = (0xfffffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__DTIMAdr
                                       >> 3U)));
            __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v0 = 1U;
        }
        if ((2U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__ByteMaskM))) {
            __VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v1
                = (0xffU & (IData)((((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                                      ? ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                                          ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM
                                          : (((QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))
                                              << 0x20U)
                                             | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                      : ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                                          ? (((QData)((IData)(
                                                              (0xffffU
                                                               & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                              << 0x30U)
                                             | (((QData)((IData)(
                                                                 (0xffffU
                                                                  & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                                 << 0x20U)
                                                | (((QData)((IData)(
                                                                    (0xffffU
                                                                     & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                                    << 0x10U)
                                                   | (QData)((IData)(
                                                                     (0xffffU
                                                                      & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM)))))))
                                          : (((QData)((IData)(
                                                              (0xffU
                                                               & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                              << 0x38U)
                                             | (((QData)((IData)(
                                                                 (0xffU
                                                                  & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                                 << 0x30U)
                                                | (((QData)((IData)(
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
                                                                                & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM)))))))))))))
                                    >> 8U)));
            __VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v1
                = (0xfffffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__DTIMAdr
                                       >> 3U)));
            __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v1 = 1U;
        }
        if ((4U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__ByteMaskM))) {
            __VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v2
                = (0xffU & (IData)((((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                                      ? ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                                          ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM
                                          : (((QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))
                                              << 0x20U)
                                             | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                      : ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                                          ? (((QData)((IData)(
                                                              (0xffffU
                                                               & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                              << 0x30U)
                                             | (((QData)((IData)(
                                                                 (0xffffU
                                                                  & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                                 << 0x20U)
                                                | (((QData)((IData)(
                                                                    (0xffffU
                                                                     & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                                    << 0x10U)
                                                   | (QData)((IData)(
                                                                     (0xffffU
                                                                      & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM)))))))
                                          : (((QData)((IData)(
                                                              (0xffU
                                                               & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                              << 0x38U)
                                             | (((QData)((IData)(
                                                                 (0xffU
                                                                  & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                                 << 0x30U)
                                                | (((QData)((IData)(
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
                                                                                & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM)))))))))))))
                                    >> 0x10U)));
            __VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v2
                = (0xfffffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__DTIMAdr
                                       >> 3U)));
            __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v2 = 1U;
        }
        if ((8U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__ByteMaskM))) {
            __VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v3
                = (0xffU & (IData)((((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                                      ? ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                                          ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM
                                          : (((QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))
                                              << 0x20U)
                                             | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                      : ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                                          ? (((QData)((IData)(
                                                              (0xffffU
                                                               & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                              << 0x30U)
                                             | (((QData)((IData)(
                                                                 (0xffffU
                                                                  & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                                 << 0x20U)
                                                | (((QData)((IData)(
                                                                    (0xffffU
                                                                     & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                                    << 0x10U)
                                                   | (QData)((IData)(
                                                                     (0xffffU
                                                                      & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM)))))))
                                          : (((QData)((IData)(
                                                              (0xffU
                                                               & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                              << 0x38U)
                                             | (((QData)((IData)(
                                                                 (0xffU
                                                                  & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                                 << 0x30U)
                                                | (((QData)((IData)(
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
                                                                                & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM)))))))))))))
                                    >> 0x18U)));
            __VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v3
                = (0xfffffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__DTIMAdr
                                       >> 3U)));
            __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v3 = 1U;
        }
        if ((0x10U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__ByteMaskM))) {
            __VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v4
                = (0xffU & (IData)((((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                                      ? ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                                          ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM
                                          : (((QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))
                                              << 0x20U)
                                             | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                      : ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                                          ? (((QData)((IData)(
                                                              (0xffffU
                                                               & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                              << 0x30U)
                                             | (((QData)((IData)(
                                                                 (0xffffU
                                                                  & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                                 << 0x20U)
                                                | (((QData)((IData)(
                                                                    (0xffffU
                                                                     & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                                    << 0x10U)
                                                   | (QData)((IData)(
                                                                     (0xffffU
                                                                      & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM)))))))
                                          : (((QData)((IData)(
                                                              (0xffU
                                                               & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                              << 0x38U)
                                             | (((QData)((IData)(
                                                                 (0xffU
                                                                  & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                                 << 0x30U)
                                                | (((QData)((IData)(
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
                                                                                & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM)))))))))))))
                                    >> 0x20U)));
            __VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v4
                = (0xfffffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__DTIMAdr
                                       >> 3U)));
            __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v4 = 1U;
        }
        if ((0x20U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__ByteMaskM))) {
            __VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v5
                = (0xffU & (IData)((((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                                      ? ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                                          ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM
                                          : (((QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))
                                              << 0x20U)
                                             | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                      : ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                                          ? (((QData)((IData)(
                                                              (0xffffU
                                                               & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                              << 0x30U)
                                             | (((QData)((IData)(
                                                                 (0xffffU
                                                                  & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                                 << 0x20U)
                                                | (((QData)((IData)(
                                                                    (0xffffU
                                                                     & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                                    << 0x10U)
                                                   | (QData)((IData)(
                                                                     (0xffffU
                                                                      & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM)))))))
                                          : (((QData)((IData)(
                                                              (0xffU
                                                               & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                              << 0x38U)
                                             | (((QData)((IData)(
                                                                 (0xffU
                                                                  & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                                 << 0x30U)
                                                | (((QData)((IData)(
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
                                                                                & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM)))))))))))))
                                    >> 0x28U)));
            __VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v5
                = (0xfffffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__DTIMAdr
                                       >> 3U)));
            __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v5 = 1U;
        }
        if ((0x40U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__ByteMaskM))) {
            __VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v6
                = (0xffU & (IData)((((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                                      ? ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                                          ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM
                                          : (((QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))
                                              << 0x20U)
                                             | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                      : ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                                          ? (((QData)((IData)(
                                                              (0xffffU
                                                               & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                              << 0x30U)
                                             | (((QData)((IData)(
                                                                 (0xffffU
                                                                  & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                                 << 0x20U)
                                                | (((QData)((IData)(
                                                                    (0xffffU
                                                                     & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                                    << 0x10U)
                                                   | (QData)((IData)(
                                                                     (0xffffU
                                                                      & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM)))))))
                                          : (((QData)((IData)(
                                                              (0xffU
                                                               & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                              << 0x38U)
                                             | (((QData)((IData)(
                                                                 (0xffU
                                                                  & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                                 << 0x30U)
                                                | (((QData)((IData)(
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
                                                                                & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM)))))))))))))
                                    >> 0x30U)));
            __VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v6
                = (0xfffffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__DTIMAdr
                                       >> 3U)));
            __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v6 = 1U;
        }
        if ((0x80U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__ByteMaskM))) {
            __VdlyVal__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v7
                = (0xffU & (IData)((((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                                      ? ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                                          ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM
                                          : (((QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))
                                              << 0x20U)
                                             | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                      : ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                                          ? (((QData)((IData)(
                                                              (0xffffU
                                                               & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                              << 0x30U)
                                             | (((QData)((IData)(
                                                                 (0xffffU
                                                                  & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                                 << 0x20U)
                                                | (((QData)((IData)(
                                                                    (0xffffU
                                                                     & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                                    << 0x10U)
                                                   | (QData)((IData)(
                                                                     (0xffffU
                                                                      & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM)))))))
                                          : (((QData)((IData)(
                                                              (0xffU
                                                               & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                              << 0x38U)
                                             | (((QData)((IData)(
                                                                 (0xffU
                                                                  & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                                 << 0x30U)
                                                | (((QData)((IData)(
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
                                                                                & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM)))))))))))))
                                    >> 0x38U)));
            __VdlyDim0__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v7
                = (0xfffffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__DTIMAdr
                                       >> 3U)));
            __VdlySet__testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM__v7 = 1U;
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
    if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpClear) {
        __Vdly__testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpCount = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpActive = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpStart = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpEnd = 0ULL;
    } else if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__XlpE) {
        __Vdly__testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpCount
            = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE);
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpActive
            = (1U < (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpStart
            = (4ULL + vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCE);
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpEnd
            = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCE
               + vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ImmExtE);
    } else if (((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__XlpE))
                & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpTaken))) {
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
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__immu__DOT__StallMQ
        = ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync))
           & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM));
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
    vlSelfRef.testbench__DOT__watchdog__DOT__TrapMD
        = ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync)))
           && (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__WaitedM
        = ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync))
           & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__pmd__DOT__WaitedNextM));
    if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM)))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ReadDataW
            = ((0x8000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                ? ((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                    ? ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                        ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM
                       [vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__addrd]
                        : (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__WordM)))
                    : ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                        ? (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__HalfwordM))
                        : (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__ByteM))))
                : ((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                    ? ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                        ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM
                       [vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__addrd]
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
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__addrd
            = (0xfffffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__DTIMAdr
                                   >> 3U)));
    }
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
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW[6U]
            = __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v6;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpCount
            = __Vdly__testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpCount;
        __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MPRV_INT = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MPRV_INT
            = __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MPRV_INT;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__step
            = __Vdly__testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__step;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__state
            = __Vdly__testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__state;
        __Vdly__testbench__DOT__watchdog__DOT__SameTrapPCCount = 0U;
        vlSelfRef.testbench__DOT__watchdog__DOT__SameTrapPCCount
            = __Vdly__testbench__DOT__watchdog__DOT__SameTrapPCCount;
        __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_MIE = 0U;
        __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIE_REGW = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIE_REGW
            = __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIE_REGW;
        __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MIP_REGW_writeable = 0U;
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
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW[6U]
            = __VdlyVal__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW__v6;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpCount
            = __Vdly__testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpCount;
        if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM)))) {
            if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW)))) {
                if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__mretM) {
                    __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MPRV_INT
                        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MPRV_INT)
                           & (3U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__STATUS_MPP)));
                } else if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__WriteMSTATUSM) {
                    __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MPRV_INT = 0U;
                }
            }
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
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MPRV_INT
            = __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MPRV_INT;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__step
            = __Vdly__testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__step;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__state
            = __Vdly__testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__state;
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
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERPlusM[1U]
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW
        [1U];
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIP_REGW
        = (0x202U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MIP_REGW_writeable));
    vlSelfRef.testbench__DOT__RstCounter__DOT__qnext
        = (7U & ((IData)(1U) + (IData)(vlSelfRef.testbench__DOT__ResetCount)));
    if (vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__SrcAM = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__PCPlus2F = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__LoadStallM = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__StoreStallM = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__BPWrongM = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__InstrFirstHalfF = 0U;
    } else {
        if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM)))) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__SrcAM
                = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushM)
                    ? 0ULL : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA);
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__LoadStallM
                = ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushM))
                   & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__LoadStallE));
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__StoreStallM
                = ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushM))
                   & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__StoreStallE));
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__BPWrongM
                = ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushM))
                   & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSrcE));
        }
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__PCPlus2F
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__PCPlus2NextF;
        if (((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushDCause))
             & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT____VdfgRegularize_h60e56e31_0_1))) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__InstrFirstHalfF
                = (0xffffU & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__IROMInstrF);
        }
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__IROMInstrF
        = ((2U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT____Vcellout__banks__DOT__AdrReg____pinNumber4))
            ? ((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT____Vcellout__banks__DOT__AdrReg____pinNumber4))
                ? ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__Bank0F
                    << 0x10U) | (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__Bank1F
                                 >> 0x10U)) : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__Bank1F)
            : ((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT____Vcellout__banks__DOT__AdrReg____pinNumber4))
                ? ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__Bank1F
                    << 0x10U) | (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__Bank0F
                                 >> 0x10U)) : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__Bank0F));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__W[0U]
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__wreg____pinNumber4;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XQ[0U]
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT__WShift
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__wreg____pinNumber4
            << 1U) | (QData)((IData)((1U & (IData)(
                                                   (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4
                                                    >> 0x3fU))))));
    if (vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP1M[0U] = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP1M[1U] = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP1M[2U] = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP1M[3U] = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IClassWrongM = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrMisalignedFaultM = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__R3E = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_SUM_INT = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MXR_INT = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_TVM_INT = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_TW_INT = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_TSR_INT = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_FS_INT = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_SPIE = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_SPP = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_SIE = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MBE = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_SBE = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_UBE = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__R1E = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__Rs2E = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__R2E = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__CSRReadValW = 0ULL;
        vlSelfRef.testbench__DOT__InstrW = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregM____pinNumber6 = 0U;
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
            if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushM) {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP1M[0U] = 0U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP1M[1U] = 0U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP1M[2U] = 0U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP1M[3U] = 0U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregM____pinNumber6 = 0U;
            } else {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP1M[0U]
                    = __Vtemp_9[0U];
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP1M[1U]
                    = __Vtemp_9[1U];
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP1M[2U]
                    = __Vtemp_9[2U];
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP1M[3U]
                    = __Vtemp_9[3U];
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregM____pinNumber6
                    = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregE____pinNumber6;
            }
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IClassWrongM
                = ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushM))
                   & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__IClassWrongE));
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrMisalignedFaultM = 0U;
            if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW)))) {
                if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__mretM)))) {
                    if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__WriteMSTATUSM) {
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_SUM_INT = 0U;
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MXR_INT = 0U;
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_TVM_INT = 0U;
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_TW_INT = 0U;
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_TSR_INT = 0U;
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_FS_INT
                            = (3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
                                             >> 0xdU)));
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_SPIE = 0U;
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_SPP = 0U;
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_SIE = 0U;
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MBE = 0U;
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_SBE = 0U;
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_UBE = 0U;
                    }
                }
            }
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__CSRReadValW
                = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW)
                    ? 0ULL : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRReadValM);
            vlSelfRef.testbench__DOT__InstrW = vlSelfRef.testbench__DOT__InstrM;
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
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__BothInstrAccessFaultM
        = (IData)((0U != (6U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregM____pinNumber6))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__BothInstrPageFaultM
        = (IData)((0U != (9U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregM____pinNumber6))));
    if (vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync) {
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
    } else if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM)))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP2M[0U] = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP3M[0U] = 0U;
        if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushM) {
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
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP2M[1U]
                = ((IData)((0x7fffffffffffffffULL &
                            (((1U == (7U & (IData)(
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
                                        & (((1U ==
                                             (7U & (IData)(
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                            >> 0x19U))))
                                            | (2U ==
                                               (7U
                                                & (IData)(
                                                          (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                           >> 0x19U)))))
                                            ? (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PA)
                                            : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PA))
                                       >> 0x20U)) << 0x1fU));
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
                = ((IData)((0x7fffffffffffffffULL &
                            ((1U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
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
                                        & ((1U == (7U
                                                   & (IData)(
                                                             (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                              >> 0x19U))))
                                            ? (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PB)
                                            : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PB))
                                       >> 0x20U)) << 0x1fU));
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
    VL_ADD_W(4, __Vtemp_30, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP3M, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP4M);
    VL_ADD_W(4, __Vtemp_31, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP2M, __Vtemp_30);
    VL_ADD_W(4, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__ProdM, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP1M, __Vtemp_31);
    if (vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegW____pinNumber6 = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__MDUResultW = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IFResultW = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__MCAUSE_REGW = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__MSCRATCH_REGW = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTVEC_REGW = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MCOUNTINHIBIT_REGW = 0U;
    } else {
        if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM)))) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegW____pinNumber6
                = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushM)
                    ? 0U : (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegM____pinNumber6));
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
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__PtrWriteW = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__PtrW = 0ULL;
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
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__PtrWriteW
                = ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW))
                   & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XldpiM));
            if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW) {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__PtrW = 0ULL;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__PtrRdW = 0U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdW = 0U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregW____pinNumber6 = 0U;
            } else {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__PtrW
                    = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__PtrM;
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
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__STATUS_MPP = 3U;
        vlSelfRef.testbench__DOT__watchdog__DOT__LastTrapPC = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MPIE = 0U;
    } else {
        if ((0x40U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)) {
            vlSelfRef.testbench__DOT__PrevPCZero =
                ((0ULL == vlSelfRef.testbench__DOT__PCM)
                 & (0U == vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM));
        }
        if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM)))) {
            if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW) {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__STATUS_MPP = 3U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MPIE
                    = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_MIE;
            } else if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__mretM) {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__STATUS_MPP = 3U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MPIE = 1U;
            } else if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__WriteMSTATUSM) {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__STATUS_MPP
                    = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MPP_NEXT;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MPIE
                    = (1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
                                     >> 7U)));
            }
        }
        if (vlSelfRef.testbench__DOT__watchdog__DOT__TrapEvent) {
            vlSelfRef.testbench__DOT__watchdog__DOT__LastTrapPC
                = vlSelfRef.testbench__DOT__watchdog__DOT__PCM;
        }
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_MIE
        = __Vdly__testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_MIE;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__PendingIntsM
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIE_REGW)
           & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIP_REGW));
    __Vtemp_33[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT__WShift);
    __Vtemp_33[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT__WShift
                              >> 0x20U));
    __Vtemp_33[2U] = 0U;
    __Vtemp_34[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DAbsB);
    __Vtemp_34[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DAbsB
                              >> 0x20U));
    __Vtemp_34[2U] = 1U;
    VL_ADD_W(3, __Vtemp_35, __Vtemp_33, __Vtemp_34);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[0U]
        = __Vtemp_35[0U];
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[1U]
        = __Vtemp_35[1U];
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U]
        = (1U & __Vtemp_35[2U]);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERPlusM[0U]
        = testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_4;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__EnabledIntsM
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_MIE)
            ? (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__PendingIntsM)
            : 0U);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XQ[1U]
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4
            << 1U) | (QData)((IData)((1U & (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__0__KET____DOT__divstep____pinNumber4
        = ((1U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT__WShift
            : (((QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[1U]))
                << 0x20U) | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[0U]))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_4
        = (1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__WaitedM))
                 & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__EnabledIntsM)
                    >> 9U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_3
        = (1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__WaitedM))
                 & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__EnabledIntsM)
                    >> 1U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_2
        = (1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__WaitedM))
                 & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__EnabledIntsM)
                    >> 5U)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_3_13 = ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__WaitedM))
                                                 & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__EnabledIntsM)
                                                    >> 0xbU));
    vlSelfRef.__VdfgRegularize_hd87f99a1_3_14 = (1U
                                                 & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__WaitedM))
                                                    & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__EnabledIntsM)
                                                       >> 3U)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_3_15 = (1U
                                                 & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__WaitedM))
                                                    & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__EnabledIntsM)
                                                       >> 7U)));
    if (vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__LoadStallE = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__StoreStallE = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__IClassWrongE = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__XlpE = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregE____pinNumber6 = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegM____pinNumber6 = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__W64M = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUResultM = 0ULL;
        vlSelfRef.testbench__DOT__InstrM = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk12__DOT__CompressedM = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__SelSpillM = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCM = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk12__DOT__InstrRawM = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XldpiM = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__PtrM = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1M = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdM = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM = 0ULL;
    } else {
        if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallE)))) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__LoadStallE
                = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__LoadStallD;
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__StoreStallE
                = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StoreStallD;
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__IClassWrongE
                = ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushE))
                   & (0U != ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__PredInstrClassRegD____pinNumber6)
                             ^ ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__CallD)
                                  << 3U) | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__ReturnD)
                                            << 2U))
                                | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__JumpD)
                                    << 1U) | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__BranchD))))));
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__XlpE
                = ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushE))
                   & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD))
                      & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XlpD)));
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregE____pinNumber6
                = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushE)
                    ? 0U : (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)
                             << 4U) | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregD____pinNumber6)));
        }
        if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM)))) {
            if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushM) {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegM____pinNumber6 = 0U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUResultM = 0ULL;
                vlSelfRef.testbench__DOT__InstrM = 0x13U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk12__DOT__InstrRawM = 0U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__PtrM = 0ULL;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1M = 0U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdM = 0U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM = 0ULL;
            } else {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegM____pinNumber6
                    = (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegE____pinNumber6)
                        << 2U) | (3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                >> 0x22U))));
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
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__PtrM
                    = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                       + vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ImmExtE);
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1M
                    = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdM
                    = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdE;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM
                    = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrE;
            }
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__W64M
                = (1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushM))
                         & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                    >> 0x11U))));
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
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__W[1U]
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__0__KET____DOT__divstep____pinNumber4;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT__WShift
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__0__KET____DOT__divstep____pinNumber4
            << 1U) | (QData)((IData)((1U & (IData)(
                                                   (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4
                                                    >> 0x3eU))))));
    if (vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync) {
        vlSelfRef.testbench__DOT__watchdog__DOT__PCW = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM = 0ULL;
        vlSelfRef.testbench__DOT__PCM = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6 = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__PredInstrClassRegD____pinNumber6 = 0U;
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
            if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushDCause) {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__PredInstrClassRegD____pinNumber6 = 0U;
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregD____pinNumber6 = 0U;
            } else {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__PredInstrClassRegD____pinNumber6
                    = ((((IData)(((0x80U == (0xd80U
                                             & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF))
                                  & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__NCJumpF)
                                     | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__cjalr))))
                         << 3U) | (((IData)((0x8067U
                                             == (0xd8fffU
                                                 & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF)))
                                    | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__cjr)
                                       & (0x80U ==
                                          (0xd80U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF))))
                                   << 2U)) | ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__NCJumpF)
                                                | ((0xdU
                                                    == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__genblk1__DOT__CompressedOpcF))
                                                   | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__cjr)
                                                      | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__cjalr))))
                                               << 1U)
                                              | ((0x63U
                                                  ==
                                                  (0x7fU
                                                   & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF))
                                                 | (7U
                                                    ==
                                                    ((0xcU
                                                      & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF
                                                         << 2U))
                                                     | (3U
                                                        & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF
                                                           >> 0xeU)))))));
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregD____pinNumber6
                    = (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrAccessFaultRawF)
                        << 2U) | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__immu__DOT__ITLBWalkFaultHeldF));
            }
        }
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__immu__DOT__ITLBWalkFaultHeldF
        = __Vdly__testbench__DOT__dut__DOT__core__DOT__ifu__DOT__immu__DOT__ITLBWalkFaultHeldF;
    vlSelfRef.testbench__DOT__watchdog__DOT__WatchDogTimeOut
        = VL_LTES_III(32, 0xf4240U, vlSelfRef.testbench__DOT__watchdog__DOT__WatchDogTimerCount);
    vlSelfRef.testbench__DOT__watchdog__DOT__SameTrapPCTimeOut
        = VL_LTES_III(32, 0x64U, vlSelfRef.testbench__DOT__watchdog__DOT__SameTrapPCCount);
    if (vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegE____pinNumber6 = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__XqnnEReg____pinNumber6 = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__CompressedE = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__SelSpillE = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk12__DOT__InstrRawE = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ImmExtE = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdE = 0U;
    } else if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallE)))) {
        if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushE) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegE____pinNumber6 = 0U;
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__XqnnEReg____pinNumber6 = 0U;
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk12__DOT__InstrRawE = 0U;
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ImmExtE = 0ULL;
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E = 0U;
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdE = 0U;
        } else {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegE____pinNumber6
                = (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__CallD)
                    << 1U) | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__ReturnD));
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
    if (VL_UNLIKELY((((IData)(vlSelfRef.testbench__DOT__watchdog__DOT__WatchDogTimeOut)
                      | (IData)(vlSelfRef.testbench__DOT__watchdog__DOT__SameTrapPCTimeOut))))) {
        if (VL_UNLIKELY((((std::string{"buildroot"}
                           == vlSelfRef.testbench__DOT__TEST)
                          & (IData)(vlSelfRef.testbench__DOT__watchdog__DOT__WatchDogTimeOut))))) {
            VL_WRITEF_NX("Watch Dog Time Out triggered.  This is a normal termination for a full buildroot boot.  Check sim/<simulator>/logs/buildroot_uart.log to check if the boot printed the login prompt.\n",0);
        } else if (vlSelfRef.testbench__DOT__watchdog__DOT__WatchDogTimeOut) {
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
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__pmd__DOT____VdfgRegularize_h18df5dbe_0_2
        = (IData)((0U == (0xf8f80U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__entry = 0U;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM = 0ULL;
    if (((0x3b0U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                     >> 0x14U)) & (0x3b0U > (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                             >> 0x14U)))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PMPADDR_ARRAY_REGW
            [(1U & ((IData)(1U) + (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                   >> 0x14U)))];
    } else if ((((0x3a0U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                             >> 0x14U)) & (0x3a0U >
                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                            >> 0x14U)))
                & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                      >> 0x14U)))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__entry
            = (0x3fU & VL_SHIFTL_III(6,32,32, ((0xffeU
                                                & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                                   >> 0x14U))
                                               - (IData)(0x3a0U)), 2U));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM
            = (((QData)((IData)((((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PMPCFG_ARRAY_REGW
                                   [(1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__entry))]
                                   << 0x18U) | (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PMPCFG_ARRAY_REGW
                                                [(1U
                                                  & ((IData)(1U)
                                                     + (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__entry)))]
                                                << 0x10U))
                                 | ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PMPCFG_ARRAY_REGW
                                     [(1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__entry))]
                                     << 8U) | vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PMPCFG_ARRAY_REGW
                                    [(1U & ((IData)(1U)
                                            + (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__entry)))]))))
                << 0x20U) | (QData)((IData)((((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PMPCFG_ARRAY_REGW
                                               [(1U
                                                 & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__entry))]
                                               << 0x18U)
                                              | (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PMPCFG_ARRAY_REGW
                                                 [(1U
                                                   & ((IData)(1U)
                                                      + (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__entry)))]
                                                 << 0x10U))
                                             | ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PMPCFG_ARRAY_REGW
                                                 [(1U
                                                   & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__entry))]
                                                 << 8U)
                                                | vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PMPCFG_ARRAY_REGW
                                                [(1U
                                                  & ((IData)(1U)
                                                     + (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__entry)))])))));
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
                                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM = 0ULL;
                                            }
                                        } else if (
                                                   (0x200000U
                                                    & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM
                                                = (
                                                   (0x100000U
                                                    & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)
                                                    ? 0x100ULL
                                                    : 0x24ULL);
                                        } else if (
                                                   (0x100000U
                                                    & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM = 0x602ULL;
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
                                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM
                                                    = (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIP_REGW));
                                            }
                                        }
                                    } else {
                                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM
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
                                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM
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
                                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM
                                        = ((0x100000U
                                            & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)
                                            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTVEC_REGW
                                            : (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIE_REGW)));
                                }
                            } else {
                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM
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
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM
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
                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                            } else if ((0x4000000U
                                        & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                            } else if ((0x2000000U
                                        & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                            } else if ((0x1000000U
                                        & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                if ((0x800000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                                } else if ((0x400000U
                                            & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                    if ((0x200000U
                                         & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                                    }
                                } else if ((1U & (~
                                                  (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                                   >> 0x15U)))) {
                                    if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                                  >> 0x14U)))) {
                                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                                    }
                                }
                            } else {
                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                            }
                        } else {
                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                        }
                    } else {
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                    }
                } else {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                }
            } else if ((0x40000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
            } else if ((0x20000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                if ((0x10000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                    if ((0x8000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                    } else if ((0x4000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                        if ((0x2000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                        } else if ((0x1000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                        } else if ((0x800000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                        } else if ((0x400000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                            if ((0x200000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                            } else if ((0x100000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                            }
                        }
                    } else if ((0x2000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                        if ((0x1000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                        } else if ((0x800000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                        } else if ((0x400000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                        } else if ((0x200000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                        } else if ((0x100000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                        }
                    } else if ((0x1000000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                    } else if ((0x800000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                    } else if ((0x400000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                        if ((0x200000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)) {
                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                        }
                    }
                } else {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
                }
            } else {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM = 1U;
            }
        }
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
                    ? (((QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__ProdM[3U]))
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__ProdM[2U])))
                    : (((QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__ProdM[3U]))
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__ProdM[2U]))))
                : ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                    ? (((QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__ProdM[3U]))
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__ProdM[2U])))
                    : (((QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__ProdM[1U]))
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__ProdM[0U]))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRCReadValM = 0ULL;
    if (((0x323U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                     >> 0x14U)) & (0x33fU >= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                              >> 0x14U)))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRCReadValM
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
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRCReadValM = 0ULL;
    } else if ((((0xb00U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                             >> 0x14U)) & (0xb07U >
                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                            >> 0x14U)))
                & (0xb01U != (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                              >> 0x14U)))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRCReadValM
            = ((6U >= (7U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                             >> 0x14U))) ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW
               [(7U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                       >> 0x14U))] : 0ULL);
    } else if (((0xb07U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                            >> 0x14U)) & (0xb20U >
                                          (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                           >> 0x14U)))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRCReadValM = 0ULL;
    } else if ((((0xc00U <= (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                             >> 0x14U)) & (0xc03U >
                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                            >> 0x14U)))
                & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                      >> 0x11U)))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRCReadValM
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
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRCReadValM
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
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRCReadValM = 0ULL;
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__CSRWriteFenceM
        = (IData)((0U != (0x20080U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardBE = 0U;
    if ((0U != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__Rs2E))) {
        if ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__Rs2E)
              == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdM))
             & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                >> 0x18U))) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardBE = 2U;
        } else if ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__Rs2E)
                     == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdW))
                    & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregW____pinNumber6)
                       >> 4U))) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardBE = 1U;
        }
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__InterruptM
        = ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__WaitedM))
           & ((0U != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__EnabledIntsM))
              & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                 >> 6U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRCAccessM = 0U;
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
                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRCAccessM = 1U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__pmd__DOT__wfiM
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
            >> 0x10U) & (IData)((0x10500000U == (0xffff8000U
                                                 & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__mretM
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
            >> 0x10U) & (IData)((0x30200000U == (0xffff8000U
                                                 & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__BreakpointFaultM
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
            >> 0x10U) & (IData)((0x100000U == (0xffff8000U
                                               & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__EcallFaultM
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
            >> 0x10U) & (IData)((0U == (0xffff8000U
                                        & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__SizeMisalignedM
        = (1U & ((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                  ? ((0x2000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                      ? (0U != (7U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM)))
                      : (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM)
                          >> 1U) | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM)))
                  : ((1U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                            >> 0xdU)) && (1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM)))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__adrdecs__DOT____Vcellout__iromdec____pinNumber8
        = ((0xffffffffffffffULL == (0xffffffffffffffULL
                                    & (0x7fffffULL
                                       | (~ (0x80000000ULL
                                             ^ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM)))))
           & ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
               >> 0x14U) & (0xfU >> (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                           >> 0xdU)))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__AccessRW
        = (IData)((0U != (0x180000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__HalfwordM
        = (0xffffU & ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM
                                     >> 1U))) ? (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__WordM
                                                 >> 0x10U)
                       : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__WordM));
    __Vtemp_41[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT__WShift);
    __Vtemp_41[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT__WShift
                              >> 0x20U));
    __Vtemp_41[2U] = 0U;
    __Vtemp_42[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DAbsB);
    __Vtemp_42[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DAbsB
                              >> 0x20U));
    __Vtemp_42[2U] = 1U;
    VL_ADD_W(3, __Vtemp_43, __Vtemp_41, __Vtemp_42);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[0U]
        = __Vtemp_43[0U];
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[1U]
        = __Vtemp_43[1U];
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U]
        = (1U & __Vtemp_43[2U]);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRReadValM
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRCReadValM
           | vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
        = ((2U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardBE))
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUResultM
            : ((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardBE))
                ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ResultW
                : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__R2E));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WaitM
        = ((~ (IData)((0U != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__PendingIntsM))))
           & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__pmd__DOT__wfiM));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__IllegalInstrFaultM
        = (1U & (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregM____pinNumber6)
                  >> 4U) | (((~ ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__mretM)
                                 | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__EcallFaultM)
                                    | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__BreakpointFaultM)
                                       | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__pmd__DOT__wfiM)))))
                             & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                >> 0x10U)) | ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRCAccessM)
                                                & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM))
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
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__LoadMisalignedFaultM
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__SizeMisalignedM)
           & (IData)((0x100000U == (0x180000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StoreAmoMisalignedFaultM
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__SizeMisalignedM)
           & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
              >> 0x13U));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__AtomicAllowed
        = ((0xffffffffffffffULL == (0xffffffffffffffULL
                                    & (0x7fffffULL
                                       | (~ (0x80000000ULL
                                             ^ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM)))))
           & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__AccessRW)
              & (0xfU >> (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                >> 0xdU)))));
    if (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushDCause)
         | (IData)(vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD = 0x13U;
    } else if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallF)))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF;
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardAE = 0U;
    if ((0U != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E))) {
        if ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E)
              == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdM))
             & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                >> 0x18U))) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardAE = 2U;
        } else if ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E)
                     == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdW))
                    & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregW____pinNumber6)
                       >> 4U))) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardAE = 1U;
        }
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardCE = 0U;
    if ((0U != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdE))) {
        if ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdE)
              == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdM))
             & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                >> 0x18U))) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardCE = 2U;
        } else if ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdE)
                     == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdW))
                    & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregW____pinNumber6)
                       >> 4U))) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardCE = 1U;
        }
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__ByteM
        = (0xffU & ((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM))
                     ? ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__HalfwordM)
                        >> 8U) : (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__HalfwordM)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XQ[2U]
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4
            << 2U) | (QData)((IData)(((2U & ((~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])
                                             << 1U))
                                      | (1U & (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U]))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__1__KET____DOT__divstep____pinNumber4
        = ((1U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT__WShift
            : (((QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[1U]))
                << 0x20U) | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[0U]))));
    if (vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync) {
        vlSelfRef.testbench__DOT__watchdog__DOT__PCM = 0ULL;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrE = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__XldpiE = 0U;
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
                    = (((QData)((IData)((((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ALUOpD)
                                             ? (7U
                                                & (IData)(
                                                          (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                           >> 0xcU)))
                                             : 0U)
                                           << 0xaU)
                                          | ((((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD))
                                               & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                                                  >> 0x17U))
                                              << 9U)
                                             | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)
                                                  ? 0U
                                                  :
                                                 (7U
                                                  & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                                                     >> 0xdU)))
                                                << 6U)))
                                         | (((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)
                                                ? 0U
                                                : (3U
                                                   & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                                                      >> 0x10U)))
                                              << 4U)
                                             | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__JumpD)
                                                << 3U))
                                            | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__BranchD)
                                                << 2U)
                                               | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)
                                                   ? 0U
                                                   :
                                                  (3U
                                                   & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                                                      >> 0x12U))))))))
                        << 0x20U) | (QData)((IData)(
                                                    ((((0x80000000U
                                                        & (((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD))
                                                            << 0x1fU)
                                                           & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                                                              << 0x16U)))
                                                       | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__CSRReadD)
                                                          << 0x1eU))
                                                      | ((((~ (IData)(
                                                                      (0x2000ULL
                                                                       ==
                                                                       (0xfa000ULL
                                                                        & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))))
                                                           & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__CSRReadD))
                                                          << 0x1dU)
                                                         | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__PrivilegedD)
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
                                                               & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                                                                  << 9U)))
                                                           | ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ALUOpD)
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
                                                                      | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__AFunctD))))
                                                               << 0xfU)
                                                              | ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)
                                                                    ? 0U
                                                                    :
                                                                   (7U
                                                                    & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                                                                       >> 2U)))
                                                                  << 0xcU)
                                                                 | ((0x200U
                                                                     & ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__PrivilegedD)
                                                                          & (0x12000000ULL
                                                                             ==
                                                                             (0xfe000000ULL
                                                                              & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))
                                                                         << 9U)
                                                                        | (0xfffffe00U
                                                                           & (((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD))
                                                                               << 9U)
                                                                              & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                                                                                << 4U)))))
                                                                    | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrValidD))))))))));
            }
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__XldpiE
                = ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushE))
                   & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XlpD)
                      & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_8)));
        }
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IntDivE
        = (IData)((0x8004000ULL == (0x8004000ULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__BranchSignedE
        = ((3U != (3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                 >> 0x1aU)))) & (IData)(
                                                        (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                         >> 0x22U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRSrcM
        = ((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)
            ? (QData)((IData)((0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                        >> 0xfU))))
            : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__SrcAM);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRReadVal2M
        = (((0x344U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                        >> 0x14U)) | (0x144U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                                 >> 0x14U)))
            ? (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MIP_REGW_writeable))
            : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRReadValM);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRRWM
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRSrcM;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRRSM
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRReadVal2M
           | vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRSrcM);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRRCM
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRReadVal2M
           & (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRSrcM));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
        = ((1U == (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                         >> 0xcU))) ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRRWM
            : ((2U == (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                             >> 0xcU))) ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRRSM
                : ((3U == (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                 >> 0xcU))) ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRRCM
                    : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRReadValM)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__RShift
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
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcBEPre
        = ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                          >> 0x20U))) ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ImmExtE
            : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__SelDTIM
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__AtomicAllowed)
           | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__adrdecs__DOT____Vcellout__iromdec____pinNumber8));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__PMAAccessFault
        = ((((~ ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__adrdecs__DOT____Vcellout__iromdec____pinNumber8)
                 | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__AtomicAllowed)))
             | (0U != (0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM
                                        >> 0x38U)))))
            & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__AccessRW)
               | (0U != (0x1eU & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6))))
           | ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__AtomicAllowed))
              & (0U != (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                              >> 0xaU)))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
        = ((2U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardAE))
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUResultM
            : ((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardAE))
                ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ResultW
                : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__R1E));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ForwardedSrcCE
        = ((2U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardCE))
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUResultM
            : ((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardCE))
                ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ResultW
                : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__R3E));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__W[2U]
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__1__KET____DOT__divstep____pinNumber4;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT__WShift
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__1__KET____DOT__divstep____pinNumber4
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
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__Bsign
        = ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__XldpiE))
           & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcBEPre
              >> 0x3fU));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondMaskInvB
        = ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                          >> 0xfU))) ? ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__XldpiE)
                                         ? 0xffffffffffffffffULL
                                         : (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcBEPre))
            : ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__XldpiE)
                ? 0ULL : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcBEPre));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LSULoadAccessFaultM
        = (IData)(((0x100000U == (0x180000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6))
                   & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__PMAAccessFault)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LSUStoreAmoAccessFaultM
        = ((IData)((0U != (0x8001eU & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)))
           & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__PMAAccessFault));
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
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_8
        = ((0x18U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                     >> 7U)) | ((6U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                       >> 2U)) | (1U
                                                  & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                     >> 0xcU))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCI
        = ((0xfe0U & ((- (IData)((1U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                        >> 0xcU))))
                      << 5U)) | (0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                          >> 2U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCIASP
        = (((0xe00U & ((- (IData)((1U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                         >> 0xcU))))
                       << 9U)) | ((0x180U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                             << 4U))
                                  | (0x40U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                              << 1U))))
           | ((0x20U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                        << 3U)) | (0x10U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                            >> 2U))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCIW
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
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immSH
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
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Shifted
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
                                                                   ^ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__BranchSignedE))))
                                                  << 0x3fU)
                                                 | (0x7fffffffffffffffULL
                                                    & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE))
                                                < (
                                                   ((QData)((IData)(
                                                                    ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                                      >> 0x3fU)
                                                                     ^ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__BranchSignedE))))
                                                    << 0x3fU)
                                                   | (0x7fffffffffffffffULL
                                                      & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE)))
                                             : (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                                == vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE))
                                           ^ (IData)(
                                                     (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                      >> 0x19U))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum
        = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ForwardedSrcCE);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Mac16Sum
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ForwardedSrcCE;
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
    __Vtemp_57[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT__WShift);
    __Vtemp_57[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT__WShift
                              >> 0x20U));
    __Vtemp_57[2U] = 0U;
    __Vtemp_58[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DAbsB);
    __Vtemp_58[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DAbsB
                              >> 0x20U));
    __Vtemp_58[2U] = 1U;
    VL_ADD_W(3, __Vtemp_59, __Vtemp_57, __Vtemp_58);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[0U]
        = __Vtemp_59[0U];
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[1U]
        = __Vtemp_59[1U];
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U]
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
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
        = ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                          >> 0x21U))) ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCE
            : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE);
    if ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                       >> 0x11U)))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__TruncAmt
            = (0x3fU & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__XldpiE)
                         ? 0U : (0x1fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcBEPre))));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XinE
            = VL_SHIFTL_QQI(64,64,32, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE, 0x20U);
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64
            = ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                              >> 0xfU))) ? (((QData)((IData)(
                                                             (- (IData)(
                                                                        (1U
                                                                         & (IData)(
                                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
                                                                                >> 0x1fU)))))))
                                             << 0x20U)
                                            | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA)))
                : (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA)));
    } else {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__TruncAmt
            = (0x3fU & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__XldpiE)
                         ? 0U : (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcBEPre)));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XinE
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA;
    }
    vlSelfRef.__VdfgRegularize_hd87f99a1_3_19 = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__EcallFaultM)
                                                  ? 0xbU
                                                  :
                                                 ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StoreAmoMisalignedFaultM)
                                                   ? 6U
                                                   :
                                                  ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__LoadMisalignedFaultM)
                                                    ? 4U
                                                    :
                                                   ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LSUStoreAmoAccessFaultM)
                                                     ? 7U
                                                     :
                                                    ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LSULoadAccessFaultM)
                                                      ? 5U
                                                      : 0U)))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_3_5 = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LSULoadAccessFaultM)
                                                | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LSUStoreAmoAccessFaultM));
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_11
        = (0x45413U | ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immSH)
                         << 0x14U) | (0x38000U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                  << 8U)))
                       | (0x380U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__SignXE
        = (IData)(((~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                       >> 0x19U)) & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XinE
                                     >> 0x3fU)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__AB
        = VL_MULS_QQQ(64, VL_EXTENDS_QI(64,32, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Shifted),
                      VL_EXTENDS_QI(64,32, (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XQ[3U]
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4
            << 3U) | (QData)((IData)(((4U & ((~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])
                                             << 2U))
                                      | ((2U & ((~
                                                 vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])
                                                << 1U))
                                         | (1U & (~
                                                  vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__2__KET____DOT__divstep____pinNumber4
        = ((1U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT__WShift
            : (((QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[1U]))
                << 0x20U) | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[0U]))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUAdrRawE
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
           + (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondMaskInvB
              + (QData)((IData)((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                               >> 0xfU)))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW
        = (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrMisalignedFaultM)
            | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__BothInstrAccessFaultM)
               | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__IllegalInstrFaultM)
                  | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__LoadMisalignedFaultM)
                     | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StoreAmoMisalignedFaultM)
                        | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__BothInstrPageFaultM)
                           | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__BreakpointFaultM)
                              | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__EcallFaultM)
                                 | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_3_5)))))))))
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
                                = (0x100000000ULL | (QData)((IData)(
                                                                    (0x13003U
                                                                     | ((((0x1c000000U
                                                                           & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                              << 0x18U))
                                                                          | (0x2000000U
                                                                             & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                                << 0xdU)))
                                                                         | (0x1800000U
                                                                            & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                               << 0x12U)))
                                                                        | (0xf80U
                                                                           & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD))))));
                        }
                    } else if ((0U != (0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                >> 7U)))) {
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                            = (0x100000000ULL | (QData)((IData)(
                                                                (0x12003U
                                                                 | ((((0xc000000U
                                                                       & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                          << 0x18U))
                                                                      | (0x2000000U
                                                                         & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                            << 0xdU)))
                                                                     | (0x1c00000U
                                                                        & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                           << 0x12U)))
                                                                    | (0xf80U
                                                                       & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD))))));
                    }
                } else if ((1U & (~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                     >> 0xdU)))) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                        = ((0U != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immSH))
                            ? ((0U != (0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                >> 7U)))
                                ? (((QData)((IData)(
                                                    (0x1000U
                                                     | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immSH))))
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
                                                                (0x41063U
                                                                 | (((IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_15)
                                                                     << 0x19U)
                                                                    | ((0x38000U
                                                                        & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                           << 8U))
                                                                       | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_8)
                                                                          << 7U)))))))
                            : (0x100000000ULL | (QData)((IData)(
                                                                (0x40063U
                                                                 | (((IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_15)
                                                                     << 0x19U)
                                                                    | ((0x38000U
                                                                        & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                           << 8U))
                                                                       | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_8)
                                                                          << 7U))))))));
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
                                                             | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCI)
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
                        if ((0U != (0x3fU & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCIASP)
                                             >> 4U)))) {
                            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                = (0x100000000ULL | (QData)((IData)(
                                                                    (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCIASP)
                                                                      << 0x14U)
                                                                     | testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_2))));
                        }
                    } else if ((0U != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immSH))) {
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
                                                                 | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCI)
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
                                                             | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCI)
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
                       ((0U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immSH))
                         ? 0x100000013ULL : (0x100000000ULL
                                             | (QData)((IData)(
                                                               (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCI)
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
            if ((0U != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCIW))) {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                    = (0x100000000ULL | (QData)((IData)(
                                                        (0x10413U
                                                         | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCIW)
                                                             << 0x14U)
                                                            | (0x380U
                                                               & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                  << 5U)))))));
            }
        }
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Nudged
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__AB
           + (VL_LTES_IQQ(64, 0ULL, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__AB)
               ? 0x40000000ULL : 0xffffffffc0000001ULL));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__W[3U]
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__2__KET____DOT__divstep____pinNumber4;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT__WShift
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__2__KET____DOT__divstep____pinNumber4
            << 1U) | (QData)((IData)((1U & (IData)(
                                                   (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4
                                                    >> 0x3cU))))));
    if ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                       >> 0x1bU)))) {
        __Vtemp_64[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64);
        __Vtemp_64[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64
                                  >> 0x20U));
        __Vtemp_64[2U] = (IData)((0x7fffffffffffffffULL
                                  & (- (QData)((IData)(
                                                       ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
                                                         >> 0x3fU)
                                                        & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                           >> 0xfU)))))));
        __Vtemp_64[3U] = (IData)(((0x7fffffffffffffffULL
                                   & (- (QData)((IData)(
                                                        ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
                                                          >> 0x3fU)
                                                         & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                            >> 0xfU))))))
                                  >> 0x20U));
        __Vtemp_78[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64);
        __Vtemp_78[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64
                                  >> 0x20U));
        __Vtemp_78[2U] = (IData)((0x7fffffffffffffffULL
                                  & (- (QData)((IData)(
                                                       ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
                                                         >> 0x3fU)
                                                        & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                           >> 0xfU)))))));
        __Vtemp_78[3U] = (IData)(((0x7fffffffffffffffULL
                                   & (- (QData)((IData)(
                                                        ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
                                                          >> 0x3fU)
                                                         & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                            >> 0xfU))))))
                                  >> 0x20U));
    } else {
        __Vtemp_64[0U] = 0U;
        __Vtemp_64[1U] = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64)
                          << 0x1fU);
        __Vtemp_64[2U] = (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64)
                           >> 1U) | ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64
                                              >> 0x20U))
                                     << 0x1fU));
        __Vtemp_64[3U] = ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64
                                   >> 0x20U)) >> 1U);
        __Vtemp_78[0U] = 0U;
        __Vtemp_78[1U] = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64)
                          << 0x1fU);
        __Vtemp_78[2U] = (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64)
                           >> 1U) | ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64
                                              >> 0x20U))
                                     << 0x1fU));
        __Vtemp_78[3U] = ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64
                                   >> 0x20U)) >> 1U);
    }
    VL_SHIFTR_WWI(127,127,6, __Vtemp_65, __Vtemp_64,
                  (0x3fU & ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                           >> 0x1bU)))
                             ? (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__TruncAmt)
                             : (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__TruncAmt)))));
    __Vtemp_68[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA);
    __Vtemp_68[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
                              >> 0x20U));
    __Vtemp_68[2U] = 0U;
    __Vtemp_69[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondMaskInvB);
    __Vtemp_69[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondMaskInvB
                              >> 0x20U));
    __Vtemp_69[2U] = 0U;
    __Vtemp_70[0U] = (1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                    >> 0xfU)));
    __Vtemp_70[1U] = 0U;
    __Vtemp_70[2U] = 0U;
    VL_ADD_W(3, __Vtemp_71, __Vtemp_69, __Vtemp_70);
    VL_ADD_W(3, __Vtemp_72, __Vtemp_68, __Vtemp_71);
    VL_SHIFTR_WWI(127,127,6, __Vtemp_79, __Vtemp_78,
                  (0x3fU & ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                           >> 0x1bU)))
                             ? (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__TruncAmt)
                             : (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__TruncAmt)))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__FullResult
        = ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                          >> 0x2cU))) ? ((1U & (IData)(
                                                       (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                        >> 0x2bU)))
                                          ? ((1U & (IData)(
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                            >> 0x2aU)))
                                              ? (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
                                                 & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondMaskInvB)
                                              : (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
                                                 | vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondMaskInvB))
                                          : ((1U & (IData)(
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                            >> 0x2aU)))
                                              ? (((QData)((IData)(
                                                                  __Vtemp_65[1U]))
                                                  << 0x20U)
                                                 | (QData)((IData)(
                                                                   __Vtemp_65[0U])))
                                              : (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
                                                 ^ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondMaskInvB)))
            : ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                              >> 0x2bU))) ? ((1U & (IData)(
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                            >> 0x2aU)))
                                              ? (QData)((IData)(
                                                                (1U
                                                                 & (~
                                                                    (1U
                                                                     & __Vtemp_72[2U])))))
                                              : (QData)((IData)(
                                                                (1U
                                                                 & (((IData)(
                                                                             (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
                                                                              >> 0x3fU))
                                                                     & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__Bsign))
                                                                        | (IData)(
                                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUAdrRawE
                                                                                >> 0x3fU))))
                                                                    | ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__Bsign))
                                                                       & (IData)(
                                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUAdrRawE
                                                                                >> 0x3fU))))))))
                : ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                  >> 0x2aU))) ? (((QData)((IData)(
                                                                  __Vtemp_79[1U]))
                                                  << 0x20U)
                                                 | (QData)((IData)(
                                                                   __Vtemp_79[0U])))
                    : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUAdrRawE)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_3_4 = (1U
                                                & ((~ (IData)(
                                                              (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                               >> 0x23U)))
                                                   & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUAdrRawE)));
    if (vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrValidD = 0U;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCD = 0ULL;
    } else if ((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallF)))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrValidD
            = (1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushDCause)));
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
            = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__IROMInstrF
                << 0x10U) | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__InstrFirstHalfF));
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSpillF
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__PCPlus2F;
    } else {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__IROMInstrF;
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSpillF
            = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF;
    }
    vlSelfRef.testbench__DOT__watchdog__DOT__TrapEvent
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW)
           & (~ (IData)(vlSelfRef.testbench__DOT__watchdog__DOT__TrapMD)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__we
        = ((~ ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW)
               | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_3_5)
                  | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__LoadMisalignedFaultM)
                     | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StoreAmoMisalignedFaultM)))))
           & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__SelDTIM)
              & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                 >> 0x13U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushMCause
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW)
           | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__CSRWriteFenceM)
              | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__mretM)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__NCJumpF
        = ((0x67U == (0x7fU & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF))
           | (0x6fU == (0x7fU & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__genblk1__DOT__CompressedOpcF
        = ((0x18U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF
                     << 3U)) | (7U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF
                                      >> 0xdU)));
    testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____VdfgRegularize_h62f6ff41_4_7
        = (IData)(((0U == (0x7cU & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF))
                   & (0U != (0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF
                                      >> 7U)))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XlpD
        = (IData)((0x2bULL == (0x707fULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__AFunctD
        = ((2U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                 >> 0xcU)))) | (3U
                                                ==
                                                (7U
                                                 & (IData)(
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                            >> 0xcU)))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_3
        = (IData)(((0x40000000ULL == (0xfe000000ULL
                                      & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))
                   & ((0U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                            >> 0xcU))))
                      | (5U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                              >> 0xcU)))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqreqD
        = (IData)((0x400000bULL == (0xfe00707fULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_8
        = ((0x1fU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                             >> 7U))) != (0x1fU & (IData)(
                                                          (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                           >> 0xfU))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__legalcheck__DOT__Funct7ShiftZeroD
        = ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                          >> 3U))) ? (0U == (0x7fU
                                             & (IData)(
                                                       (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                        >> 0x19U))))
            : (0U == (0x3fU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                       >> 0x1aU)))));
    testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_4
        = ((0U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                 >> 0xcU)))) | (1U
                                                ==
                                                (7U
                                                 & (IData)(
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                            >> 0xcU)))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Srdhm
        = (((0x80000000U == vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Shifted)
            & (0x80000000U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE)))
            ? 0x7fffffffU : (IData)((VL_GTS_IQQ(64, 0ULL, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Nudged)
                                      ? VL_SHIFTRS_QQI(64,64,32,
                                                       (0x7fffffffULL
                                                        + vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Nudged), 0x1fU)
                                      : VL_SHIFTRS_QQI(64,64,32, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Nudged, 0x1fU))));
    __Vtemp_82[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT__WShift);
    __Vtemp_82[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT__WShift
                              >> 0x20U));
    __Vtemp_82[2U] = 0U;
    __Vtemp_83[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DAbsB);
    __Vtemp_83[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DAbsB
                              >> 0x20U));
    __Vtemp_83[2U] = 1U;
    VL_ADD_W(3, __Vtemp_84, __Vtemp_82, __Vtemp_83);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[0U]
        = __Vtemp_84[0U];
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[1U]
        = __Vtemp_84[1U];
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U]
        = (1U & __Vtemp_84[2U]);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__DTIMAdr
        = (0xffffffffffffffULL & ((0x80000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                                   ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM
                                   : ((0xfffffffffffffeULL
                                       & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUAdrRawE)
                                      | (QData)((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_3_4)))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrE
        = ((0xfffffffffffffffeULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUAdrRawE)
           | (QData)((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_3_4)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushDCause
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushMCause)
           | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSrcE));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__cjalr
        = ((0x14U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__genblk1__DOT__CompressedOpcF))
           & ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF
               >> 0xcU) & (IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____VdfgRegularize_h62f6ff41_4_7)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__cjr
        = ((~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF
               >> 0xcU)) & ((0x14U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__genblk1__DOT__CompressedOpcF))
                            & (IData)(testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____VdfgRegularize_h62f6ff41_4_7)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__IFunctD
        = (((IData)(((0x1000ULL == (0x7000ULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))
                     & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__legalcheck__DOT__Funct7ShiftZeroD)))
            | (IData)(((0x5000ULL == (0x7000ULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))
                       & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__legalcheck__DOT__Funct7ShiftZeroD)
                          | ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                            >> 3U)))
                              ? (0x20U == (0x7fU & (IData)(
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                            >> 0x19U))))
                              : (0x10U == (0x3fU & (IData)(
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                            >> 0x1aU)))))))))
           | ((1U != (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                    >> 0xcU)))) & (5U
                                                   !=
                                                   (7U
                                                    & (IData)(
                                                              (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                               >> 0xcU))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__IWValidFunct3D
        = ((IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_4)
           | (5U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                   >> 0xcU)))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_5
        = ((IData)(testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_4)
           | (2U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                   >> 0xcU)))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Biased
        = (0x1ffffffffULL & (VL_EXTENDS_QI(33,32, (
                                                   VL_SHIFTRS_III(32,32,5, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Srdhm, (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__RShift))
                                                   +
                                                   (VL_GTS_III(32,
                                                               (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Srdhm
                                                                & (((IData)(1U)
                                                                    << (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__RShift))
                                                                   - (IData)(1U))),
                                                               (VL_SHIFTRS_III(32,32,32,
                                                                               (((IData)(1U)
                                                                                << (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__RShift))
                                                                                - (IData)(1U)), 1U)
                                                                +
                                                                (VL_GTS_III(32, 0U, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Srdhm)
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
        = ((1U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT__WShift
            : (((QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[1U]))
                << 0x20U) | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[0U]))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__3__KET____DOT__divstep____pinNumber5
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4
            << 4U) | (QData)((IData)((((8U & ((~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])
                                              << 3U))
                                       | (4U & ((~
                                                 vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])
                                                << 2U)))
                                      | ((2U & ((~
                                                 vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])
                                                << 1U))
                                         | (1U & (~
                                                  vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])))))));
    vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync
        = vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__mid;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__PCPlus2NextF
        = ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF
                          >> 1U))) ? ((1ULL + (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF
                                               >> 2U))
                                      << 2U) : (2ULL
                                                | (0xfffffffffffffffcULL
                                                   & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqmacD
        = (IData)(((0x200000bULL == (0xfe00007fULL
                                     & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))
                   & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_5)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Clamped
        = (0x1ffffffffULL & (VL_LTS_IQQ(33, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Biased,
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
                              : (VL_GTS_IQQ(33, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Biased,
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
                                  : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Biased)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__W[4U]
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__3__KET____DOT__divstep____pinNumber4;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XQ[4U]
        = vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__3__KET____DOT__divstep____pinNumber5;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrAccessFaultRawF
        = (1U & ((0ULL != (0xff00000000000000ULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSpillF))
                 | (~ (IData)((0xffffffffffffffULL
                               == (0xffffffffffffffULL
                                   & (0x7fffffULL |
                                      (~ (0x80000000ULL
                                          ^ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSpillF)))))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__MatchDE
        = ((((0x1fU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                               >> 0xfU))) == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdE))
            | (((0x1fU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                  >> 0x14U))) == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdE))
               | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqmacD)
                  & ((0x1fU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                       >> 7U))) == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdE)))))
           & (0U != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdE)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 1U;
    if (((((((((3U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))
               | (7U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))))
              | (0xbU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))))
             | (0x2bU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))))
            | (0xfU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))))
           | (0x13U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))))
          | (0x17U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))))
         | (0x1bU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))))) {
        if ((3U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
            if (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_5)
                 | ((4U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                          >> 0xcU))))
                    | ((5U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                             >> 0xcU))))
                       | ((3U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                >> 0xcU))))
                          | (6U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                  >> 0xcU))))))))) {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x862000U;
            }
        } else if ((7U != (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
            if ((0xbU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
                if (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqmacD)
                     | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqreqD))) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x800000U;
                }
            } else if ((0x2bU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
                if ((IData)(((0ULL == (0x7000ULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))
                             & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_8)))) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x862000U;
                } else if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XlpD) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0U;
                }
            } else if ((0xfU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
                if ((0U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                          >> 0xcU))))) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0U;
                }
            } else if ((0x13U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
                if (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__IFunctD) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x840800U;
                }
            } else if ((0x17U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0xcc0000U;
            } else if (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__IFunctD)
                        & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__IWValidFunct3D))) {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x840900U;
            }
        }
    } else if (((((((((0x23U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))
                      | (0x27U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))))
                     | (0x2fU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))))
                    | (0x33U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))))
                   | (0x37U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))))
                  | (0x3bU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))))
                 | (0x63U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))))
                | (0x67U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))))) {
        if ((0x23U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
            if (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_5)
                 | (3U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                         >> 0xcU)))))) {
                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x150000U;
            }
        } else if ((0x27U != (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
            if ((0x2fU != (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
                if ((0x33U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
                    if (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_3)
                         | (0U == (0x7fU & (IData)(
                                                   (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                    >> 0x19U)))))) {
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x800800U;
                    } else if ((1U == (0x7fU & (IData)(
                                                       (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                        >> 0x19U))))) {
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x806010U;
                    }
                } else if ((0x37U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0xc40200U;
                } else if ((0x3bU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
                    if ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__IWValidFunct3D)
                          & (0ULL == (0xfe000000ULL
                                      & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))
                         | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_3))) {
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x800900U;
                    } else if ((IData)(((0x2000000ULL
                                         == (0xfe000000ULL
                                             & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))
                                        & (~ ((1U ==
                                               (7U
                                                & (IData)(
                                                          (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                           >> 0xcU))))
                                              | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__AFunctD)))))) {
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x806110U;
                    }
                } else if ((0x63U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
                    if ((1U != (3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                              >> 0xdU))))) {
                        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x2c1000U;
                    }
                } else if ((0U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                 >> 0xcU))))) {
                    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x840600U;
                }
            }
        }
    } else if ((0x6fU == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
        vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0xbc0600U;
    } else if ((0x73U == (0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
        if ((IData)((0ULL == (0x7f80ULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x40U;
        } else if ((0U != (3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                         >> 0xcU))))) {
            vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD = 0x804080U;
        }
    }
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpClear
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync)
           | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__mretM)
              | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW)
                 | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__CSRWriteFenceM)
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
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__TakeSpillF
        = ((3U == (3U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__IROMInstrF))
           & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrAccessFaultRawF))
              & (0x7ffffeULL == (0x7ffffeULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__LoadStallD
        = (((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                     >> 0x25U)) | (4U == (7U & (IData)(
                                                       (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                        >> 0x26U)))))
           & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__MatchDE));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD
        = (1U & ((~ (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                             >> 0x20U))) | vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__CauseM
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync)
            ? 0U : ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_3_13)
                     ? 0xbU : ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_3_14)
                                ? 3U : ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_3_15)
                                         ? 7U : ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_4)
                                                  ? 9U
                                                  :
                                                 ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_3)
                                                   ? 1U
                                                   :
                                                  ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_2)
                                                    ? 5U
                                                    :
                                                   ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_4)
                                                     ? 9U
                                                     :
                                                    ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_3)
                                                      ? 1U
                                                      :
                                                     ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_2)
                                                       ? 5U
                                                       :
                                                      ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__BothInstrPageFaultM)
                                                        ? 0xcU
                                                        :
                                                       ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__BothInstrAccessFaultM)
                                                         ? 1U
                                                         :
                                                        ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__IllegalInstrFaultM)
                                                          ? 2U
                                                          :
                                                         ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrMisalignedFaultM)
                                                           ? 0U
                                                           :
                                                          ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__BreakpointFaultM)
                                                            ? 3U
                                                            : (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_3_19))))))))))))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__NextCauseM
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW)
            ? (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__InterruptM)
                << 5U) | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__CauseM))
            : ((0x20U & ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
                                  >> 0x3fU)) << 5U))
               | (0x1fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT____VdfgRegularize_h60e56e31_0_1
        = ((0U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__CurrState))
           & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__TakeSpillF));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__BranchD
        = (1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD))
                 & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                    >> 0xcU)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ALUOpD
        = (1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD))
                 & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                    >> 0xbU)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__CSRReadD
        = (1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD))
                 & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                    >> 7U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__PrivilegedD
        = (1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD))
                 & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                    >> 6U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ImmExtD
        = (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)
             ? 0U : (4U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                           >> 0x14U))) ? (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)
                                            ? 0U :
                                           (2U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                                                  >> 0x14U)))
                                           ? 0ULL :
                                          (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)
                                             ? 0U :
                                            (1U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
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
                 ? 0U : (2U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                               >> 0x14U))) ? (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)
                                                ? 0U
                                                : (1U
                                                   & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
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
                     ? 0U : (1U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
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
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__JumpD
        = (1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD))
                 & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                    >> 0xaU)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StoreStallD
        = (1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD))
                 & ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                     >> 0x11U) & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                          >> 0x24U)))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM
        = (((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushDCause))
            & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT____VdfgRegularize_h60e56e31_0_1))
           | (((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW))
               & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WaitM))
              | ((0U == (IData)(vlSelfRef.testbench__DOT__stallinjector__DOT__StallDelay))
                 & (0U != (IData)(vlSelfRef.testbench__DOT__stallinjector__DOT__StallLength)))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__CallD
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__JumpD)
           & (0x80ULL == (0xd80ULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__ReturnD
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__JumpD)
           & (IData)((0x8000ULL == (0xd8008ULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTrapM
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW)
           & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_11
        = ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM))
           & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__pmd__DOT__WaitedNextM
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM)
           & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WaitM)
              | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__WaitedM)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DivStartE
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IntDivE)
           & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM))
              & (0U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__state))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__InstrValidNotFlushedM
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
            >> 0x11U) & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__InstrValidNotFlushedM));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__CounterInc__BRA__2__KET__
        = ((~ (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MCOUNTINHIBIT_REGW
               >> 2U)) & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__InstrValidNotFlushedM));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_2
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__BPWrongM)
           & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__InstrValidNotFlushedM));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_3
        = (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegM____pinNumber6)
            >> 2U) & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__InstrValidNotFlushedM));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_12
        = (IData)(((2U == (6U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegM____pinNumber6)))
                   & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__InstrValidNotFlushedM)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_0
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegM____pinNumber6)
           & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__InstrValidNotFlushedM));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM
        = ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
            >> 0x11U) & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__InstrValidNotFlushedM));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushECause
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushMCause)
           | ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__DivBusyE))
              & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSrcE)));
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_5
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW
           [2U] + (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__CounterInc__BRA__2__KET__)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__CounterInc__BRA__6__KET__
        = ((~ ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MCOUNTINHIBIT_REGW
                >> 6U) | (0ULL == vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW
                          [3U]))) & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_2));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__CounterInc__BRA__5__KET__
        = ((~ ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MCOUNTINHIBIT_REGW
                >> 5U) | (0ULL == vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW
                          [2U]))) & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_3));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__CounterInc__BRA__4__KET__
        = ((~ ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MCOUNTINHIBIT_REGW
                >> 4U) | (0ULL == vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW
                          [1U]))) & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_12));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__CounterInc__BRA__3__KET__
        = ((~ ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MCOUNTINHIBIT_REGW
                >> 3U) | (0ULL == vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW
                          [0U]))) & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_0));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__WriteMSTATUSM
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
           & (0x300U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                         >> 0x14U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteMHPMEVENTM__BRA__6__KET__
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
           & (0x326U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                         >> 0x14U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteMHPMEVENTM__BRA__5__KET__
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
           & (0x325U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                         >> 0x14U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteMHPMEVENTM__BRA__4__KET__
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
           & (0x324U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                         >> 0x14U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteMHPMEVENTM__BRA__3__KET__
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
           & (0x323U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                         >> 0x14U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__6__KET__
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
           & (0xb06U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                         >> 0x14U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__5__KET__
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
           & (0xb05U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                         >> 0x14U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__4__KET__
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
           & (0xb04U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                         >> 0x14U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__3__KET__
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
           & (0xb03U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                         >> 0x14U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__2__KET__
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
           & (0xb02U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                         >> 0x14U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__1__KET__
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
           & (0xb01U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                         >> 0x14U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__0__KET__
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
           & (0xb00U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                         >> 0x14U)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallE
        = (((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushECause))
            & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__DivBusyE))
           | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERPlusM[2U]
        = testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_5;
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_9
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW
           [6U] + (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__CounterInc__BRA__6__KET__)));
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_8
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW
           [5U] + (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__CounterInc__BRA__5__KET__)));
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_7
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW
           [4U] + (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__CounterInc__BRA__4__KET__)));
    testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_6
        = (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW
           [3U] + (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__CounterInc__BRA__3__KET__)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextMHPMEVENTM[3U]
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteMHPMEVENTM__BRA__6__KET__)
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
            : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW
           [3U]);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextMHPMEVENTM[2U]
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteMHPMEVENTM__BRA__5__KET__)
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
            : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW
           [2U]);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextMHPMEVENTM[1U]
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteMHPMEVENTM__BRA__4__KET__)
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
            : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW
           [1U]);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextMHPMEVENTM[0U]
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteMHPMEVENTM__BRA__3__KET__)
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
            : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW
           [0U]);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM[2U]
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__2__KET__)
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
            : testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_5);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM[1U]
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__1__KET__)
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
            : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW
           [1U]);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM[0U]
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__0__KET__)
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
            : testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_4);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushM
        = (((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM))
            & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallE))
           | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushMCause));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallF
        = (((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushDCause))
            & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__LoadStallD)
               | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StoreStallD)
                  | (((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                               >> 0x1eU)) & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__MatchDE))
                     | (((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                  >> 0xeU)) & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__MatchDE))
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
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERPlusM[6U]
        = testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_9;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM[6U]
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__6__KET__)
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
            : testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_9);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERPlusM[5U]
        = testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_8;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM[5U]
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__5__KET__)
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
            : testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_8);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERPlusM[4U]
        = testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_7;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM[4U]
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__4__KET__)
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
            : testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_7);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERPlusM[3U]
        = testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_6;
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM[3U]
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__3__KET__)
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
            : testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_6);
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__NextState
        = ((0U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__CurrState))
            ? ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__TakeSpillF)
                ? 1U : 0U) : ((1U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__CurrState))
                               ? ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallF)
                                   ? 1U : 0U) : 0U));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushE
        = (((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallE))
            & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallF))
           | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushECause));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__IROMce
        = (1U & ((~ ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT____VdfgRegularize_h60e56e31_0_1))
                     & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallF)))
                 | (IData)(vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync)));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpTaken
        = ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallF))
           & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpActive)
              & ((1U < vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpCount)
                 & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpEnd
                    == vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCNextF
        = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync)
            ? 0x80000000ULL : (0xfffffffffffffffeULL
                               & (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__XlpE)
                                   | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpTaken))
                                   ? ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__XlpE)
                                       ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCLinkE
                                       : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpStart)
                                   : ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW)
                                       ? (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__InterruptM)
                                           & (1U ==
                                              (3U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTVEC_REGW))))
                                           ? ((0xffffffffffffffc0ULL
                                               & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTVEC_REGW)
                                              | (QData)((IData)(
                                                                (((IData)(vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync)
                                                                   ? 0U
                                                                   :
                                                                  ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_3_13)
                                                                    ? 0xbU
                                                                    :
                                                                   ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_3_14)
                                                                     ? 3U
                                                                     :
                                                                    ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_3_15)
                                                                      ? 7U
                                                                      :
                                                                     ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_4)
                                                                       ? 9U
                                                                       :
                                                                      ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_3)
                                                                        ? 1U
                                                                        :
                                                                       ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_2)
                                                                         ? 5U
                                                                         :
                                                                        ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_4)
                                                                          ? 9U
                                                                          :
                                                                         ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_3)
                                                                           ? 1U
                                                                           :
                                                                          ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT____VdfgRegularize_h83ba0308_0_2)
                                                                            ? 5U
                                                                            :
                                                                           ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__BothInstrPageFaultM)
                                                                             ? 0xcU
                                                                             :
                                                                            ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__BothInstrAccessFaultM)
                                                                              ? 1U
                                                                              :
                                                                             ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__IllegalInstrFaultM)
                                                                               ? 2U
                                                                               :
                                                                              ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrMisalignedFaultM)
                                                                                ? 0U
                                                                                :
                                                                               ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__BreakpointFaultM)
                                                                                 ? 3U
                                                                                 :
                                                                                (0xfU
                                                                                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_3_19)))))))))))))))))
                                                                 << 2U))))
                                           : (0xfffffffffffffffcULL
                                              & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTVEC_REGW))
                                       : ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__mretM)
                                           ? ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__mretM)
                                               ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MEPC_REGW
                                               : 0ULL)
                                           : ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__CSRWriteFenceM)
                                               ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCE
                                               : ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSrcE)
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
                                                                       & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF)))))))))))));
    vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCSpillNextF
        = (((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushDCause))
            & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT____VdfgRegularize_h60e56e31_0_1))
            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__PCPlus2NextF
            : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCNextF);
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
