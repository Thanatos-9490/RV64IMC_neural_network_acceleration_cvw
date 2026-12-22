// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtestbench__Syms.h"


void Vtestbench___024root__trace_chg_0_sub_0(Vtestbench___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtestbench___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestbench___024root__trace_chg_0\n"); );
    // Init
    Vtestbench___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtestbench___024root*>(voidSelf);
    Vtestbench__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtestbench___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtestbench___024root__trace_chg_0_sub_0(Vtestbench___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestbench___024root__trace_chg_0_sub_0\n"); );
    Vtestbench__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    VlWide<4>/*127:0*/ __Vtemp_5;
    VlWide<4>/*127:0*/ __Vtemp_6;
    VlWide<3>/*95:0*/ __Vtemp_9;
    VlWide<3>/*95:0*/ __Vtemp_10;
    VlWide<3>/*95:0*/ __Vtemp_11;
    VlWide<3>/*95:0*/ __Vtemp_12;
    VlWide<3>/*95:0*/ __Vtemp_13;
    VlWide<3>/*95:0*/ __Vtemp_16;
    VlWide<3>/*95:0*/ __Vtemp_17;
    VlWide<3>/*95:0*/ __Vtemp_18;
    VlWide<3>/*95:0*/ __Vtemp_19;
    VlWide<3>/*95:0*/ __Vtemp_20;
    VlWide<4>/*127:0*/ __Vtemp_25;
    VlWide<4>/*127:0*/ __Vtemp_30;
    VlWide<4>/*127:0*/ __Vtemp_31;
    VlWide<4>/*127:0*/ __Vtemp_32;
    VlWide<3>/*95:0*/ __Vtemp_33;
    VlWide<3>/*95:0*/ __Vtemp_36;
    VlWide<3>/*95:0*/ __Vtemp_37;
    VlWide<3>/*95:0*/ __Vtemp_38;
    VlWide<3>/*95:0*/ __Vtemp_39;
    VlWide<3>/*95:0*/ __Vtemp_40;
    VlWide<3>/*95:0*/ __Vtemp_41;
    VlWide<3>/*95:0*/ __Vtemp_42;
    VlWide<4>/*127:0*/ __Vtemp_43;
    VlWide<4>/*127:0*/ __Vtemp_44;
    VlWide<4>/*127:0*/ __Vtemp_45;
    VlWide<4>/*127:0*/ __Vtemp_47;
    VlWide<4>/*127:0*/ __Vtemp_49;
    VlWide<4>/*127:0*/ __Vtemp_62;
    // Body
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U]))) {
        bufp->chgIData(oldp+0,(vlSelfRef.testbench__DOT__INSTR_LIMIT),32);
        bufp->chgIData(oldp+1,(vlSelfRef.testbench__DOT__UART_LOG),32);
        bufp->chgIData(oldp+2,(vlSelfRef.testbench__DOT__elfListFD),32);
        bufp->chgIData(oldp+3,(vlSelfRef.testbench__DOT__NumTests),32);
        bufp->chgIData(oldp+4,(vlSelfRef.testbench__DOT__elfFD),32);
        bufp->chgCData(oldp+5,(vlSelfRef.testbench__DOT__header[0]),8);
        bufp->chgCData(oldp+6,(vlSelfRef.testbench__DOT__header[1]),8);
        bufp->chgCData(oldp+7,(vlSelfRef.testbench__DOT__header[2]),8);
        bufp->chgCData(oldp+8,(vlSelfRef.testbench__DOT__header[3]),8);
        bufp->chgCData(oldp+9,(vlSelfRef.testbench__DOT__header[4]),8);
        bufp->chgCData(oldp+10,(vlSelfRef.testbench__DOT__readBytes),8);
        bufp->chgQData(oldp+11,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERH_REGW[0]),64);
        bufp->chgQData(oldp+13,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERH_REGW[1]),64);
        bufp->chgQData(oldp+15,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERH_REGW[2]),64);
        bufp->chgQData(oldp+17,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERH_REGW[3]),64);
        bufp->chgQData(oldp+19,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERH_REGW[4]),64);
        bufp->chgQData(oldp+21,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERH_REGW[5]),64);
        bufp->chgQData(oldp+23,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERH_REGW[6]),64);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[2U]))) {
        bufp->chgQData(oldp+25,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf[0]),64);
        bufp->chgQData(oldp+27,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf[1]),64);
        bufp->chgQData(oldp+29,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf[2]),64);
        bufp->chgQData(oldp+31,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf[3]),64);
        bufp->chgQData(oldp+33,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf[4]),64);
        bufp->chgQData(oldp+35,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf[5]),64);
        bufp->chgQData(oldp+37,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf[6]),64);
        bufp->chgQData(oldp+39,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf[7]),64);
        bufp->chgQData(oldp+41,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf[8]),64);
        bufp->chgQData(oldp+43,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf[9]),64);
        bufp->chgQData(oldp+45,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf[10]),64);
        bufp->chgQData(oldp+47,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf[11]),64);
        bufp->chgQData(oldp+49,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf[12]),64);
        bufp->chgQData(oldp+51,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf[13]),64);
        bufp->chgQData(oldp+53,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf[14]),64);
        bufp->chgQData(oldp+55,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf[15]),64);
        bufp->chgQData(oldp+57,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf[16]),64);
        bufp->chgQData(oldp+59,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf[17]),64);
        bufp->chgQData(oldp+61,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf[18]),64);
        bufp->chgQData(oldp+63,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf[19]),64);
        bufp->chgQData(oldp+65,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf[20]),64);
        bufp->chgQData(oldp+67,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf[21]),64);
        bufp->chgQData(oldp+69,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf[22]),64);
        bufp->chgQData(oldp+71,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf[23]),64);
        bufp->chgQData(oldp+73,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf[24]),64);
        bufp->chgQData(oldp+75,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf[25]),64);
        bufp->chgQData(oldp+77,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf[26]),64);
        bufp->chgQData(oldp+79,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf[27]),64);
        bufp->chgQData(oldp+81,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf[28]),64);
        bufp->chgQData(oldp+83,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf[29]),64);
        bufp->chgQData(oldp+85,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf[30]),64);
        bufp->chgIData(oldp+87,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__i),32);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U]))) {
        bufp->chgBit(oldp+88,(((0U == (IData)(vlSelfRef.testbench__DOT__CurrState))
                               | ((1U == (IData)(vlSelfRef.testbench__DOT__CurrState))
                                  | ((2U == (IData)(vlSelfRef.testbench__DOT__CurrState))
                                     | ((3U == (IData)(vlSelfRef.testbench__DOT__CurrState))
                                        | ((4U == (IData)(vlSelfRef.testbench__DOT__CurrState))
                                           | (5U == (IData)(vlSelfRef.testbench__DOT__CurrState)))))))));
        bufp->chgBit(oldp+89,(vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync));
        bufp->chgIData(oldp+90,(vlSelfRef.testbench__DOT__test),32);
        bufp->chgIData(oldp+91,(vlSelfRef.testbench__DOT__i),32);
        bufp->chgIData(oldp+92,(vlSelfRef.testbench__DOT__totalerrors),32);
        bufp->chgIData(oldp+93,(vlSelfRef.testbench__DOT__outputFilePointer),32);
        bufp->chgBit(oldp+94,((7U == (IData)(vlSelfRef.testbench__DOT__CurrState))));
        bufp->chgBit(oldp+95,((8U == (IData)(vlSelfRef.testbench__DOT__CurrState))));
        bufp->chgBit(oldp+96,((1U == (IData)(vlSelfRef.testbench__DOT__CurrState))));
        bufp->chgBit(oldp+97,(vlSelfRef.testbench__DOT__TestComplete));
        bufp->chgBit(oldp+98,(vlSelfRef.testbench__DOT__TohostWrite));
        bufp->chgBit(oldp+99,(vlSelfRef.testbench__DOT__TohostStore));
        bufp->chgBit(oldp+100,((((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM
                                  == (4ULL + vlSelfRef.testbench__DOT__tohost_addr))
                                 & (0ULL != vlSelfRef.testbench__DOT__tohost_addr))
                                & (std::string{"SW"}
                                   == vlSymsp->TOP__testbench__DOT__it__DOT__mdec.name))));
        bufp->chgBit(oldp+101,(((IData)(vlSelfRef.testbench__DOT__TohostStore)
                                & (0x101U == (0xffffU
                                              & (IData)(
                                                        (((std::string{"SD"}
                                                           == vlSymsp->TOP__testbench__DOT__it__DOT__mdec.name)
                                                           ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM
                                                           :
                                                          (((QData)((IData)(vlSelfRef.testbench__DOT__TohostHi))
                                                            << 0x20U)
                                                           | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))
                                                         >> 0x30U)))))));
        bufp->chgIData(oldp+102,(vlSelfRef.testbench__DOT__TohostHi),32);
        bufp->chgQData(oldp+103,(((std::string{"SD"}
                                   == vlSymsp->TOP__testbench__DOT__it__DOT__mdec.name)
                                   ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM
                                   : (((QData)((IData)(vlSelfRef.testbench__DOT__TohostHi))
                                       << 0x20U) | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM))))),64);
        bufp->chgIData(oldp+105,(vlSelfRef.testbench__DOT__TohostValue),32);
        bufp->chgQData(oldp+106,(vlSelfRef.testbench__DOT__Signature[0]),64);
        bufp->chgQData(oldp+108,(vlSelfRef.testbench__DOT__Signature[1]),64);
        bufp->chgQData(oldp+110,(vlSelfRef.testbench__DOT__Signature[2]),64);
        bufp->chgQData(oldp+112,(vlSelfRef.testbench__DOT__Signature[3]),64);
        bufp->chgQData(oldp+114,(vlSelfRef.testbench__DOT__Signature[4]),64);
        bufp->chgBit(oldp+116,(vlSelfRef.testbench__DOT__PrevPCZero));
        bufp->chgBit(oldp+117,(((0U == (IData)(vlSelfRef.testbench__DOT__stallinjector__DOT__StallDelay))
                                & (0U != (IData)(vlSelfRef.testbench__DOT__stallinjector__DOT__StallLength)))));
        bufp->chgCData(oldp+118,(vlSelfRef.testbench__DOT__CurrState),4);
        bufp->chgCData(oldp+119,(vlSelfRef.testbench__DOT__NextState),4);
        bufp->chgCData(oldp+120,(vlSelfRef.testbench__DOT__ResetCount),3);
        bufp->chgBit(oldp+121,((4U == (IData)(vlSelfRef.testbench__DOT__CurrState))));
        bufp->chgBit(oldp+122,((5U == (IData)(vlSelfRef.testbench__DOT__CurrState))));
        bufp->chgQData(oldp+123,(vlSelfRef.testbench__DOT__tohost_addr),64);
        bufp->chgQData(oldp+125,(vlSelfRef.testbench__DOT__begin_signature_addr),64);
        bufp->chgIData(oldp+127,(vlSelfRef.testbench__DOT__uartoutfile),32);
        bufp->chgBit(oldp+128,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__EcallFaultM));
        bufp->chgIData(oldp+129,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushM)
                                   ? 0x13U : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrE)),32);
        bufp->chgIData(oldp+130,(vlSelfRef.testbench__DOT__InstrM),32);
        bufp->chgIData(oldp+131,(vlSelfRef.testbench__DOT__InstrW),32);
        bufp->chgQData(oldp+132,(vlSelfRef.testbench__DOT__PCM),64);
        bufp->chgQData(oldp+134,(vlSelfRef.testbench__DOT__SigOffset),64);
        bufp->chgIData(oldp+136,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrE),32);
        bufp->chgBit(oldp+137,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushM));
        bufp->chgBit(oldp+138,((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM)))));
        bufp->chgQData(oldp+139,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCE),64);
        bufp->chgCData(oldp+141,((7U & ((IData)(1U)
                                        + (IData)(vlSelfRef.testbench__DOT__ResetCount)))),3);
        bufp->chgBit(oldp+142,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallF));
        bufp->chgBit(oldp+143,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallE));
        bufp->chgBit(oldp+144,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM));
        bufp->chgBit(oldp+145,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushDCause));
        bufp->chgBit(oldp+146,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushE));
        bufp->chgBit(oldp+147,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW));
        bufp->chgBit(oldp+148,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__mretM));
        bufp->chgBit(oldp+149,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IntDivE));
        bufp->chgBit(oldp+150,((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                              >> 0x11U)))));
        bufp->chgBit(oldp+151,((1U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                      >> 0x12U))));
        bufp->chgBit(oldp+152,((1U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                      >> 0x11U))));
        bufp->chgBit(oldp+153,((1U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                      >> 0x10U))));
        bufp->chgCData(oldp+154,((3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                        >> 0xaU))),2);
        bufp->chgQData(oldp+155,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE),64);
        bufp->chgQData(oldp+157,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE),64);
        bufp->chgQData(oldp+159,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__SrcAM),64);
        bufp->chgCData(oldp+161,((7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                >> 0x19U)))),3);
        bufp->chgIData(oldp+162,((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)),32);
        bufp->chgIData(oldp+163,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM),32);
        bufp->chgIData(oldp+164,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk12__DOT__CompressedM)
                                   ? (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk12__DOT__InstrRawM)
                                   : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)),32);
        bufp->chgQData(oldp+165,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSpillF),64);
        bufp->chgQData(oldp+167,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCLinkE),64);
        bufp->chgQData(oldp+169,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCM),64);
        bufp->chgQData(oldp+171,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__SelSpillM)
                                   ? (2ULL + vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCM)
                                   : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCM)),64);
        bufp->chgQData(oldp+173,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__CSRReadValW),64);
        bufp->chgQData(oldp+175,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__MDUResultW),64);
        bufp->chgQData(oldp+177,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__mretM)
                                   ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MEPC_REGW
                                   : 0ULL)),64);
        bufp->chgQData(oldp+179,((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__InterruptM)
                                   & (1U == (3U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTVEC_REGW))))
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
                                      & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTVEC_REGW))),64);
        bufp->chgCData(oldp+181,((3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                >> 0x24U)))),2);
        bufp->chgCData(oldp+182,((3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                        >> 0x13U))),2);
        bufp->chgBit(oldp+183,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrValidD));
        bufp->chgBit(oldp+184,((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6))));
        bufp->chgBit(oldp+185,((1U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                      >> 6U))));
        bufp->chgBit(oldp+186,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrMisalignedFaultM));
        bufp->chgBit(oldp+187,((1U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD)));
        bufp->chgBit(oldp+188,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD));
        bufp->chgBit(oldp+189,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__LoadMisalignedFaultM));
        bufp->chgBit(oldp+190,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LSULoadAccessFaultM));
        bufp->chgBit(oldp+191,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StoreAmoMisalignedFaultM));
        bufp->chgBit(oldp+192,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__LSUStoreAmoAccessFaultM));
        bufp->chgBit(oldp+193,((1U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                      >> 9U))));
        bufp->chgBit(oldp+194,((1U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                      >> 8U))));
        bufp->chgBit(oldp+195,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSrcE));
        bufp->chgBit(oldp+196,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__XlpE));
        bufp->chgQData(oldp+197,((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCE
                                  + vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ImmExtE)),64);
        bufp->chgIData(oldp+199,((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE)),32);
        bufp->chgBit(oldp+200,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__CSRWriteFenceM));
        bufp->chgBit(oldp+201,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__DivBusyE));
        bufp->chgBit(oldp+202,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__LoadStallD)
                                | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StoreStallD)
                                   | (((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                >> 0x1eU))
                                       & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__MatchDE))
                                      | (((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                   >> 0xeU))
                                          & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__MatchDE))
                                         | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__XldpiE)
                                             & ((0U
                                                 != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E))
                                                & (((0x1fU
                                                     & (IData)(
                                                               (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                                >> 0xfU)))
                                                    == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E))
                                                   | (((0x1fU
                                                        & (IData)(
                                                                  (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                                   >> 0x14U)))
                                                       == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E))
                                                      | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqmacD)
                                                         & ((0x1fU
                                                             & (IData)(
                                                                       (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                                        >> 7U)))
                                                            == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E)))))))
                                            | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XldpiM)
                                               & ((0U
                                                   != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1M))
                                                  & (((0x1fU
                                                       & (IData)(
                                                                 (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                                  >> 0xfU)))
                                                      == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1M))
                                                     | (((0x1fU
                                                          & (IData)(
                                                                    (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                                     >> 0x14U)))
                                                         == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1M))
                                                        | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqmacD)
                                                           & ((0x1fU
                                                               & (IData)(
                                                                         (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                                          >> 7U)))
                                                              == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1M))))))))))))));
        bufp->chgBit(oldp+203,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__LoadStallD));
        bufp->chgBit(oldp+204,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StoreStallD));
        bufp->chgBit(oldp+205,((3U == (7U & (IData)(
                                                    (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                     >> 0x26U))))));
        bufp->chgCData(oldp+206,((0xfU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                          >> 1U))),4);
        bufp->chgBit(oldp+207,((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                              >> 4U)))));
        bufp->chgBit(oldp+208,((1U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)));
        bufp->chgCData(oldp+209,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdE),5);
        bufp->chgCData(oldp+210,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdM),5);
        bufp->chgCData(oldp+211,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__RdW),5);
        bufp->chgCData(oldp+212,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__STATUS_MPP),2);
        bufp->chgBit(oldp+213,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT____VdfgRegularize_h60e56e31_0_1));
        bufp->chgCData(oldp+214,((7U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                        >> 0xdU))),3);
        bufp->chgQData(oldp+215,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrE),64);
        bufp->chgQData(oldp+217,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM),64);
        bufp->chgQData(oldp+219,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM),64);
        bufp->chgQData(oldp+221,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ReadDataW),64);
        bufp->chgBit(oldp+223,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__BPWrongM));
        bufp->chgBit(oldp+224,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IClassWrongM));
        bufp->chgCData(oldp+225,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegM____pinNumber6),4);
        bufp->chgBit(oldp+226,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrAccessFaultRawF));
        bufp->chgBit(oldp+227,((1U & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__immu__DOT__ITLBWalkFaultHeldF)
                                      >> 1U))));
        bufp->chgBit(oldp+228,((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__immu__DOT__ITLBWalkFaultHeldF))));
        bufp->chgBit(oldp+229,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__BranchD));
        bufp->chgBit(oldp+230,((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                              >> 0x22U)))));
        bufp->chgBit(oldp+231,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__JumpD));
        bufp->chgBit(oldp+232,((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                              >> 0x23U)))));
        bufp->chgBit(oldp+233,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WaitM));
        bufp->chgBit(oldp+234,(((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushDCause))
                                & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__LoadStallD)
                                   | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StoreStallD)
                                      | (((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                   >> 0x1eU))
                                          & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__MatchDE))
                                         | (((IData)(
                                                     (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                      >> 0xeU))
                                             & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__MatchDE))
                                            | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__XldpiE)
                                                & ((0U
                                                    != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E))
                                                   & (((0x1fU
                                                        & (IData)(
                                                                  (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                                   >> 0xfU)))
                                                       == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E))
                                                      | (((0x1fU
                                                           & (IData)(
                                                                     (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                                      >> 0x14U)))
                                                          == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E))
                                                         | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqmacD)
                                                            & ((0x1fU
                                                                & (IData)(
                                                                          (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                                           >> 7U)))
                                                               == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E)))))))
                                               | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XldpiM)
                                                  & ((0U
                                                      != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1M))
                                                     & (((0x1fU
                                                          & (IData)(
                                                                    (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                                     >> 0xfU)))
                                                         == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1M))
                                                        | (((0x1fU
                                                             & (IData)(
                                                                       (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                                        >> 0x14U)))
                                                            == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1M))
                                                           | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqmacD)
                                                              & ((0x1fU
                                                                  & (IData)(
                                                                            (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                                             >> 7U)))
                                                                 == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1M)))))))))))))));
        bufp->chgBit(oldp+235,(((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushECause))
                                & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__DivBusyE))));
        bufp->chgBit(oldp+236,(((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallE))
                                & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallF))));
        bufp->chgBit(oldp+237,(((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM))
                                & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallE))));
        bufp->chgBit(oldp+238,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushECause));
        bufp->chgBit(oldp+239,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushMCause));
        bufp->chgCData(oldp+240,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)
                                   ? 0U : (7U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                                                 >> 0x14U)))),3);
        bufp->chgCData(oldp+241,((((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                    == vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE)
                                   << 1U) | ((((QData)((IData)(
                                                               ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                                                 >> 0x3fU)
                                                                ^ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__BranchSignedE))))
                                               << 0x3fU)
                                              | (0x7fffffffffffffffULL
                                                 & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE))
                                             < (((QData)((IData)(
                                                                 ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                                   >> 0x3fU)
                                                                  ^ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__BranchSignedE))))
                                                 << 0x3fU)
                                                | (0x7fffffffffffffffULL
                                                   & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE))))),2);
        bufp->chgBit(oldp+242,((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                              >> 0x21U)))));
        bufp->chgBit(oldp+243,((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                              >> 0x20U)))));
        bufp->chgCData(oldp+244,((7U & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregW____pinNumber6)
                                        >> 1U))),3);
        bufp->chgBit(oldp+245,((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                              >> 0x1fU)))));
        bufp->chgCData(oldp+246,((7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                >> 0x2aU)))),3);
        bufp->chgBit(oldp+247,((1U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                      >> 0xcU))));
        bufp->chgBit(oldp+248,((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregW____pinNumber6))));
        bufp->chgBit(oldp+249,((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                              >> 0xfU)))));
        bufp->chgBit(oldp+250,((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                              >> 0x10U)))));
        bufp->chgCData(oldp+251,((0x7fU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                   >> 0x12U)))),7);
        bufp->chgCData(oldp+252,((0x1fU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                   >> 0xfU)))),5);
        bufp->chgCData(oldp+253,((0x1fU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                   >> 0x14U)))),5);
        bufp->chgCData(oldp+254,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__Rs2E),5);
        bufp->chgCData(oldp+255,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardAE),2);
        bufp->chgCData(oldp+256,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardBE),2);
        bufp->chgCData(oldp+257,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ForwardCE),2);
        bufp->chgBit(oldp+258,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__XldpiE));
        bufp->chgBit(oldp+259,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__PtrWriteW));
        bufp->chgQData(oldp+260,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ImmExtE),64);
        bufp->chgQData(oldp+262,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__PtrW),64);
        bufp->chgCData(oldp+264,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__PtrRdW),5);
        bufp->chgBit(oldp+265,((1U & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__XqnnEReg____pinNumber6)
                                      >> 1U))));
        bufp->chgBit(oldp+266,((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__XqnnEReg____pinNumber6))));
        bufp->chgBit(oldp+267,((1U & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregW____pinNumber6)
                                      >> 4U))));
        bufp->chgBit(oldp+268,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__BranchSignedE));
        bufp->chgCData(oldp+269,((3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                >> 1U)))),2);
        bufp->chgCData(oldp+270,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E),5);
        bufp->chgCData(oldp+271,((0x7fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))),7);
        bufp->chgCData(oldp+272,((7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                >> 0xcU)))),3);
        bufp->chgCData(oldp+273,((0x7fU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                   >> 0x19U)))),7);
        bufp->chgCData(oldp+274,((0x1fU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                   >> 7U)))),5);
        bufp->chgBit(oldp+275,(((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD))
                                & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                                   >> 0x17U))));
        bufp->chgBit(oldp+276,((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                              >> 0x29U)))));
        bufp->chgCData(oldp+277,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)
                                   ? 0U : (7U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                                                 >> 0xdU)))),3);
        bufp->chgCData(oldp+278,((7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                >> 0x26U)))),3);
        bufp->chgCData(oldp+279,((7U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                        >> 0x15U))),3);
        bufp->chgCData(oldp+280,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)
                                   ? 0U : (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                                                 >> 0x10U)))),2);
        bufp->chgBit(oldp+281,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ALUOpD));
        bufp->chgBit(oldp+282,((1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD))
                                      & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                                         >> 8U)))));
        bufp->chgBit(oldp+283,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ALUOpD)
                                & ((IData)((0x40000020ULL
                                            == (0x40007020ULL
                                                & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))
                                   | ((IData)((0x40005000ULL
                                               == (0x40007000ULL
                                                   & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))
                                      | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__AFunctD))))));
        bufp->chgBit(oldp+284,((1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD))
                                      & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                                         >> 0x12U)))));
        bufp->chgBit(oldp+285,((1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD))
                                      & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                                         >> 0x13U)))));
        bufp->chgBit(oldp+286,((1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD))
                                      & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                                         >> 9U)))));
        bufp->chgBit(oldp+287,((1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD))
                                      & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                                         >> 4U)))));
        bufp->chgBit(oldp+288,((0U == (0x1fU & (IData)(
                                                       (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                        >> 0xfU))))));
        bufp->chgBit(oldp+289,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__CSRReadD));
        bufp->chgCData(oldp+290,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)
                                   ? 0U : (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                                                 >> 2U)))),2);
        bufp->chgBit(oldp+291,((1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD))
                                      & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                                         >> 5U)))));
        bufp->chgBit(oldp+292,((1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD))
                                      & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                                         >> 1U)))));
        bufp->chgBit(oldp+293,((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                              >> 0x25U)))));
        bufp->chgBit(oldp+294,((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                              >> 0x1eU)))));
        bufp->chgBit(oldp+295,((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                              >> 0xeU)))));
        bufp->chgBit(oldp+296,((4U == (7U & (IData)(
                                                    (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                     >> 0x26U))))));
        bufp->chgBit(oldp+297,(((~ (IData)((0x2000ULL
                                            == (0xfa000ULL
                                                & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))))
                                & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__CSRReadD))));
        bufp->chgBit(oldp+298,((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                              >> 0x1dU)))));
        bufp->chgBit(oldp+299,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__PrivilegedD));
        bufp->chgBit(oldp+300,((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                              >> 0x1cU)))));
        bufp->chgBit(oldp+301,((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                              >> 0xbU)))));
        bufp->chgBit(oldp+302,((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                              >> 0xaU)))));
        bufp->chgIData(oldp+303,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD),24);
        bufp->chgBit(oldp+304,((IData)((0x40000020ULL
                                        == (0x40007020ULL
                                            & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))));
        bufp->chgBit(oldp+305,((IData)((0x40005000ULL
                                        == (0x40007000ULL
                                            & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))));
        bufp->chgBit(oldp+306,((2U == (7U & (IData)(
                                                    (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                     >> 0xcU))))));
        bufp->chgBit(oldp+307,((3U == (7U & (IData)(
                                                    (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                     >> 0xcU))))));
        bufp->chgBit(oldp+308,((1U & (((1U & (IData)(
                                                     (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                      >> 0x1bU)))
                                        ? ((((QData)((IData)(
                                                             ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                                               >> 0x3fU)
                                                              ^ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__BranchSignedE))))
                                             << 0x3fU)
                                            | (0x7fffffffffffffffULL
                                               & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE))
                                           < (((QData)((IData)(
                                                               ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                                 >> 0x3fU)
                                                                ^ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__BranchSignedE))))
                                               << 0x3fU)
                                              | (0x7fffffffffffffffULL
                                                 & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE)))
                                        : (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                           == vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE))
                                      ^ (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                 >> 0x19U))))));
        bufp->chgBit(oldp+309,((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                == vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE)));
        bufp->chgBit(oldp+310,(((((QData)((IData)((
                                                   (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                                    >> 0x3fU)
                                                   ^ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__BranchSignedE))))
                                  << 0x3fU) | (0x7fffffffffffffffULL
                                               & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE))
                                < (((QData)((IData)(
                                                    ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                      >> 0x3fU)
                                                     ^ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__BranchSignedE))))
                                    << 0x3fU) | (0x7fffffffffffffffULL
                                                 & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE)))));
        bufp->chgBit(oldp+311,((1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD))
                                      & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD))));
        bufp->chgBit(oldp+312,(((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                               >> 0x1bU)))
                                 ? ((((QData)((IData)(
                                                      ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                                        >> 0x3fU)
                                                       ^ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__BranchSignedE))))
                                      << 0x3fU) | (0x7fffffffffffffffULL
                                                   & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE))
                                    < (((QData)((IData)(
                                                        ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                          >> 0x3fU)
                                                         ^ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__BranchSignedE))))
                                        << 0x3fU) |
                                       (0x7fffffffffffffffULL
                                        & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE)))
                                 : (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                    == vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE))));
        bufp->chgCData(oldp+313,((3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                >> 0xcU)))),2);
        bufp->chgBit(oldp+314,((1U & (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__PrivilegedD)
                                       & (0x12000000ULL
                                          == (0xfe000000ULL
                                              & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))
                                      | ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD))
                                         & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ControlsD
                                            >> 5U))))));
        bufp->chgBit(oldp+315,((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                              >> 9U)))));
        bufp->chgBit(oldp+316,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__PrivilegedD)
                                & (0x12000000ULL ==
                                   (0xfe000000ULL & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))));
        bufp->chgBit(oldp+317,((1U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                      >> 5U))));
        bufp->chgBit(oldp+318,((1U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                      >> 0x18U))));
        bufp->chgBit(oldp+319,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__IFunctD));
        bufp->chgBit(oldp+320,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_3)
                                | (0U == (0x7fU & (IData)(
                                                          (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                           >> 0x19U)))))));
        bufp->chgBit(oldp+321,((1U == (0x7fU & (IData)(
                                                       (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                        >> 0x19U))))));
        bufp->chgBit(oldp+322,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_5)
                                | ((4U == (7U & (IData)(
                                                        (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                         >> 0xcU))))
                                   | ((5U == (7U & (IData)(
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                            >> 0xcU))))
                                      | ((3U == (7U
                                                 & (IData)(
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                            >> 0xcU))))
                                         | (6U == (7U
                                                   & (IData)(
                                                             (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                              >> 0xcU))))))))));
        bufp->chgBit(oldp+323,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_5)
                                | (3U == (7U & (IData)(
                                                       (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                        >> 0xcU)))))));
        bufp->chgBit(oldp+324,((1U != (3U & (IData)(
                                                    (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                     >> 0xdU))))));
        bufp->chgBit(oldp+325,((0U == (7U & (IData)(
                                                    (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                     >> 0xcU))))));
        bufp->chgBit(oldp+326,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__AFunctD));
        bufp->chgBit(oldp+327,(((1U == (0x1fU & (IData)(
                                                        (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                         >> 0x1bU))))
                                | ((0U == (0x1fU & (IData)(
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                            >> 0x1bU))))
                                   | ((4U == (0x1fU
                                              & (IData)(
                                                        (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                         >> 0x1bU))))
                                      | ((0xcU == (0x1fU
                                                   & (IData)(
                                                             (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                              >> 0x1bU))))
                                         | ((8U ==
                                             (0x1fU
                                              & (IData)(
                                                        (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                         >> 0x1bU))))
                                            | ((0x10U
                                                ==
                                                (0x1fU
                                                 & (IData)(
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                            >> 0x1bU))))
                                               | ((0x14U
                                                   ==
                                                   (0x1fU
                                                    & (IData)(
                                                              (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                               >> 0x1bU))))
                                                  | ((0x18U
                                                      ==
                                                      (0x1fU
                                                       & (IData)(
                                                                 (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                                  >> 0x1bU))))
                                                     | (0x1cU
                                                        ==
                                                        (0x1fU
                                                         & (IData)(
                                                                   (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                                    >> 0x1bU))))))))))))));
        bufp->chgBit(oldp+328,((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__IWValidFunct3D)
                                 & (0ULL == (0xfe000000ULL
                                             & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))
                                | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_3))));
        bufp->chgBit(oldp+329,((IData)(((0x2000000ULL
                                         == (0xfe000000ULL
                                             & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))
                                        & (~ ((1U ==
                                               (7U
                                                & (IData)(
                                                          (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                           >> 0xcU))))
                                              | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__AFunctD)))))));
        bufp->chgBit(oldp+330,((IData)((0ULL == (0x7f80ULL
                                                 & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD)))));
        bufp->chgBit(oldp+331,((0U != (3U & (IData)(
                                                    (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                     >> 0xcU))))));
        bufp->chgBit(oldp+332,((1U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                      >> 7U))));
        bufp->chgCData(oldp+333,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ALUOpD)
                                   ? (7U & (IData)(
                                                   (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                    >> 0xcU)))
                                   : 0U)),3);
        bufp->chgBit(oldp+334,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__IWValidFunct3D));
        bufp->chgCData(oldp+335,((0xfU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                  >> 5U)))),4);
        bufp->chgBit(oldp+336,((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                              >> 3U)))));
        bufp->chgBit(oldp+337,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__MatchDE));
        bufp->chgBit(oldp+338,(((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                         >> 0xeU))
                                & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__MatchDE))));
        bufp->chgBit(oldp+339,(((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                         >> 0x1eU))
                                & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__MatchDE))));
        bufp->chgBit(oldp+340,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XlpD));
        bufp->chgBit(oldp+341,(((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD))
                                & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XlpD))));
        bufp->chgBit(oldp+342,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqmacD));
        bufp->chgBit(oldp+343,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqreqD));
        bufp->chgBit(oldp+344,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqmacD)
                                | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqreqD))));
        bufp->chgBit(oldp+345,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XlpD)
                                & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____VdfgRegularize_h29c76312_1_8))));
        bufp->chgBit(oldp+346,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XldpiM));
        bufp->chgCData(oldp+347,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1M),5);
        bufp->chgBit(oldp+348,((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__XldpiE)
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
                                             & ((0x1fU
                                                 & (IData)(
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                            >> 7U)))
                                                == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1E)))))))
                                | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XldpiM)
                                   & ((0U != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1M))
                                      & (((0x1fU & (IData)(
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                            >> 0xfU)))
                                          == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1M))
                                         | (((0x1fU
                                              & (IData)(
                                                        (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                         >> 0x14U)))
                                             == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1M))
                                            | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqmacD)
                                               & ((0x1fU
                                                   & (IData)(
                                                             (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                              >> 7U)))
                                                  == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__Rs1M))))))))));
        bufp->chgBit(oldp+349,((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallE)))));
        bufp->chgCData(oldp+350,((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqmacD)
                                   << 1U) | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__XqreqD))),2);
        bufp->chgCData(oldp+351,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__XqnnEReg____pinNumber6),2);
        bufp->chgBit(oldp+352,((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                              >> 0x1bU)))));
        bufp->chgBit(oldp+353,((1U & (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallF)))));
        bufp->chgQData(oldp+354,((((QData)((IData)(
                                                   (((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__ALUOpD)
                                                        ?
                                                       (7U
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
                                                           :
                                                          (3U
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
                                                                               | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrValidD))))))))))),45);
        bufp->chgQData(oldp+356,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6),45);
        bufp->chgIData(oldp+358,(((0x1f80000U & ((IData)(
                                                         (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                          >> 0x24U))
                                                 << 0x13U))
                                  | ((0x70000U & ((IData)(
                                                          (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                           >> 0x1cU))
                                                  << 0x10U))
                                     | ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__XldpiE)
                                           ? 3U : (7U
                                                   & (IData)(
                                                             (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                              >> 0x19U))))
                                         << 0xdU) |
                                        (((0xf80U &
                                           ((IData)(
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
                                                             >> 3U)))))))))),25);
        bufp->chgIData(oldp+359,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6),25);
        bufp->chgCData(oldp+360,(((0x1eU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                            >> 0x14U))
                                  | (1U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                           >> 5U)))),5);
        bufp->chgCData(oldp+361,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregW____pinNumber6),5);
        bufp->chgBit(oldp+362,((0U == (0x7fU & (IData)(
                                                       (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                        >> 0x19U))))));
        bufp->chgBit(oldp+363,((0x20U == (0x7fU & (IData)(
                                                          (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                           >> 0x19U))))));
        bufp->chgBit(oldp+364,(((IData)(((0x1000ULL
                                          == (0x7000ULL
                                              & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))
                                         & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__legalcheck__DOT__Funct7ShiftZeroD)))
                                | (IData)(((0x5000ULL
                                            == (0x7000ULL
                                                & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))
                                           & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__legalcheck__DOT__Funct7ShiftZeroD)
                                              | ((1U
                                                  & (IData)(
                                                            (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                             >> 3U)))
                                                  ?
                                                 (0x20U
                                                  ==
                                                  (0x7fU
                                                   & (IData)(
                                                             (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                              >> 0x19U))))
                                                  :
                                                 (0x10U
                                                  ==
                                                  (0x3fU
                                                   & (IData)(
                                                             (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                              >> 0x1aU)))))))))));
        bufp->chgBit(oldp+365,(((1U != (7U & (IData)(
                                                     (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                      >> 0xcU))))
                                & (5U != (7U & (IData)(
                                                       (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                        >> 0xcU)))))));
        bufp->chgBit(oldp+366,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT__legalcheck__DOT__Funct7ShiftZeroD));
        bufp->chgBit(oldp+367,(((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                               >> 3U)))
                                 ? (0x20U == (0x7fU
                                              & (IData)(
                                                        (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                         >> 0x19U))))
                                 : (0x10U == (0x3fU
                                              & (IData)(
                                                        (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                         >> 0x1aU)))))));
        bufp->chgQData(oldp+368,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ImmExtD),64);
        bufp->chgQData(oldp+370,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__R1E),64);
        bufp->chgQData(oldp+372,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__R2E),64);
        bufp->chgQData(oldp+374,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__R3E),64);
        bufp->chgQData(oldp+376,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ForwardedSrcCE),64);
        bufp->chgQData(oldp+378,(((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__XqnnEReg____pinNumber6))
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
                                           << 0x20U)
                                          | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum)))))),64);
        bufp->chgQData(oldp+380,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA),64);
        bufp->chgQData(oldp+382,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__XldpiE)
                                   ? 0ULL : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcBEPre)),64);
        bufp->chgQData(oldp+384,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcBEPre),64);
        bufp->chgQData(oldp+386,(((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                 >> 0x11U)))
                                   ? (((QData)((IData)(
                                                       (- (IData)(
                                                                  (1U
                                                                   & (IData)(
                                                                             (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__FullResult
                                                                              >> 0x1fU)))))))
                                       << 0x20U) | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__FullResult)))
                                   : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__FullResult)),64);
        bufp->chgQData(oldp+388,(((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                 >> 0x23U)))
                                   ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCLinkE
                                   : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ImmExtE)),64);
        bufp->chgQData(oldp+390,(((IData)((0U != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__XqnnEReg____pinNumber6)))
                                   ? ((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__XqnnEReg____pinNumber6))
                                       ? (((- (QData)((IData)(
                                                              (1U
                                                               & (IData)(
                                                                         (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Clamped
                                                                          >> 7U))))))
                                           << 8U) | (QData)((IData)(
                                                                    (0xffU
                                                                     & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Clamped)))))
                                       : ((0U != (3U
                                                  & (IData)(
                                                            (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                             >> 0x19U))))
                                           ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Mac16Sum
                                           : (((QData)((IData)(
                                                               (- (IData)(
                                                                          (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum
                                                                           >> 0x1fU)))))
                                               << 0x20U)
                                              | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum)))))
                                   : ((1U & (IData)(
                                                    (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                     >> 0x1fU)))
                                       ? ((1U & (IData)(
                                                        (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                         >> 0x23U)))
                                           ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCLinkE
                                           : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ImmExtE)
                                       : ((1U & (IData)(
                                                        (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                         >> 0x11U)))
                                           ? (((QData)((IData)(
                                                               (- (IData)(
                                                                          (1U
                                                                           & (IData)(
                                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__FullResult
                                                                                >> 0x1fU)))))))
                                               << 0x20U)
                                              | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__FullResult)))
                                           : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__FullResult)))),64);
        bufp->chgQData(oldp+392,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUAdrRawE),64);
        bufp->chgQData(oldp+394,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUResultM),64);
        bufp->chgQData(oldp+396,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__ResultW),64);
        bufp->chgQData(oldp+398,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IFResultW),64);
        bufp->chgQData(oldp+400,((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                  + vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ImmExtE)),64);
        bufp->chgQData(oldp+402,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__PtrM),64);
        bufp->chgQData(oldp+404,(((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                 >> 0x1fU)))
                                   ? ((1U & (IData)(
                                                    (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                     >> 0x23U)))
                                       ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCLinkE
                                       : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__ImmExtE)
                                   : ((1U & (IData)(
                                                    (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                     >> 0x11U)))
                                       ? (((QData)((IData)(
                                                           (- (IData)(
                                                                      (1U
                                                                       & (IData)(
                                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__FullResult
                                                                                >> 0x1fU)))))))
                                           << 0x20U)
                                          | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__FullResult)))
                                       : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__FullResult))),64);
        bufp->chgQData(oldp+406,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondMaskInvB),64);
        if ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                           >> 0x1bU)))) {
            __Vtemp_5[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64);
            __Vtemp_5[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64
                                     >> 0x20U));
            __Vtemp_5[2U] = (IData)((0x7fffffffffffffffULL
                                     & (- (QData)((IData)(
                                                          ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
                                                            >> 0x3fU)
                                                           & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                              >> 0xfU)))))));
            __Vtemp_5[3U] = (IData)(((0x7fffffffffffffffULL
                                      & (- (QData)((IData)(
                                                           ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
                                                             >> 0x3fU)
                                                            & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                               >> 0xfU))))))
                                     >> 0x20U));
        } else {
            __Vtemp_5[0U] = 0U;
            __Vtemp_5[1U] = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64)
                             << 0x1fU);
            __Vtemp_5[2U] = (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64)
                              >> 1U) | ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64
                                                 >> 0x20U))
                                        << 0x1fU));
            __Vtemp_5[3U] = ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64
                                      >> 0x20U)) >> 1U);
        }
        VL_SHIFTR_WWI(127,127,6, __Vtemp_6, __Vtemp_5,
                      (0x3fU & ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                               >> 0x1bU)))
                                 ? (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__TruncAmt)
                                 : (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__TruncAmt)))));
        bufp->chgQData(oldp+408,((((QData)((IData)(
                                                   __Vtemp_6[1U]))
                                   << 0x20U) | (QData)((IData)(
                                                               __Vtemp_6[0U])))),64);
        bufp->chgQData(oldp+410,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__FullResult),64);
        bufp->chgQData(oldp+412,((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
                                  & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondMaskInvB)),64);
        __Vtemp_9[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA);
        __Vtemp_9[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
                                 >> 0x20U));
        __Vtemp_9[2U] = 0U;
        __Vtemp_10[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondMaskInvB);
        __Vtemp_10[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondMaskInvB
                                  >> 0x20U));
        __Vtemp_10[2U] = 0U;
        __Vtemp_11[0U] = (1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                        >> 0xfU)));
        __Vtemp_11[1U] = 0U;
        __Vtemp_11[2U] = 0U;
        VL_ADD_W(3, __Vtemp_12, __Vtemp_10, __Vtemp_11);
        VL_ADD_W(3, __Vtemp_13, __Vtemp_9, __Vtemp_12);
        bufp->chgBit(oldp+414,((1U & __Vtemp_13[2U])));
        bufp->chgBit(oldp+415,((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUAdrRawE
                                              >> 0x3fU)))));
        bufp->chgBit(oldp+416,((1U & (((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
                                                >> 0x3fU))
                                       & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__Bsign))
                                          | (IData)(
                                                    (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUAdrRawE
                                                     >> 0x3fU))))
                                      | ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__Bsign))
                                         & (IData)(
                                                   (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUAdrRawE
                                                    >> 0x3fU)))))));
        __Vtemp_16[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA);
        __Vtemp_16[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
                                  >> 0x20U));
        __Vtemp_16[2U] = 0U;
        __Vtemp_17[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondMaskInvB);
        __Vtemp_17[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondMaskInvB
                                  >> 0x20U));
        __Vtemp_17[2U] = 0U;
        __Vtemp_18[0U] = (1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                        >> 0xfU)));
        __Vtemp_18[1U] = 0U;
        __Vtemp_18[2U] = 0U;
        VL_ADD_W(3, __Vtemp_19, __Vtemp_17, __Vtemp_18);
        VL_ADD_W(3, __Vtemp_20, __Vtemp_16, __Vtemp_19);
        bufp->chgBit(oldp+417,((1U & (~ (1U & __Vtemp_20[2U])))));
        bufp->chgBit(oldp+418,((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
                                              >> 0x3fU)))));
        bufp->chgBit(oldp+419,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__Bsign));
        bufp->chgCData(oldp+420,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__XldpiE)
                                   ? 0U : (0x3fU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__SrcBEPre)))),6);
        if ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                           >> 0x1bU)))) {
            __Vtemp_25[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64);
            __Vtemp_25[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64
                                      >> 0x20U));
            __Vtemp_25[2U] = (IData)((0x7fffffffffffffffULL
                                      & (- (QData)((IData)(
                                                           ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
                                                             >> 0x3fU)
                                                            & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                               >> 0xfU)))))));
            __Vtemp_25[3U] = (IData)(((0x7fffffffffffffffULL
                                       & (- (QData)((IData)(
                                                            ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
                                                              >> 0x3fU)
                                                             & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                                >> 0xfU))))))
                                      >> 0x20U));
        } else {
            __Vtemp_25[0U] = 0U;
            __Vtemp_25[1U] = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64)
                              << 0x1fU);
            __Vtemp_25[2U] = (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64)
                               >> 1U) | ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64
                                                  >> 0x20U))
                                         << 0x1fU));
            __Vtemp_25[3U] = ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64
                                       >> 0x20U)) >> 1U);
        }
        bufp->chgWData(oldp+421,(__Vtemp_25),127);
        if ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                           >> 0x1bU)))) {
            __Vtemp_30[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64);
            __Vtemp_30[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64
                                      >> 0x20U));
            __Vtemp_30[2U] = (IData)((0x7fffffffffffffffULL
                                      & (- (QData)((IData)(
                                                           ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
                                                             >> 0x3fU)
                                                            & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                               >> 0xfU)))))));
            __Vtemp_30[3U] = (IData)(((0x7fffffffffffffffULL
                                       & (- (QData)((IData)(
                                                            ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
                                                              >> 0x3fU)
                                                             & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                                >> 0xfU))))))
                                      >> 0x20U));
        } else {
            __Vtemp_30[0U] = 0U;
            __Vtemp_30[1U] = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64)
                              << 0x1fU);
            __Vtemp_30[2U] = (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64)
                               >> 1U) | ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64
                                                  >> 0x20U))
                                         << 0x1fU));
            __Vtemp_30[3U] = ((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64
                                       >> 0x20U)) >> 1U);
        }
        VL_SHIFTR_WWI(127,127,6, __Vtemp_31, __Vtemp_30,
                      (0x3fU & ((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                               >> 0x1bU)))
                                 ? (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__TruncAmt)
                                 : (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__TruncAmt)))));
        __Vtemp_32[0U] = __Vtemp_31[0U];
        __Vtemp_32[1U] = __Vtemp_31[1U];
        __Vtemp_32[2U] = __Vtemp_31[2U];
        __Vtemp_32[3U] = (0x7fffffffU & __Vtemp_31[3U]);
        bufp->chgWData(oldp+425,(__Vtemp_32),127);
        bufp->chgCData(oldp+429,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__TruncAmt),6);
        bufp->chgCData(oldp+430,((0x3fU & ((1U & (IData)(
                                                         (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                          >> 0x1bU)))
                                            ? (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__TruncAmt)
                                            : (~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__TruncAmt))))),6);
        bufp->chgBit(oldp+431,((IData)(((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
                                         >> 0x3fU)
                                        & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                           >> 0xfU)))));
        bufp->chgQData(oldp+432,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__sh__DOT__genblk1__DOT__A64),64);
        bufp->chgQData(oldp+434,((QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA))),64);
        bufp->chgQData(oldp+436,((((QData)((IData)(
                                                   (- (IData)(
                                                              (1U
                                                               & (IData)(
                                                                         (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA
                                                                          >> 0x1fU)))))))
                                   << 0x20U) | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__alu__DOT__CondShiftA)))),64);
        bufp->chgCData(oldp+438,(((2U & ((~ (IData)(
                                                    (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                     >> 0x11U)))
                                         << 1U)) |
                                  (1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                 >> 0xfU))))),2);
        bufp->chgQData(oldp+439,((((QData)((IData)(
                                                   ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                                     >> 0x3fU)
                                                    ^ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__BranchSignedE))))
                                   << 0x3fU) | (0x7fffffffffffffffULL
                                                & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE))),64);
        bufp->chgQData(oldp+441,((((QData)((IData)(
                                                   ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                     >> 0x3fU)
                                                    ^ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__BranchSignedE))))
                                   << 0x3fU) | (0x7fffffffffffffffULL
                                                & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE))),64);
        bufp->chgIData(oldp+443,((0x1ffffffU & (IData)(
                                                       (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                        >> 7U)))),25);
        bufp->chgBit(oldp+444,((0U != (3U & (IData)(
                                                    (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                     >> 0x19U))))));
        bufp->chgBit(oldp+445,((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                              >> 0x1aU)))));
        bufp->chgSData(oldp+446,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[0]),9);
        bufp->chgSData(oldp+447,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[1]),9);
        bufp->chgSData(oldp+448,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[2]),9);
        bufp->chgSData(oldp+449,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[3]),9);
        bufp->chgSData(oldp+450,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[4]),9);
        bufp->chgSData(oldp+451,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[5]),9);
        bufp->chgSData(oldp+452,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[6]),9);
        bufp->chgSData(oldp+453,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpA[7]),9);
        bufp->chgCData(oldp+454,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[0]),8);
        bufp->chgCData(oldp+455,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[1]),8);
        bufp->chgCData(oldp+456,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[2]),8);
        bufp->chgCData(oldp+457,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[3]),8);
        bufp->chgCData(oldp+458,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[4]),8);
        bufp->chgCData(oldp+459,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[5]),8);
        bufp->chgCData(oldp+460,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[6]),8);
        bufp->chgCData(oldp+461,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__OpW[7]),8);
        bufp->chgIData(oldp+462,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod[0]),17);
        bufp->chgIData(oldp+463,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod[1]),17);
        bufp->chgIData(oldp+464,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod[2]),17);
        bufp->chgIData(oldp+465,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod[3]),17);
        bufp->chgIData(oldp+466,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod[4]),17);
        bufp->chgIData(oldp+467,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod[5]),17);
        bufp->chgIData(oldp+468,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod[6]),17);
        bufp->chgIData(oldp+469,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Prod[7]),17);
        bufp->chgIData(oldp+470,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__MacSum),32);
        bufp->chgQData(oldp+471,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Mac16Sum),64);
        bufp->chgIData(oldp+473,((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE)),32);
        bufp->chgIData(oldp+474,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Shifted),32);
        bufp->chgIData(oldp+475,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Srdhm),32);
        bufp->chgIData(oldp+476,((VL_SHIFTRS_III(32,32,5, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Srdhm, (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__RShift))
                                  + (VL_GTS_III(32,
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
                                      ? 1U : 0U))),32);
        bufp->chgCData(oldp+477,((0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                   >> 0x20U)))),8);
        bufp->chgCData(oldp+478,((0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                   >> 0x28U)))),8);
        bufp->chgCData(oldp+479,((0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                   >> 0x30U)))),8);
        bufp->chgCData(oldp+480,((0xffU & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                   >> 0x38U)))),8);
        bufp->chgCData(oldp+481,((VL_LTS_III(32, 0x1fU,
                                             VL_EXTENDS_II(32,8,
                                                           (0xffU
                                                            & (IData)(
                                                                      (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                                       >> 0x20U)))))
                                   ? 0x1fU : (VL_LTS_III(32, 0U,
                                                         VL_EXTENDS_II(32,8,
                                                                       (0xffU
                                                                        & (IData)(
                                                                                (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                                                >> 0x20U)))))
                                               ? (0x1fU
                                                  & (IData)(
                                                            (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                             >> 0x20U)))
                                               : 0U))),5);
        bufp->chgCData(oldp+482,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__RShift),5);
        bufp->chgQData(oldp+483,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__AB),64);
        bufp->chgQData(oldp+485,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Nudged),64);
        bufp->chgQData(oldp+487,((VL_GTS_IQQ(64, 0ULL, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Nudged)
                                   ? VL_SHIFTRS_QQI(64,64,32,
                                                    (0x7fffffffULL
                                                     + vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Nudged), 0x1fU)
                                   : VL_SHIFTRS_QQI(64,64,32, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Nudged, 0x1fU))),64);
        bufp->chgIData(oldp+489,((((IData)(1U) << (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__RShift))
                                  - (IData)(1U))),32);
        bufp->chgIData(oldp+490,((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Srdhm
                                  & (((IData)(1U) << (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__RShift))
                                     - (IData)(1U)))),32);
        bufp->chgIData(oldp+491,((VL_SHIFTRS_III(32,32,32,
                                                 (((IData)(1U)
                                                   << (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__RShift))
                                                  - (IData)(1U)), 1U)
                                  + (VL_GTS_III(32, 0U, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Srdhm)
                                      ? 1U : 0U))),32);
        bufp->chgQData(oldp+492,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Biased),33);
        bufp->chgQData(oldp+494,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Clamped),33);
        bufp->chgCData(oldp+496,((0xffU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__xqnn__DOT__xqnnunit__DOT__Clamped))),8);
        bufp->chgQData(oldp+497,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCNextF),64);
        bufp->chgQData(oldp+499,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSrcE)
                                   ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrE
                                   : ((3U != (3U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF))
                                       ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__PCPlus2NextF
                                       : (((1ULL +
                                            (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF
                                             >> 2U))
                                           << 2U) | (QData)((IData)(
                                                                    (3U
                                                                     & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF)))))))),64);
        bufp->chgQData(oldp+501,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__CSRWriteFenceM)
                                   ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCE
                                   : ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSrcE)
                                       ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrE
                                       : ((3U != (3U
                                                  & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF))
                                           ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__PCPlus2NextF
                                           : (((1ULL
                                                + (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF
                                                   >> 2U))
                                               << 2U)
                                              | (QData)((IData)(
                                                                (3U
                                                                 & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF))))))))),64);
        bufp->chgQData(oldp+503,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW)
                                   ? (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__InterruptM)
                                       & (1U == (3U
                                                 & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTVEC_REGW))))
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
                                           : 0ULL) :
                                      ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__CSRWriteFenceM)
                                        ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCE
                                        : ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSrcE)
                                            ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrE
                                            : ((3U
                                                !=
                                                (3U
                                                 & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF))
                                                ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__PCPlus2NextF
                                                : (
                                                   ((1ULL
                                                     +
                                                     (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF
                                                      >> 2U))
                                                    << 2U)
                                                   | (QData)((IData)(
                                                                     (3U
                                                                      & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF))))))))))),64);
        bufp->chgQData(oldp+505,(((3U != (3U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF))
                                   ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__PCPlus2NextF
                                   : (((1ULL + (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF
                                                >> 2U))
                                       << 2U) | (QData)((IData)(
                                                                (3U
                                                                 & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF))))))),64);
        bufp->chgQData(oldp+507,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCSpillNextF),64);
        bufp->chgQData(oldp+509,((0x3fffffffffffffffULL
                                  & (1ULL + (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF
                                             >> 2U)))),62);
        bufp->chgQData(oldp+511,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCD),64);
        bufp->chgQData(oldp+513,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF),64);
        bufp->chgQData(oldp+515,((0xffffffffffffffULL
                                  & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSpillF)),56);
        __Vtemp_33[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSpillF);
        __Vtemp_33[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSpillF
                                  >> 0x20U));
        __Vtemp_33[2U] = 0U;
        bufp->chgWData(oldp+517,(__Vtemp_33),66);
        bufp->chgIData(oldp+520,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__IROMInstrF),32);
        bufp->chgBit(oldp+521,((3U != (3U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF))));
        bufp->chgBit(oldp+522,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__CompressedE));
        bufp->chgIData(oldp+523,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF),32);
        bufp->chgIData(oldp+524,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD),32);
        bufp->chgIData(oldp+525,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushE)
                                   ? 0x13U : (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))),32);
        bufp->chgBit(oldp+526,(((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT____VdfgRegularize_h60e56e31_0_1))
                                & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallF))));
        bufp->chgBit(oldp+527,((0xffffffffffffffULL
                                == (0xffffffffffffffULL
                                    & (0x7fffffULL
                                       | (~ (0x80000000ULL
                                             ^ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSpillF)))))));
        bufp->chgBit(oldp+528,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrAccessFaultRawF)
                                | (0U != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__immu__DOT__ITLBWalkFaultHeldF)))));
        bufp->chgBit(oldp+529,((IData)((0U != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__immu__DOT__ITLBWalkFaultHeldF)))));
        bufp->chgQData(oldp+530,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__XlpE)
                                   ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCLinkE
                                   : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpStart)),64);
        bufp->chgQData(oldp+532,((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__XlpE)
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
                                                                       & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF)))))))))))),64);
        bufp->chgBit(oldp+534,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpActive));
        bufp->chgQData(oldp+535,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpStart),64);
        bufp->chgQData(oldp+537,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpEnd),64);
        bufp->chgIData(oldp+539,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpCount),32);
        bufp->chgBit(oldp+540,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpTaken));
        bufp->chgBit(oldp+541,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__XlpE)
                                | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpTaken))));
        bufp->chgBit(oldp+542,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpClear));
        bufp->chgBit(oldp+543,(((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__XlpE))
                                & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpTaken))));
        bufp->chgBit(oldp+544,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushDCause)
                                | (IData)(vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync))));
        bufp->chgQData(oldp+545,((2ULL + vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCM)),64);
        bufp->chgBit(oldp+547,((1U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__CurrState))));
        bufp->chgBit(oldp+548,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__SelSpillD));
        bufp->chgBit(oldp+549,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__SelSpillE));
        bufp->chgBit(oldp+550,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__SelSpillM));
        bufp->chgCData(oldp+551,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__CurrState),2);
        bufp->chgCData(oldp+552,(((0U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__CurrState))
                                   ? ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__TakeSpillF)
                                       ? 1U : 0U) :
                                  ((1U == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__CurrState))
                                    ? ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallF)
                                        ? 1U : 0U) : 0U))),2);
        bufp->chgQData(oldp+553,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__PCPlus2NextF),64);
        bufp->chgQData(oldp+555,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__PCPlus2F),64);
        bufp->chgBit(oldp+557,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__TakeSpillF));
        bufp->chgBit(oldp+558,((0x3fffffU == (0x3fffffU
                                              & (IData)(
                                                        (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF
                                                         >> 1U))))));
        bufp->chgBit(oldp+559,(((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__hzu__DOT__FlushDCause))
                                & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT____VdfgRegularize_h60e56e31_0_1))));
        bufp->chgSData(oldp+560,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__InstrFirstHalfF),16);
        bufp->chgBit(oldp+561,((1U & (~ (IData)((3U
                                                 ==
                                                 (3U
                                                  & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__IROMInstrF)))))));
        bufp->chgBit(oldp+562,((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF
                                              >> 1U)))));
        bufp->chgSData(oldp+563,((0xffffU & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__IROMInstrF)),16);
        bufp->chgQData(oldp+564,((2ULL | (0xfffffffffffffffcULL
                                          & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF))),64);
        bufp->chgQData(oldp+566,(((1ULL + (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF
                                           >> 2U))
                                  << 2U)),64);
        bufp->chgIData(oldp+568,(((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__IROMInstrF
                                   << 0x10U) | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__spill__DOT__InstrFirstHalfF))),32);
        bufp->chgBit(oldp+569,((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegM____pinNumber6))));
        bufp->chgBit(oldp+570,((1U & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegM____pinNumber6)
                                      >> 1U))));
        bufp->chgBit(oldp+571,((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegW____pinNumber6))));
        bufp->chgBit(oldp+572,((1U & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegW____pinNumber6)
                                      >> 1U))));
        bufp->chgBit(oldp+573,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__CallD));
        bufp->chgBit(oldp+574,((1U & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegE____pinNumber6)
                                      >> 1U))));
        bufp->chgBit(oldp+575,((1U & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegM____pinNumber6)
                                      >> 3U))));
        bufp->chgBit(oldp+576,((1U & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegW____pinNumber6)
                                      >> 3U))));
        bufp->chgBit(oldp+577,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__ReturnD));
        bufp->chgBit(oldp+578,((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegE____pinNumber6))));
        bufp->chgBit(oldp+579,((1U & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegM____pinNumber6)
                                      >> 2U))));
        bufp->chgBit(oldp+580,((1U & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegW____pinNumber6)
                                      >> 2U))));
        bufp->chgBit(oldp+581,((IData)(((0x80U == (0xd80U
                                                   & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF))
                                        & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__NCJumpF)
                                           | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__cjalr))))));
        bufp->chgBit(oldp+582,(((IData)((0x8067U ==
                                         (0xd8fffU
                                          & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF)))
                                | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__cjr)
                                   & (0x80U == (0xd80U
                                                & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF))))));
        bufp->chgBit(oldp+583,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__NCJumpF)
                                | ((0xdU == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__genblk1__DOT__CompressedOpcF))
                                   | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__cjr)
                                      | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__cjalr))))));
        bufp->chgBit(oldp+584,(((0x63U == (0x7fU & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF))
                                | (7U == ((0xcU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF
                                                   << 2U))
                                          | (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF
                                                   >> 0xeU)))))));
        bufp->chgBit(oldp+585,((1U & (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__PredInstrClassRegD____pinNumber6)
                                       >> 2U) ^ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__ReturnD)))));
        bufp->chgBit(oldp+586,((1U & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__PredInstrClassRegD____pinNumber6)
                                      >> 2U))));
        bufp->chgBit(oldp+587,((1U & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__PredInstrClassRegD____pinNumber6)
                                      >> 3U))));
        bufp->chgBit(oldp+588,((0U != ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__PredInstrClassRegD____pinNumber6)
                                       ^ ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__CallD)
                                            << 3U)
                                           | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__ReturnD)
                                              << 2U))
                                          | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__JumpD)
                                              << 1U)
                                             | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__BranchD)))))));
        bufp->chgBit(oldp+589,((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__PredInstrClassRegD____pinNumber6))));
        bufp->chgBit(oldp+590,((1U & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__PredInstrClassRegD____pinNumber6)
                                      >> 1U))));
        bufp->chgBit(oldp+591,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__IClassWrongE));
        bufp->chgBit(oldp+592,((0xdU == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__genblk1__DOT__CompressedOpcF))));
        bufp->chgBit(oldp+593,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__cjr));
        bufp->chgBit(oldp+594,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__cjalr));
        bufp->chgBit(oldp+595,(((0xdU == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__genblk1__DOT__CompressedOpcF))
                                | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__cjr)
                                   | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__cjalr)))));
        bufp->chgBit(oldp+596,((7U == ((0xcU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF
                                                << 2U))
                                       | (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF
                                                >> 0xeU))))));
        bufp->chgBit(oldp+597,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__NCJumpF));
        bufp->chgBit(oldp+598,((0x63U == (0x7fU & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF))));
        bufp->chgCData(oldp+599,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__genblk1__DOT__CompressedOpcF),5);
        bufp->chgCData(oldp+600,((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__CallD)
                                   << 1U) | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__ReturnD))),2);
        bufp->chgCData(oldp+601,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegE____pinNumber6),2);
        bufp->chgCData(oldp+602,((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegE____pinNumber6)
                                   << 2U) | (3U & (IData)(
                                                          (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                           >> 0x22U))))),4);
        bufp->chgCData(oldp+603,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__InstrClassRegW____pinNumber6),4);
        bufp->chgCData(oldp+604,(((((IData)(((0x80U
                                              == (0xd80U
                                                  & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF))
                                             & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__NCJumpF)
                                                | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__cjalr))))
                                    << 3U) | (((IData)(
                                                       (0x8067U
                                                        ==
                                                        (0xd8fffU
                                                         & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF)))
                                               | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__cjr)
                                                  & (0x80U
                                                     ==
                                                     (0xd80U
                                                      & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PostSpillInstrRawF))))
                                              << 2U))
                                  | ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__NCJumpF)
                                       | ((0xdU == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__genblk1__DOT__CompressedOpcF))
                                          | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__cjr)
                                             | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT__DirectClassDecode__DOT__cjalr))))
                                      << 1U) | ((0x63U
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
                                                          >> 0xeU)))))))),4);
        bufp->chgCData(oldp+605,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__bpred__DOT__icpred__DOT____Vcellout__PredInstrClassRegD____pinNumber6),4);
        bufp->chgBit(oldp+606,((1U & (~ (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                 >> 0x20U))))));
        bufp->chgQData(oldp+607,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD),33);
        bufp->chgSData(oldp+609,((0xffffU & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)),16);
        bufp->chgCData(oldp+610,((0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                           >> 7U))),5);
        bufp->chgCData(oldp+611,((0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                           >> 2U))),5);
        bufp->chgCData(oldp+612,((8U | (7U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                              >> 7U)))),5);
        bufp->chgCData(oldp+613,((8U | (7U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                              >> 2U)))),5);
        bufp->chgSData(oldp+614,((((0xc0U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                             << 4U))
                                   | (0x20U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                               >> 7U)))
                                  | (0x1cU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                              >> 2U)))),12);
        bufp->chgSData(oldp+615,((((0x1c0U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                              << 4U))
                                   | (0x20U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                               >> 7U)))
                                  | (0x18U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                              >> 2U)))),12);
        bufp->chgSData(oldp+616,(((0xc0U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                            >> 1U))
                                  | (0x3cU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                              >> 7U)))),12);
        bufp->chgSData(oldp+617,(((0x1c0U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                             >> 1U))
                                  | (0x38U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                              >> 7U)))),12);
        bufp->chgSData(oldp+618,(((0x40U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                            << 1U))
                                  | ((0x38U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                               >> 7U))
                                     | (4U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                              >> 4U))))),12);
        bufp->chgSData(oldp+619,(((0xc0U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                            << 1U))
                                  | (0x38U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                              >> 7U)))),12);
        bufp->chgSData(oldp+620,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCI),12);
        bufp->chgSData(oldp+621,((((0xf00U & ((- (IData)(
                                                         (1U
                                                          & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                             >> 0xcU))))
                                              << 8U))
                                   | (0xc0U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                               << 1U)))
                                  | ((0x20U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                               << 3U))
                                     | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT____VdfgRegularize_hf86ee08f_0_8)))),12);
        bufp->chgSData(oldp+622,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCIASP),12);
        bufp->chgSData(oldp+623,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immCIW),12);
        bufp->chgIData(oldp+624,(((((0x80000U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                 << 7U))
                                    | ((0x40000U &
                                        (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                         << 0xaU))
                                       | (0x30000U
                                          & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                             << 7U))))
                                   | (((0x8000U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                   << 9U))
                                       | (0x4000U &
                                          (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                           << 7U)))
                                      | ((0x2000U &
                                          (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                           << 0xbU))
                                         | (0x1000U
                                            & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                               << 1U)))))
                                  | ((0xe00U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                << 6U))
                                     | (0x1ffU & (- (IData)(
                                                            (1U
                                                             & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                                >> 0xcU)))))))),20);
        bufp->chgIData(oldp+625,(((0xfffe0U & ((- (IData)(
                                                          (1U
                                                           & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                                              >> 0xcU))))
                                               << 5U))
                                  | (0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD
                                              >> 2U)))),20);
        bufp->chgCData(oldp+626,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__immSH),6);
        bufp->chgCData(oldp+627,((3U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrRawD)),2);
        bufp->chgBit(oldp+628,((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                              >> 0x20U)))));
        bufp->chgBit(oldp+629,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk11__DOT__CompressedD));
        bufp->chgBit(oldp+630,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk12__DOT__CompressedM));
        bufp->chgSData(oldp+631,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk12__DOT__InstrRawE),16);
        bufp->chgSData(oldp+632,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk12__DOT__InstrRawM),16);
        bufp->chgIData(oldp+633,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk12__DOT__InstrRawM),32);
        bufp->chgBit(oldp+634,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__immu__DOT__StallMQ));
        bufp->chgCData(oldp+635,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__immu__DOT__ITLBWalkFaultHeldF),2);
        bufp->chgBit(oldp+636,((IData)((0ULL != (3ULL
                                                 & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSpillF)))));
        bufp->chgBit(oldp+637,((0U != (0xffU & (IData)(
                                                       (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSpillF
                                                        >> 0x38U))))));
        bufp->chgQData(oldp+638,((0xfffffffffffULL
                                  & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSpillF
                                     >> 0xcU))),44);
        bufp->chgSData(oldp+640,(((((IData)((0xffffffffffffffULL
                                             == (0xffffffffffffffULL
                                                 & (0x7fffffULL
                                                    | (~
                                                       (0x80000000ULL
                                                        ^ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSpillF))))))
                                    << 1U) << 1U) |
                                  (1U & (~ (IData)(
                                                   (0xffffffffffffffULL
                                                    ==
                                                    (0xffffffffffffffULL
                                                     & (0x7fffffULL
                                                        | (~
                                                           (0x80000000ULL
                                                            ^ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSpillF)))))))))),13);
        bufp->chgSData(oldp+641,(((IData)((0xffffffffffffffULL
                                           == (0xffffffffffffffULL
                                               & (0x7fffffULL
                                                  | (~
                                                     (0x80000000ULL
                                                      ^ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSpillF))))))
                                  << 1U)),12);
        bufp->chgBit(oldp+642,((0xffffffffffffffULL
                                == (0xffffffffffffffULL
                                    & (0xfffULL | (~
                                                   (0x1000ULL
                                                    ^ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSpillF)))))));
        bufp->chgBit(oldp+643,((0xffffffffffffffULL
                                == (0xffffffffffffffULL
                                    & (0xffffULL |
                                       (~ (0x2000000ULL
                                           ^ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSpillF)))))));
        bufp->chgBit(oldp+644,((0xffffffffffffffULL
                                == (0xffffffffffffffULL
                                    & (0x7ffffffULL
                                       | (~ (0x80000000ULL
                                             ^ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSpillF)))))));
        bufp->chgBit(oldp+645,((0xffffffffffffffULL
                                == (0xffffffffffffffULL
                                    & (0xffULL | (~
                                                  (0x10060000ULL
                                                   ^ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSpillF)))))));
        bufp->chgBit(oldp+646,((0xffffffffffffffULL
                                == (0xffffffffffffffULL
                                    & (0x3ffffffULL
                                       | (~ (0xc000000ULL
                                             ^ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSpillF)))))));
        bufp->chgBit(oldp+647,((0xffffffffffffffULL
                                == (0xffffffffffffffULL
                                    & (0xffULL | (~
                                                  (0x10020000ULL
                                                   ^ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSpillF)))))));
        bufp->chgBit(oldp+648,((0xffffffffffffffULL
                                == (0xffffffffffffffULL
                                    & (0xfffULL | (~
                                                   (0x13000ULL
                                                    ^ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSpillF)))))));
        bufp->chgBit(oldp+649,((0xffffffffffffffULL
                                == (0xffffffffffffffULL
                                    & (0xfffULL | (~
                                                   (0x10040000ULL
                                                    ^ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSpillF)))))));
        bufp->chgBit(oldp+650,((0xffffffffffffffULL
                                == (0xffffffffffffffULL
                                    & (7ULL | (~ (0x10000000ULL
                                                  ^ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSpillF)))))));
        bufp->chgBit(oldp+651,((0xffffffffffffffULL
                                == (0xffffffffffffffULL
                                    & (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCSpillF)))));
        bufp->chgBit(oldp+652,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__IROMce));
        bufp->chgIData(oldp+653,((0xfffffU & (IData)(
                                                     (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCSpillNextF
                                                      >> 3U)))),20);
        bufp->chgIData(oldp+654,((0xfffffU & ((IData)(1U)
                                              + (IData)(
                                                        (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCSpillNextF
                                                         >> 3U))))),20);
        bufp->chgIData(oldp+655,((0xfffffU & ((IData)(
                                                      (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCSpillNextF
                                                       >> 3U))
                                              + (1U
                                                 & (IData)(
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCSpillNextF
                                                            >> 2U)))))),20);
        bufp->chgCData(oldp+656,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT____Vcellout__banks__DOT__AdrReg____pinNumber4),2);
        bufp->chgIData(oldp+657,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__Bank0F),32);
        bufp->chgIData(oldp+658,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__Bank1F),32);
        bufp->chgCData(oldp+659,((3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCSpillNextF
                                                >> 1U)))),2);
        bufp->chgIData(oldp+660,(((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__Bank1F
                                   << 0x10U) | (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__Bank0F
                                                >> 0x10U))),32);
        bufp->chgIData(oldp+661,(((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__Bank0F
                                   << 0x10U) | (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__irom__DOT__irom__DOT__banks__DOT__Bank1F
                                                >> 0x10U))),32);
        bufp->chgBit(oldp+662,((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCSpillNextF
                                              >> 2U)))));
        bufp->chgCData(oldp+663,((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW)
                                   << 1U) | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__mretM))),2);
        bufp->chgBit(oldp+664,((1U & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallF))
                                      | (IData)(vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__sync)))));
        bufp->chgQData(oldp+665,((0xfffffffffffffffeULL
                                  & (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__XlpE)
                                      | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpTaken))
                                      ? ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__XlpE)
                                          ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCLinkE
                                          : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__LpStart)
                                      : ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW)
                                          ? (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__InterruptM)
                                              & (1U
                                                 ==
                                                 (3U
                                                  & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTVEC_REGW))))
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
                                                                       & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__PCF))))))))))))),64);
        bufp->chgCData(oldp+667,((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                  >> 0x19U)),7);
        __Vtemp_36[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM);
        __Vtemp_36[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM
                                  >> 0x20U));
        __Vtemp_36[2U] = 0U;
        bufp->chgWData(oldp+668,(__Vtemp_36),66);
        __Vtemp_37[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrE);
        __Vtemp_37[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrE
                                  >> 0x20U));
        __Vtemp_37[2U] = 0U;
        bufp->chgWData(oldp+671,(__Vtemp_37),66);
        bufp->chgQData(oldp+674,((0xffffffffffffffULL
                                  & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM)),56);
        bufp->chgCData(oldp+676,((3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                        >> 0xdU))),3);
        bufp->chgQData(oldp+677,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM
                                 [vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__addrd]),64);
        bufp->chgQData(oldp+679,(((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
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
                                                                               & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WriteDataM)))))))))))))),64);
        bufp->chgCData(oldp+681,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__ByteMaskM),8);
        bufp->chgQData(oldp+682,(((0x8000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                                   ? ((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                                       ? ((0x2000U
                                           & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                                           ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM
                                          [vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__addrd]
                                           : (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__WordM)))
                                       : ((0x2000U
                                           & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                                           ? (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__HalfwordM))
                                           : (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__ByteM))))
                                   : ((0x4000U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                                       ? ((0x2000U
                                           & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                                           ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM
                                          [vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__addrd]
                                           : (((QData)((IData)(
                                                               (- (IData)(
                                                                          (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__WordM
                                                                           >> 0x1fU)))))
                                               << 0x20U)
                                              | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__WordM))))
                                       : ((0x2000U
                                           & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)
                                           ? (((- (QData)((IData)(
                                                                  (1U
                                                                   & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__HalfwordM)
                                                                      >> 0xfU)))))
                                               << 0x10U)
                                              | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__HalfwordM)))
                                           : (((- (QData)((IData)(
                                                                  (1U
                                                                   & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__ByteM)
                                                                      >> 7U)))))
                                               << 8U)
                                              | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__ByteM))))))),64);
        bufp->chgBit(oldp+684,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW)
                                | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_3_5)
                                   | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__LoadMisalignedFaultM)
                                      | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StoreAmoMisalignedFaultM))))));
        bufp->chgBit(oldp+685,(((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_3_5)
                                | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__LoadMisalignedFaultM)
                                   | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StoreAmoMisalignedFaultM)))));
        bufp->chgBit(oldp+686,(vlSelfRef.__VdfgRegularize_hd87f99a1_3_5));
        bufp->chgBit(oldp+687,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__SelDTIM));
        bufp->chgBit(oldp+688,((1U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                      >> 0x13U))));
        bufp->chgBit(oldp+689,((0U != (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                             >> 0xaU)))));
        bufp->chgBit(oldp+690,((1U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                      >> 0x14U))));
        bufp->chgBit(oldp+691,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__SizeMisalignedM));
        bufp->chgBit(oldp+692,((IData)((0x100000U ==
                                        (0x180000U
                                         & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)))));
        bufp->chgBit(oldp+693,((0U != (0xffU & (IData)(
                                                       (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM
                                                        >> 0x38U))))));
        bufp->chgQData(oldp+694,((0xfffffffffffULL
                                  & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM
                                     >> 0xcU))),44);
        bufp->chgBit(oldp+696,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__PMAAccessFault));
        bufp->chgBit(oldp+697,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__AccessRW));
        bufp->chgBit(oldp+698,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__AccessRW)
                                | (0U != (0x1eU & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6)))));
        bufp->chgSData(oldp+699,(((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__adrdecs__DOT____Vcellout__iromdec____pinNumber8)
                                    << 2U) | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__AtomicAllowed)
                                              << 1U))
                                  | (1U & (~ ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__adrdecs__DOT____Vcellout__iromdec____pinNumber8)
                                              | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__AtomicAllowed)))))),13);
        bufp->chgBit(oldp+700,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__AtomicAllowed));
        bufp->chgCData(oldp+701,((3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                        >> 0xdU))),2);
        bufp->chgSData(oldp+702,((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__adrdecs__DOT____Vcellout__iromdec____pinNumber8)
                                   << 1U) | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__AtomicAllowed))),12);
        bufp->chgBit(oldp+703,((0xffffffffffffffULL
                                == (0xffffffffffffffULL
                                    & (0xfffULL | (~
                                                   (0x1000ULL
                                                    ^ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM)))))));
        bufp->chgBit(oldp+704,((1U & (0xfU >> (3U &
                                               (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                                >> 0xdU))))));
        bufp->chgBit(oldp+705,((0xffffffffffffffULL
                                == (0xffffffffffffffULL
                                    & (0xffffULL |
                                       (~ (0x2000000ULL
                                           ^ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM)))))));
        bufp->chgBit(oldp+706,((0xffffffffffffffULL
                                == (0xffffffffffffffULL
                                    & (0x7ffffffULL
                                       | (~ (0x80000000ULL
                                             ^ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM)))))));
        bufp->chgBit(oldp+707,((0xffffffffffffffULL
                                == (0xffffffffffffffULL
                                    & (0x7fffffULL
                                       | (~ (0x80000000ULL
                                             ^ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM)))))));
        bufp->chgBit(oldp+708,((0xffffffffffffffULL
                                == (0xffffffffffffffULL
                                    & (0xffULL | (~
                                                  (0x10060000ULL
                                                   ^ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM)))))));
        bufp->chgBit(oldp+709,((1U & (4U >> (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                                   >> 0xdU))))));
        bufp->chgBit(oldp+710,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dmmu__DOT__dmmu__DOT__pmachecker__DOT__adrdecs__DOT____Vcellout__iromdec____pinNumber8));
        bufp->chgBit(oldp+711,((0xffffffffffffffULL
                                == (0xffffffffffffffULL
                                    & (0x3ffffffULL
                                       | (~ (0xc000000ULL
                                             ^ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM)))))));
        bufp->chgBit(oldp+712,((0xffffffffffffffULL
                                == (0xffffffffffffffULL
                                    & (0xffULL | (~
                                                  (0x10020000ULL
                                                   ^ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM)))))));
        bufp->chgBit(oldp+713,((0xffffffffffffffULL
                                == (0xffffffffffffffULL
                                    & (0xfffULL | (~
                                                   (0x13000ULL
                                                    ^ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM)))))));
        bufp->chgBit(oldp+714,((1U & (0xcU >> (3U &
                                               (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                                >> 0xdU))))));
        bufp->chgBit(oldp+715,((0xffffffffffffffULL
                                == (0xffffffffffffffULL
                                    & (0xfffULL | (~
                                                   (0x10040000ULL
                                                    ^ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM)))))));
        bufp->chgBit(oldp+716,((0xffffffffffffffULL
                                == (0xffffffffffffffULL
                                    & (7ULL | (~ (0x10000000ULL
                                                  ^ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM)))))));
        bufp->chgBit(oldp+717,((1U & (1U >> (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                                   >> 0xdU))))));
        bufp->chgBit(oldp+718,((0xffffffffffffffULL
                                == (0xffffffffffffffULL
                                    & (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM)))));
        bufp->chgQData(oldp+719,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__DTIMAdr),56);
        bufp->chgCData(oldp+721,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__SelDTIM)
                                   ? (3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                            >> 0x13U))
                                   : 0U)),2);
        bufp->chgQData(oldp+722,(((0xfffffffffffffeULL
                                   & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__IEUAdrRawE)
                                  | (QData)((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_3_4)))),56);
        bufp->chgBit(oldp+724,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__we));
        bufp->chgIData(oldp+725,((0xfffffU & (IData)(
                                                     (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__DTIMAdr
                                                      >> 3U)))),20);
        bufp->chgIData(oldp+726,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__addrd),20);
        bufp->chgIData(oldp+727,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__genblk1__DOT__i),32);
        bufp->chgCData(oldp+728,((0xfU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM))),4);
        bufp->chgCData(oldp+729,((7U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM))),3);
        bufp->chgCData(oldp+730,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__ByteM),8);
        bufp->chgSData(oldp+731,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__HalfwordM),16);
        bufp->chgIData(oldp+732,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__WordM),32);
        bufp->chgCData(oldp+733,((0xffU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__HalfwordM))),8);
        bufp->chgCData(oldp+734,((0xffU & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__HalfwordM)
                                           >> 8U))),8);
        bufp->chgBit(oldp+735,((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM))));
        bufp->chgIData(oldp+736,((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM
                                         [vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__addrd])),32);
        bufp->chgIData(oldp+737,((IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__RAM
                                          [vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__dtim__DOT__dtim__DOT__ram__DOT__ram__DOT__addrd]
                                          >> 0x20U))),32);
        bufp->chgBit(oldp+738,((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM
                                              >> 2U)))));
        bufp->chgSData(oldp+739,((0xffffU & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__WordM)),16);
        bufp->chgSData(oldp+740,((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__lsu__DOT__subwordread__DOT__WordM
                                  >> 0x10U)),16);
        bufp->chgBit(oldp+741,((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IEUAdrM
                                              >> 1U)))));
        bufp->chgWData(oldp+742,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__ProdM),128);
        bufp->chgQData(oldp+746,(((4U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__Div0MReg____pinNumber4))
                                   ? 0xffffffffffffffffULL
                                   : ((2U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__Div0MReg____pinNumber4))
                                       ? (1ULL + (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4))
                                       : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4))),64);
        bufp->chgQData(oldp+748,(((4U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__Div0MReg____pinNumber4))
                                   ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4
                                   : ((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__Div0MReg____pinNumber4))
                                       ? (1ULL + (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__wreg____pinNumber4))
                                       : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__wreg____pinNumber4))),64);
        bufp->chgQData(oldp+750,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__PrelimResultM),64);
        bufp->chgQData(oldp+752,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__W64M)
                                   ? (((QData)((IData)(
                                                       (- (IData)(
                                                                  (1U
                                                                   & (IData)(
                                                                             (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__PrelimResultM
                                                                              >> 0x1fU)))))))
                                       << 0x20U) | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__PrelimResultM)))
                                   : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__PrelimResultM)),64);
        bufp->chgBit(oldp+754,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__W64M));
        bufp->chgBit(oldp+755,((1U & (~ (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                 >> 0x19U))))));
        bufp->chgCData(oldp+756,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__state),2);
        bufp->chgQData(oldp+757,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__W[0]),64);
        bufp->chgQData(oldp+759,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__W[1]),64);
        bufp->chgQData(oldp+761,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__W[2]),64);
        bufp->chgQData(oldp+763,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__W[3]),64);
        bufp->chgQData(oldp+765,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__W[4]),64);
        bufp->chgQData(oldp+767,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XQ[0]),64);
        bufp->chgQData(oldp+769,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XQ[1]),64);
        bufp->chgQData(oldp+771,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XQ[2]),64);
        bufp->chgQData(oldp+773,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XQ[3]),64);
        bufp->chgQData(oldp+775,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XQ[4]),64);
        bufp->chgQData(oldp+777,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DivStartE)
                                   ? 0ULL : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__3__KET____DOT__divstep____pinNumber4)),64);
        bufp->chgQData(oldp+779,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DivStartE)
                                   ? ((0ULL == vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DinE)
                                       ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                       : ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__SignXE)
                                           ? (1ULL
                                              + (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XinE))
                                           : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XinE))
                                   : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__3__KET____DOT__divstep____pinNumber5)),64);
        bufp->chgQData(oldp+781,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DinE),64);
        bufp->chgQData(oldp+783,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XinE),64);
        bufp->chgQData(oldp+785,((1ULL + (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DinE))),64);
        bufp->chgQData(oldp+787,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__SignDE)
                                   ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DinE
                                   : (1ULL + (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DinE)))),64);
        bufp->chgQData(oldp+789,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DAbsB),64);
        bufp->chgQData(oldp+791,((1ULL + (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XinE))),64);
        bufp->chgQData(oldp+793,(((0ULL == vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DinE)
                                   ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE
                                   : ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__SignXE)
                                       ? (1ULL + (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XinE))
                                       : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__XinE))),64);
        bufp->chgQData(oldp+795,((1ULL + (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__wreg____pinNumber4))),64);
        bufp->chgQData(oldp+797,((1ULL + (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4))),64);
        bufp->chgCData(oldp+799,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__step),5);
        bufp->chgBit(oldp+800,((0ULL == vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DinE)));
        bufp->chgBit(oldp+801,((1U & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__Div0MReg____pinNumber4)
                                      >> 2U))));
        bufp->chgBit(oldp+802,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DivStartE));
        bufp->chgBit(oldp+803,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__SignXE));
        bufp->chgBit(oldp+804,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__SignDE));
        bufp->chgBit(oldp+805,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__SignDE)
                                ^ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__SignXE))));
        bufp->chgBit(oldp+806,((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__Div0MReg____pinNumber4))));
        bufp->chgBit(oldp+807,((1U & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__Div0MReg____pinNumber4)
                                      >> 1U))));
        bufp->chgCData(oldp+808,((((0ULL == vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DinE)
                                   << 2U) | ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__SignDE)
                                               ^ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__SignXE))
                                              << 1U)
                                             | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__SignXE)))),3);
        bufp->chgCData(oldp+809,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__Div0MReg____pinNumber4),3);
        bufp->chgQData(oldp+810,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__wreg____pinNumber4),64);
        bufp->chgQData(oldp+812,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4),64);
        bufp->chgQData(oldp+814,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__0__KET____DOT__divstep____pinNumber4),64);
        bufp->chgQData(oldp+816,(((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4
                                   << 1U) | (QData)((IData)(
                                                            (1U
                                                             & (~
                                                                vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])))))),64);
        bufp->chgQData(oldp+818,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT__WShift),64);
        bufp->chgQData(oldp+820,((((QData)((IData)(
                                                   vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[1U]))
                                   << 0x20U) | (QData)((IData)(
                                                               vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[0U])))),64);
        bufp->chgBit(oldp+822,((1U & (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U]))));
        bufp->chgBit(oldp+823,((1U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])));
        __Vtemp_38[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT__WShift);
        __Vtemp_38[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT__WShift
                                  >> 0x20U));
        __Vtemp_38[2U] = 0U;
        bufp->chgWData(oldp+824,(__Vtemp_38),65);
        __Vtemp_39[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DAbsB);
        __Vtemp_39[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DAbsB
                                  >> 0x20U));
        __Vtemp_39[2U] = 1U;
        bufp->chgWData(oldp+827,(__Vtemp_39),65);
        bufp->chgWData(oldp+830,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3),65);
        bufp->chgQData(oldp+833,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__1__KET____DOT__divstep____pinNumber4),64);
        bufp->chgQData(oldp+835,(((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4
                                   << 2U) | (QData)((IData)(
                                                            ((2U
                                                              & ((~
                                                                  vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])
                                                                 << 1U))
                                                             | (1U
                                                                & (~
                                                                   vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U]))))))),64);
        bufp->chgQData(oldp+837,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT__WShift),64);
        bufp->chgQData(oldp+839,((((QData)((IData)(
                                                   vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[1U]))
                                   << 0x20U) | (QData)((IData)(
                                                               vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[0U])))),64);
        bufp->chgBit(oldp+841,((1U & (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U]))));
        bufp->chgBit(oldp+842,((1U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])));
        __Vtemp_40[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT__WShift);
        __Vtemp_40[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT__WShift
                                  >> 0x20U));
        __Vtemp_40[2U] = 0U;
        bufp->chgWData(oldp+843,(__Vtemp_40),65);
        bufp->chgWData(oldp+846,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3),65);
        bufp->chgQData(oldp+849,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__2__KET____DOT__divstep____pinNumber4),64);
        bufp->chgQData(oldp+851,(((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__xreg____pinNumber4
                                   << 3U) | (QData)((IData)(
                                                            ((4U
                                                              & ((~
                                                                  vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__0__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])
                                                                 << 2U))
                                                             | ((2U
                                                                 & ((~
                                                                     vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__1__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])
                                                                    << 1U))
                                                                | (1U
                                                                   & (~
                                                                      vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])))))))),64);
        bufp->chgQData(oldp+853,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT__WShift),64);
        bufp->chgQData(oldp+855,((((QData)((IData)(
                                                   vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[1U]))
                                   << 0x20U) | (QData)((IData)(
                                                               vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[0U])))),64);
        bufp->chgBit(oldp+857,((1U & (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U]))));
        bufp->chgBit(oldp+858,((1U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])));
        __Vtemp_41[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT__WShift);
        __Vtemp_41[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT__WShift
                                  >> 0x20U));
        __Vtemp_41[2U] = 0U;
        bufp->chgWData(oldp+859,(__Vtemp_41),65);
        bufp->chgWData(oldp+862,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__2__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3),65);
        bufp->chgQData(oldp+865,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__3__KET____DOT__divstep____pinNumber4),64);
        bufp->chgQData(oldp+867,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__genblk2__BRA__3__KET____DOT__divstep____pinNumber5),64);
        bufp->chgQData(oldp+869,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT__WShift),64);
        bufp->chgQData(oldp+871,((((QData)((IData)(
                                                   vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[1U]))
                                   << 0x20U) | (QData)((IData)(
                                                               vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[0U])))),64);
        bufp->chgBit(oldp+873,((1U & (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U]))));
        bufp->chgBit(oldp+874,((1U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3[2U])));
        __Vtemp_42[0U] = (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT__WShift);
        __Vtemp_42[1U] = (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT__WShift
                                  >> 0x20U));
        __Vtemp_42[2U] = 0U;
        bufp->chgWData(oldp+875,(__Vtemp_42),65);
        bufp->chgWData(oldp+878,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__genblk2__BRA__3__KET____DOT__divstep__DOT____Vcellout__wdsub____pinNumber3),65);
        bufp->chgCData(oldp+881,((3U & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__Div0MReg____pinNumber4)
                                        >> 1U))),2);
        bufp->chgCData(oldp+882,(((2U & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__Div0MReg____pinNumber4)
                                         >> 1U)) |
                                  (1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT____Vcellout__Div0MReg____pinNumber4)))),2);
        bufp->chgQData(oldp+883,((((QData)((IData)(
                                                   (- (IData)(
                                                              (1U
                                                               & ((~ (IData)(
                                                                             (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                                              >> 0x19U)))
                                                                  & (IData)(
                                                                            (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE
                                                                             >> 0x1fU))))))))
                                   << 0x20U) | (QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE)))),64);
        bufp->chgQData(oldp+885,(VL_SHIFTL_QQI(64,64,32, vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE, 0x20U)),64);
        bufp->chgCData(oldp+887,((((0ULL == vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__DinE)
                                   << 1U) | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__div__DOT__div__DOT__SignXE))),2);
        bufp->chgQData(oldp+888,((0x7fffffffffffffffULL
                                  & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE)),64);
        bufp->chgQData(oldp+890,((0x7fffffffffffffffULL
                                  & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE)),64);
        bufp->chgBit(oldp+892,((1U == (7U & (IData)(
                                                    (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                     >> 0x19U))))));
        bufp->chgBit(oldp+893,((2U == (7U & (IData)(
                                                    (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                     >> 0x19U))))));
        bufp->chgQData(oldp+894,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PA),63);
        bufp->chgQData(oldp+896,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PB),63);
        bufp->chgBit(oldp+898,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP));
        __Vtemp_43[0U] = (IData)((0x7fffffffffffffffULL
                                  & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE));
        __Vtemp_43[1U] = (IData)(((0x7fffffffffffffffULL
                                   & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcAE)
                                  >> 0x20U));
        __Vtemp_43[2U] = 0U;
        __Vtemp_43[3U] = 0U;
        __Vtemp_44[0U] = (IData)((0x7fffffffffffffffULL
                                  & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE));
        __Vtemp_44[1U] = (IData)(((0x7fffffffffffffffULL
                                   & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ForwardedSrcBE)
                                  >> 0x20U));
        __Vtemp_44[2U] = 0U;
        __Vtemp_44[3U] = 0U;
        VL_MUL_W(4, __Vtemp_45, __Vtemp_43, __Vtemp_44);
        bufp->chgWData(oldp+899,(__Vtemp_45),128);
        __Vtemp_47[0U] = 0U;
        __Vtemp_47[1U] = ((IData)((0x7fffffffffffffffULL
                                   & (((1U == (7U & (IData)(
                                                            (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                             >> 0x19U))))
                                       | (2U == (7U
                                                 & (IData)(
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                            >> 0x19U)))))
                                       ? (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PA)
                                       : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PA)))
                          << 0x1fU);
        __Vtemp_47[2U] = (((IData)((0x7fffffffffffffffULL
                                    & (((1U == (7U
                                                & (IData)(
                                                          (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                           >> 0x19U))))
                                        | (2U == (7U
                                                  & (IData)(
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
                                                   ?
                                                  (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PA)
                                                   : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PA))
                                              >> 0x20U))
                                     << 0x1fU));
        __Vtemp_47[3U] = ((IData)(((0x7fffffffffffffffULL
                                    & (((1U == (7U
                                                & (IData)(
                                                          (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                           >> 0x19U))))
                                        | (2U == (7U
                                                  & (IData)(
                                                            (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                             >> 0x19U)))))
                                        ? (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PA)
                                        : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PA))
                                   >> 0x20U)) >> 1U);
        bufp->chgWData(oldp+903,(__Vtemp_47),128);
        __Vtemp_49[0U] = 0U;
        __Vtemp_49[1U] = ((IData)((0x7fffffffffffffffULL
                                   & ((1U == (7U & (IData)(
                                                           (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                            >> 0x19U))))
                                       ? (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PB)
                                       : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PB)))
                          << 0x1fU);
        __Vtemp_49[2U] = (((IData)((0x7fffffffffffffffULL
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
                                                   ?
                                                  (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PB)
                                                   : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PB))
                                              >> 0x20U))
                                     << 0x1fU));
        __Vtemp_49[3U] = ((IData)(((0x7fffffffffffffffULL
                                    & ((1U == (7U & (IData)(
                                                            (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                                             >> 0x19U))))
                                        ? (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PB)
                                        : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PB))
                                   >> 0x20U)) >> 1U);
        bufp->chgWData(oldp+907,(__Vtemp_49),128);
        if ((1U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                  >> 0x19U))))) {
            __Vtemp_62[0U] = 0U;
            __Vtemp_62[1U] = 0U;
            __Vtemp_62[2U] = 1U;
            __Vtemp_62[3U] = (0x80000000U | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP)
                                             << 0x1eU));
        } else {
            __Vtemp_62[0U] = 0U;
            if ((2U == (7U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregE____pinNumber6
                                      >> 0x19U))))) {
                __Vtemp_62[1U] = 0x80000000U;
                __Vtemp_62[2U] = 0U;
                __Vtemp_62[3U] = (0x80000000U | (0x40000000U
                                                 & ((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP))
                                                    << 0x1eU)));
            } else {
                __Vtemp_62[1U] = 0U;
                __Vtemp_62[2U] = 0U;
                __Vtemp_62[3U] = ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP)
                                  << 0x1eU);
            }
        }
        bufp->chgWData(oldp+911,(__Vtemp_62),128);
        bufp->chgWData(oldp+915,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP1M),128);
        bufp->chgWData(oldp+919,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP2M),128);
        bufp->chgWData(oldp+923,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP3M),128);
        bufp->chgWData(oldp+927,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__mdu__DOT__mdu__DOT__mul__DOT__PP4M),128);
        bufp->chgCData(oldp+931,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__CauseM),5);
        bufp->chgBit(oldp+932,(((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRCAccessM)
                                  & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM))
                                 & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                    >> 0x12U)) | ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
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
                                                                  >> 0x14U))))))))));
        bufp->chgBit(oldp+933,((1U & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregM____pinNumber6)
                                      >> 4U))));
        bufp->chgBit(oldp+934,((1U & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregM____pinNumber6)
                                      >> 3U))));
        bufp->chgBit(oldp+935,((1U & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregM____pinNumber6)
                                      >> 2U))));
        bufp->chgBit(oldp+936,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__IllegalInstrFaultM));
        bufp->chgBit(oldp+937,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_SPP));
        bufp->chgBit(oldp+938,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_MIE));
        bufp->chgBit(oldp+939,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_SIE));
        bufp->chgSData(oldp+940,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIP_REGW),12);
        bufp->chgSData(oldp+941,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__MIE_REGW),12);
        bufp->chgBit(oldp+942,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__InterruptM));
        bufp->chgBit(oldp+943,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrMisalignedFaultM)
                                | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__BothInstrAccessFaultM)
                                   | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__IllegalInstrFaultM)
                                      | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__LoadMisalignedFaultM)
                                         | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StoreAmoMisalignedFaultM)
                                            | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__BothInstrPageFaultM)
                                               | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__BreakpointFaultM)
                                                  | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__EcallFaultM)
                                                     | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_3_5)))))))))));
        bufp->chgBit(oldp+944,((1U & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregM____pinNumber6)
                                      >> 1U))));
        bufp->chgBit(oldp+945,((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregM____pinNumber6))));
        bufp->chgBit(oldp+946,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__BreakpointFaultM));
        bufp->chgBit(oldp+947,((0U != (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__PendingIntsM))));
        bufp->chgBit(oldp+948,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__WaitedM));
        bufp->chgQData(oldp+949,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMReadValM),64);
        bufp->chgQData(oldp+951,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRCReadValM),64);
        bufp->chgQData(oldp+953,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRReadValM),64);
        bufp->chgQData(oldp+955,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRSrcM),64);
        bufp->chgQData(oldp+957,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRRWM),64);
        bufp->chgQData(oldp+959,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRRSM),64);
        bufp->chgQData(oldp+961,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRRCM),64);
        bufp->chgQData(oldp+963,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM),64);
        bufp->chgQData(oldp+965,((((QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MBE))
                                   << 0x25U) | (((QData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_SBE))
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
                                                                                << 1U))))))))))),64);
        bufp->chgQData(oldp+967,((QData)((IData)((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_SPP)
                                                   << 8U)
                                                  | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_UBE)
                                                      << 6U)
                                                     | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_SPIE)
                                                         << 5U)
                                                        | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__STATUS_SIE)
                                                           << 1U))))))),64);
        bufp->chgQData(oldp+969,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTVEC_REGW),64);
        bufp->chgQData(oldp+971,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MEPC_REGW),64);
        bufp->chgIData(oldp+973,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MCOUNTINHIBIT_REGW),32);
        bufp->chgBit(oldp+974,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__WriteMSTATUSM));
        bufp->chgBit(oldp+975,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM));
        bufp->chgBit(oldp+976,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRSWriteM));
        bufp->chgBit(oldp+977,(((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                 >> 0x11U) & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__InstrValidNotFlushedM))));
        bufp->chgQData(oldp+978,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW)
                                   ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCM
                                   : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM)),64);
        bufp->chgQData(oldp+980,((0xfffffffffffffffeULL
                                  & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW)
                                      ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCM
                                      : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM))),64);
        bufp->chgQData(oldp+982,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__FlushW)
                                   ? ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__InterruptM)
                                       ? 0ULL : (((0xcU
                                                   == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__CauseM))
                                                  || (1U
                                                      == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__CauseM)))
                                                  ?
                                                 ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__SelSpillM)
                                                   ?
                                                  (2ULL
                                                   + vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCM)
                                                   : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCM)
                                                  :
                                                 ((3U
                                                   == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__CauseM))
                                                   ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCM
                                                   :
                                                  ((2U
                                                    == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__CauseM))
                                                    ? (QData)((IData)(
                                                                      ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk12__DOT__CompressedM)
                                                                        ? (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk12__DOT__InstrRawM)
                                                                        : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)))
                                                    :
                                                   ((((((((0U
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
                                   : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM)),64);
        bufp->chgCData(oldp+984,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__NextCauseM),6);
        bufp->chgSData(oldp+985,((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                  >> 0x14U)),12);
        bufp->chgBit(oldp+986,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRCAccessM));
        bufp->chgBit(oldp+987,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__IllegalCSRMAccessM));
        bufp->chgBit(oldp+988,(((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                 >> 0x11U) & ((0xf11U
                                               == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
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
                                                           >> 0x14U)))))))));
        bufp->chgQData(oldp+989,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRReadVal2M),64);
        bufp->chgSData(oldp+991,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MIP_REGW_writeable),12);
        bufp->chgQData(oldp+992,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__InterruptM)
                                   ? 0ULL : (((0xcU
                                               == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__CauseM))
                                              || (1U
                                                  == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__CauseM)))
                                              ? ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__Spill__DOT__SelSpillM)
                                                  ?
                                                 (2ULL
                                                  + vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCM)
                                                  : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCM)
                                              : ((3U
                                                  == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__CauseM))
                                                  ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__PCM
                                                  :
                                                 ((2U
                                                   == (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__CauseM))
                                                   ? (QData)((IData)(
                                                                     ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk12__DOT__CompressedM)
                                                                       ? (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__genblk12__DOT__InstrRawM)
                                                                       : vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)))
                                                   :
                                                  ((((((((0U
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
                                                    : 0ULL)))))),64);
        bufp->chgBit(oldp+994,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTrapM));
        bufp->chgQData(oldp+995,((0xfffffffffffffffcULL
                                  & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTVEC_REGW)),64);
        bufp->chgBit(oldp+997,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__InstrValidNotFlushedM));
        bufp->chgCData(oldp+998,((0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                           >> 0x14U))),5);
        bufp->chgQData(oldp+999,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW[0]),64);
        bufp->chgQData(oldp+1001,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW[1]),64);
        bufp->chgQData(oldp+1003,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW[2]),64);
        bufp->chgQData(oldp+1005,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW[3]),64);
        bufp->chgQData(oldp+1007,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW[4]),64);
        bufp->chgQData(oldp+1009,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW[5]),64);
        bufp->chgQData(oldp+1011,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW[6]),64);
        bufp->chgQData(oldp+1013,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW[0]),64);
        bufp->chgQData(oldp+1015,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW[1]),64);
        bufp->chgQData(oldp+1017,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW[2]),64);
        bufp->chgQData(oldp+1019,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__MHPMEVENT_REGW[3]),64);
        bufp->chgBit(oldp+1021,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__LoadStallE));
        bufp->chgBit(oldp+1022,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__LoadStallM));
        bufp->chgBit(oldp+1023,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__StoreStallE));
        bufp->chgBit(oldp+1024,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__StoreStallM));
        bufp->chgCData(oldp+1025,((((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__6__KET__)
                                      << 6U) | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__5__KET__)
                                                << 5U))
                                    | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__4__KET__)
                                        << 4U) | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__3__KET__)
                                                  << 3U)))
                                   | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__2__KET__)
                                       << 2U) | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__1__KET__)
                                                  << 1U)
                                                 | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteHPMCOUNTERM__BRA__0__KET__))))),7);
        bufp->chgCData(oldp+1026,(((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteMHPMEVENTM__BRA__6__KET__)
                                     << 3U) | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteMHPMEVENTM__BRA__5__KET__)
                                               << 2U))
                                   | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteMHPMEVENTM__BRA__4__KET__)
                                       << 1U) | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__WriteMHPMEVENTM__BRA__3__KET__)))),4);
        bufp->chgIData(oldp+1027,((1U | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__DivBusyE)
                                          << 0x18U)
                                         | ((((~ (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__InterruptM))
                                              & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_11))
                                             << 0x17U)
                                            | ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_11)
                                                 & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__InterruptM))
                                                << 0x16U)
                                               | ((0xfff00000U
                                                   & (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__InstrValidNotFlushedM)
                                                       << 0x14U)
                                                      & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                                         << 0xbU)))
                                                  | ((0xfff80000U
                                                      & ((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                                          << 2U)
                                                         & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__InstrValidNotFlushedM)
                                                            << 0x13U)))
                                                     | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__StoreStallM)
                                                         << 0xcU)
                                                        | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__LoadStallM)
                                                            << 0xbU)
                                                           | ((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IClassWrongM)
                                                                & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__InstrValidNotFlushedM))
                                                               << 0xaU)
                                                              | (((0x1c0U
                                                                   & ((- (IData)((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_2)))
                                                                      << 6U))
                                                                  | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_3)
                                                                      << 5U)
                                                                     | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_12)
                                                                        << 4U)))
                                                                 | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT____VdfgRegularize_h961e3454_2_0)
                                                                     << 3U)
                                                                    | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__InstrValidNotFlushedM)
                                                                       << 2U))))))))))))),32);
        bufp->chgCData(oldp+1028,((((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__CounterInc__BRA__6__KET__)
                                      << 6U) | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__CounterInc__BRA__5__KET__)
                                                << 5U))
                                    | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__CounterInc__BRA__4__KET__)
                                        << 4U) | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__CounterInc__BRA__3__KET__)
                                                  << 3U)))
                                   | (((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__CounterInc__BRA__2__KET__)
                                       << 2U) | (1U
                                                 & (~ vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MCOUNTINHIBIT_REGW))))),7);
        bufp->chgQData(oldp+1029,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERPlusM[0]),64);
        bufp->chgQData(oldp+1031,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERPlusM[1]),64);
        bufp->chgQData(oldp+1033,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERPlusM[2]),64);
        bufp->chgQData(oldp+1035,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERPlusM[3]),64);
        bufp->chgQData(oldp+1037,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERPlusM[4]),64);
        bufp->chgQData(oldp+1039,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERPlusM[5]),64);
        bufp->chgQData(oldp+1041,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTERPlusM[6]),64);
        bufp->chgQData(oldp+1043,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM[0]),64);
        bufp->chgQData(oldp+1045,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM[1]),64);
        bufp->chgQData(oldp+1047,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM[2]),64);
        bufp->chgQData(oldp+1049,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM[3]),64);
        bufp->chgQData(oldp+1051,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM[4]),64);
        bufp->chgQData(oldp+1053,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM[5]),64);
        bufp->chgQData(oldp+1055,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextHPMCOUNTERM[6]),64);
        bufp->chgQData(oldp+1057,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextMHPMEVENTM[0]),64);
        bufp->chgQData(oldp+1059,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextMHPMEVENTM[1]),64);
        bufp->chgQData(oldp+1061,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextMHPMEVENTM[2]),64);
        bufp->chgQData(oldp+1063,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__NextMHPMEVENTM[3]),64);
        bufp->chgBit(oldp+1065,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
                                 & (0x344U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                               >> 0x14U)))));
        bufp->chgBit(oldp+1066,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
                                 & (0x304U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                               >> 0x14U)))));
        bufp->chgBit(oldp+1067,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRSWriteM)
                                 & (0x144U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                               >> 0x14U)))));
        bufp->chgBit(oldp+1068,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRSWriteM)
                                 & (0x104U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                               >> 0x14U)))));
        bufp->chgQData(oldp+1069,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__MSCRATCH_REGW),64);
        bufp->chgQData(oldp+1071,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__MTVAL_REGW),64);
        bufp->chgQData(oldp+1073,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__MCAUSE_REGW),64);
        bufp->chgQData(oldp+1075,(((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM))
                                    ? (1ULL | (0xffffffffffffffc0ULL
                                               & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM))
                                    : (0xfffffffffffffffcULL
                                       & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM))),64);
        bufp->chgBit(oldp+1077,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
                                 & (0x305U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                               >> 0x14U)))));
        bufp->chgBit(oldp+1078,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
                                 & (0x302U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                               >> 0x14U)))));
        bufp->chgBit(oldp+1079,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
                                 & (0x303U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                               >> 0x14U)))));
        bufp->chgBit(oldp+1080,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
                                 & (0x340U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                               >> 0x14U)))));
        bufp->chgBit(oldp+1081,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTrapM)
                                 | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
                                    & (0x341U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                                  >> 0x14U))))));
        bufp->chgBit(oldp+1082,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTrapM)
                                 | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
                                    & (0x342U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                                  >> 0x14U))))));
        bufp->chgBit(oldp+1083,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTrapM)
                                 | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
                                    & (0x343U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                                  >> 0x14U))))));
        bufp->chgBit(oldp+1084,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
                                 & (0x306U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                               >> 0x14U)))));
        bufp->chgBit(oldp+1085,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRMWriteM)
                                 & (0x320U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                               >> 0x14U)))));
        bufp->chgCData(oldp+1086,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrm__DOT__entry),6);
        bufp->chgQData(oldp+1087,((((QData)((IData)(
                                                    (1U
                                                     & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__NextCauseM)
                                                        >> 5U))))
                                    << 0x3fU) | (QData)((IData)(
                                                                (0x1fU
                                                                 & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__NextCauseM)))))),64);
        bufp->chgIData(oldp+1089,((0x7dU & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM))),32);
        bufp->chgBit(oldp+1090,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_TW_INT));
        bufp->chgBit(oldp+1091,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_TSR_INT));
        bufp->chgBit(oldp+1092,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_TVM_INT));
        bufp->chgBit(oldp+1093,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MXR_INT));
        bufp->chgBit(oldp+1094,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_SUM_INT));
        bufp->chgBit(oldp+1095,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MPRV_INT));
        bufp->chgCData(oldp+1096,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_FS_INT),2);
        bufp->chgCData(oldp+1097,(((3U == (3U & (IData)(
                                                        (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__CSRWriteValM
                                                         >> 0xbU))))
                                    ? 3U : (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__STATUS_MPP))),2);
        bufp->chgBit(oldp+1098,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MPIE));
        bufp->chgBit(oldp+1099,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_SPIE));
        bufp->chgBit(oldp+1100,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_UBE));
        bufp->chgBit(oldp+1101,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_SBE));
        bufp->chgBit(oldp+1102,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__csrsr__DOT__STATUS_MBE));
        bufp->chgBit(oldp+1103,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__InterruptM)
                                 & (1U == (3U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__MTVEC_REGW))))));
        bufp->chgQData(oldp+1104,(((0xffffffffffffffc0ULL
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
                                                      << 2U))))),64);
        bufp->chgIData(oldp+1106,((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                   >> 7U)),25);
        bufp->chgBit(oldp+1107,((0U == (0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                                 >> 0xfU)))));
        bufp->chgBit(oldp+1108,((0U == (0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                                 >> 7U)))));
        bufp->chgBit(oldp+1109,((1U & ((~ ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__mretM)
                                           | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__EcallFaultM)
                                              | ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__BreakpointFaultM)
                                                 | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__pmd__DOT__wfiM)))))
                                       & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__c__DOT____Vcellout__controlregM____pinNumber6
                                          >> 0x10U)))));
        bufp->chgBit(oldp+1110,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__pmd__DOT__wfiM));
        bufp->chgBit(oldp+1111,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__StallM)
                                 & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__WaitM)
                                    | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__WaitedM)))));
        bufp->chgBit(oldp+1112,((IData)((0x16000000U
                                         == (0xfe000f80U
                                             & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)))));
        bufp->chgBit(oldp+1113,((IData)((0x12000000U
                                         == (0xfe000f80U
                                             & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM)))));
        bufp->chgBit(oldp+1114,(((0x180U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                             >> 0x14U))
                                 & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__pmd__DOT____VdfgRegularize_h18df5dbe_0_2))));
        bufp->chgBit(oldp+1115,(((0x181U == (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__InstrM
                                             >> 0x14U))
                                 & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__pmd__DOT____VdfgRegularize_h18df5dbe_0_2))));
        bufp->chgBit(oldp+1116,((1U & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregD____pinNumber6)
                                       >> 3U))));
        bufp->chgBit(oldp+1117,((1U & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregD____pinNumber6)
                                       >> 2U))));
        bufp->chgBit(oldp+1118,((1U & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregD____pinNumber6)
                                       >> 1U))));
        bufp->chgBit(oldp+1119,((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregD____pinNumber6))));
        bufp->chgBit(oldp+1120,((1U & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregE____pinNumber6)
                                       >> 3U))));
        bufp->chgBit(oldp+1121,((1U & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregE____pinNumber6)
                                       >> 2U))));
        bufp->chgBit(oldp+1122,((1U & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregE____pinNumber6)
                                       >> 1U))));
        bufp->chgBit(oldp+1123,((1U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregE____pinNumber6))));
        bufp->chgBit(oldp+1124,((1U & ((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregE____pinNumber6)
                                       >> 4U))));
        bufp->chgCData(oldp+1125,((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrAccessFaultRawF)
                                    << 2U) | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__immu__DOT__ITLBWalkFaultHeldF))),4);
        bufp->chgCData(oldp+1126,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregD____pinNumber6),4);
        bufp->chgCData(oldp+1127,((((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__IllegalIEUFPUInstrD)
                                    << 4U) | (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregD____pinNumber6))),5);
        bufp->chgCData(oldp+1128,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregE____pinNumber6),5);
        bufp->chgCData(oldp+1129,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__ppr__DOT____Vcellout__faultregM____pinNumber6),5);
        bufp->chgBit(oldp+1130,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__BothInstrAccessFaultM));
        bufp->chgBit(oldp+1131,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__BothInstrPageFaultM));
        bufp->chgSData(oldp+1132,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__PendingIntsM),12);
        bufp->chgSData(oldp+1133,(((IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__WaitedM)
                                    ? 0U : (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__EnabledIntsM))),12);
        bufp->chgSData(oldp+1134,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__trap__DOT__EnabledIntsM),12);
        bufp->chgBit(oldp+1135,(vlSelfRef.testbench__DOT__dut__DOT__resetsync__DOT__mid));
        bufp->chgIData(oldp+1136,(vlSelfRef.testbench__DOT__genblk2__DOT__iromimage__DOT__unnamedblk3__DOT__i),32);
        bufp->chgQData(oldp+1137,(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__priv__DOT__priv__DOT__csr__DOT__counters__DOT__HPMCOUNTER_REGW
                                  [2U]),64);
        bufp->chgCData(oldp+1139,(vlSelfRef.testbench__DOT__stallinjector__DOT__StallDelay),6);
        bufp->chgCData(oldp+1140,(vlSelfRef.testbench__DOT__stallinjector__DOT__StallLength),6);
        bufp->chgQData(oldp+1141,(vlSelfRef.testbench__DOT__watchdog__DOT__PCM),64);
        bufp->chgQData(oldp+1143,(vlSelfRef.testbench__DOT__watchdog__DOT__PCW),64);
        bufp->chgQData(oldp+1145,(vlSelfRef.testbench__DOT__watchdog__DOT__OldPCW),64);
        bufp->chgIData(oldp+1147,(vlSelfRef.testbench__DOT__watchdog__DOT__WatchDogTimerCount),32);
        bufp->chgBit(oldp+1148,(vlSelfRef.testbench__DOT__watchdog__DOT__WatchDogTimeOut));
        bufp->chgQData(oldp+1149,(vlSelfRef.testbench__DOT__watchdog__DOT__LastTrapPC),64);
        bufp->chgIData(oldp+1151,(vlSelfRef.testbench__DOT__watchdog__DOT__SameTrapPCCount),32);
        bufp->chgBit(oldp+1152,(vlSelfRef.testbench__DOT__watchdog__DOT__TrapMD));
        bufp->chgBit(oldp+1153,(vlSelfRef.testbench__DOT__watchdog__DOT__TrapEvent));
        bufp->chgBit(oldp+1154,(vlSelfRef.testbench__DOT__watchdog__DOT__SameTrapPCTimeOut));
        bufp->chgCData(oldp+1155,((0x7fU & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__IROMInstrF)),7);
        bufp->chgBit(oldp+1156,((1U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__IROMInstrF
                                       >> 6U))));
        bufp->chgCData(oldp+1157,((3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__IROMInstrF
                                         >> 5U))),2);
        bufp->chgCData(oldp+1158,((7U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__IROMInstrF
                                         >> 0xcU))),3);
        bufp->chgCData(oldp+1159,((0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__IROMInstrF
                                            >> 2U))),5);
        bufp->chgCData(oldp+1160,((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__IROMInstrF
                                   >> 0x19U)),7);
        bufp->chgSData(oldp+1161,((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__IROMInstrF
                                   >> 0x14U)),12);
        bufp->chgCData(oldp+1162,((0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__IROMInstrF
                                            >> 0x14U))),5);
        bufp->chgCData(oldp+1163,((0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__IROMInstrF
                                            >> 7U))),5);
        bufp->chgCData(oldp+1164,((3U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__IROMInstrF)),2);
        bufp->chgCData(oldp+1165,((0x3fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__IROMInstrF
                                            >> 0xaU))),6);
        bufp->chgBit(oldp+1166,((1U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                               >> 6U)))));
        bufp->chgCData(oldp+1167,((3U & (IData)((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                 >> 5U)))),2);
        bufp->chgCData(oldp+1168,((0x1fU & (IData)(
                                                   (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                    >> 2U)))),5);
        bufp->chgSData(oldp+1169,((0xfffU & (IData)(
                                                    (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                     >> 0x14U)))),12);
        bufp->chgCData(oldp+1170,((3U & (IData)(vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD))),2);
        bufp->chgCData(oldp+1171,((0x3fU & (IData)(
                                                   (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                    >> 0xaU)))),6);
        bufp->chgCData(oldp+1172,((0x7fU & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrE)),7);
        bufp->chgBit(oldp+1173,((1U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrE
                                       >> 6U))));
        bufp->chgCData(oldp+1174,((3U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrE
                                         >> 5U))),2);
        bufp->chgCData(oldp+1175,((7U & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrE
                                         >> 0xcU))),3);
        bufp->chgCData(oldp+1176,((0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrE
                                            >> 2U))),5);
        bufp->chgCData(oldp+1177,((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrE
                                   >> 0x19U)),7);
        bufp->chgSData(oldp+1178,((vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrE
                                   >> 0x14U)),12);
        bufp->chgCData(oldp+1179,((0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrE
                                            >> 0x14U))),5);
        bufp->chgCData(oldp+1180,((0x1fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrE
                                            >> 7U))),5);
        bufp->chgCData(oldp+1181,((3U & vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrE)),2);
        bufp->chgCData(oldp+1182,((0x3fU & (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__InstrE
                                            >> 0xaU))),6);
        bufp->chgCData(oldp+1183,((0x7fU & vlSelfRef.testbench__DOT__InstrM)),7);
        bufp->chgBit(oldp+1184,((1U & (vlSelfRef.testbench__DOT__InstrM
                                       >> 6U))));
        bufp->chgCData(oldp+1185,((3U & (vlSelfRef.testbench__DOT__InstrM
                                         >> 5U))),2);
        bufp->chgCData(oldp+1186,((7U & (vlSelfRef.testbench__DOT__InstrM
                                         >> 0xcU))),3);
        bufp->chgCData(oldp+1187,((0x1fU & (vlSelfRef.testbench__DOT__InstrM
                                            >> 2U))),5);
        bufp->chgCData(oldp+1188,((vlSelfRef.testbench__DOT__InstrM
                                   >> 0x19U)),7);
        bufp->chgSData(oldp+1189,((vlSelfRef.testbench__DOT__InstrM
                                   >> 0x14U)),12);
        bufp->chgCData(oldp+1190,((0x1fU & (vlSelfRef.testbench__DOT__InstrM
                                            >> 0x14U))),5);
        bufp->chgCData(oldp+1191,((0x1fU & (vlSelfRef.testbench__DOT__InstrM
                                            >> 7U))),5);
        bufp->chgCData(oldp+1192,((3U & vlSelfRef.testbench__DOT__InstrM)),2);
        bufp->chgCData(oldp+1193,((0x3fU & (vlSelfRef.testbench__DOT__InstrM
                                            >> 0xaU))),6);
        bufp->chgCData(oldp+1194,((0x7fU & vlSelfRef.testbench__DOT__InstrW)),7);
        bufp->chgBit(oldp+1195,((1U & (vlSelfRef.testbench__DOT__InstrW
                                       >> 6U))));
        bufp->chgCData(oldp+1196,((3U & (vlSelfRef.testbench__DOT__InstrW
                                         >> 5U))),2);
        bufp->chgCData(oldp+1197,((7U & (vlSelfRef.testbench__DOT__InstrW
                                         >> 0xcU))),3);
        bufp->chgCData(oldp+1198,((0x1fU & (vlSelfRef.testbench__DOT__InstrW
                                            >> 2U))),5);
        bufp->chgCData(oldp+1199,((vlSelfRef.testbench__DOT__InstrW
                                   >> 0x19U)),7);
        bufp->chgSData(oldp+1200,((vlSelfRef.testbench__DOT__InstrW
                                   >> 0x14U)),12);
        bufp->chgCData(oldp+1201,((0x1fU & (vlSelfRef.testbench__DOT__InstrW
                                            >> 0x14U))),5);
        bufp->chgCData(oldp+1202,((0x1fU & (vlSelfRef.testbench__DOT__InstrW
                                            >> 7U))),5);
        bufp->chgCData(oldp+1203,((3U & vlSelfRef.testbench__DOT__InstrW)),2);
        bufp->chgCData(oldp+1204,((0x3fU & (vlSelfRef.testbench__DOT__InstrW
                                            >> 0xaU))),6);
    }
    bufp->chgBit(oldp+1205,(vlSelfRef.testbench__DOT__clk));
    bufp->chgBit(oldp+1206,((((2U == (IData)(vlSelfRef.testbench__DOT__CurrState))
                              | (3U == (IData)(vlSelfRef.testbench__DOT__CurrState)))
                             & (std::string{"coremark"}
                                == vlSelfRef.testbench__DOT__TEST))));
    bufp->chgBit(oldp+1207,(vlSelfRef.testbench__DOT__TestBenchReset));
    bufp->chgQData(oldp+1208,(((0U == (0x1fU & (IData)(
                                                       (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                        >> 0xfU))))
                                ? 0ULL : ((0x1eU >=
                                           (0x1fU &
                                            ((IData)(
                                                     (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                      >> 0xfU))
                                             - (IData)(1U))))
                                           ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf
                                          [(0x1fU &
                                            ((IData)(
                                                     (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                      >> 0xfU))
                                             - (IData)(1U)))]
                                           : 0ULL))),64);
    bufp->chgQData(oldp+1210,(((0U == (0x1fU & (IData)(
                                                       (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                        >> 0x14U))))
                                ? 0ULL : ((0x1eU >=
                                           (0x1fU &
                                            ((IData)(
                                                     (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                      >> 0x14U))
                                             - (IData)(1U))))
                                           ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf
                                          [(0x1fU &
                                            ((IData)(
                                                     (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                      >> 0x14U))
                                             - (IData)(1U)))]
                                           : 0ULL))),64);
    bufp->chgQData(oldp+1212,(((0U == (0x1fU & (IData)(
                                                       (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                        >> 7U))))
                                ? 0ULL : ((0x1eU >=
                                           (0x1fU &
                                            ((IData)(
                                                     (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                      >> 7U))
                                             - (IData)(1U))))
                                           ? vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ieu__DOT__dp__DOT__regf__DOT__rf
                                          [(0x1fU &
                                            ((IData)(
                                                     (vlSelfRef.testbench__DOT__dut__DOT__core__DOT__ifu__DOT__decomp__DOT__decomp__DOT__LInstrD
                                                      >> 7U))
                                             - (IData)(1U)))]
                                           : 0ULL))),64);
}

void Vtestbench___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtestbench___024root__trace_cleanup\n"); );
    // Init
    Vtestbench___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtestbench___024root*>(voidSelf);
    Vtestbench__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
}
