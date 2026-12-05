// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VZaqalSoCTop.h for the primary calling header

#include "VZaqalSoCTop__pch.h"
#include "VZaqalSoCTop__Syms.h"
#include "VZaqalSoCTop___024root.h"

void VZaqalSoCTop___024root___nba_sequent__TOP__133(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask42(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask42\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 42;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__133(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__134(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__135(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__136(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__137(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask43(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask43\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 43;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__134(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__135(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__136(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__137(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__138(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__139(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask44(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask44\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 44;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__138(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__139(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__140(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__141(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask45(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask45\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 45;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__140(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__141(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root__nba_mtask12(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask17(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask2(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask22(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask1(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask29(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask32(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask37(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root____Vthread__nba__s0__t0(void* voidSelf, bool even_cycle) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root____Vthread__nba__s0__t0\n"); );
    // Body
    VZaqalSoCTop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VZaqalSoCTop___024root*>(voidSelf);
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VZaqalSoCTop___024root__nba_mtask12(vlSelf);
    vlSelf->__Vm_mtaskstate_16.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_18.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_19.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_17.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask17(vlSelf);
    vlSelf->__Vm_mtaskstate_27.signalUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask2(vlSelf);
    vlSelf->__Vm_mtaskstate_13.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_22.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask22(vlSelf);
    vlSelf->__Vm_mtaskstate_27.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_28.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_30.signalUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask1(vlSelf);
    vlSelf->__Vm_mtaskstate_13.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_29.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask29(vlSelf);
    vlSelf->__Vm_mtaskstate_33.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_34.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_35.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_32.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask32(vlSelf);
    vlSelf->__Vm_mtaskstate_40.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_41.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_37.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask37(vlSelf);
    vlSelf->__Vm_mtaskstate_42.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_44.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask44(vlSelf);
    vlSelf->__Vm_mtaskstate_final__0nba.signalUpstreamDone(even_cycle);
}

void VZaqalSoCTop___024root__nba_mtask8(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask6(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask5(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask21(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask26(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask23(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask28(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask33(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask39(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask38(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root____Vthread__nba__s0__t1(void* voidSelf, bool even_cycle) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root____Vthread__nba__s0__t1\n"); );
    // Body
    VZaqalSoCTop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VZaqalSoCTop___024root*>(voidSelf);
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VZaqalSoCTop___024root__nba_mtask8(vlSelf);
    vlSelf->__Vm_mtaskstate_17.signalUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask6(vlSelf);
    vlSelf->__Vm_mtaskstate_24.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_25.signalUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask5(vlSelf);
    vlSelf->__Vm_mtaskstate_24.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_25.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_21.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask21(vlSelf);
    vlSelf->__Vm_mtaskstate_22.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_24.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_25.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_26.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask26(vlSelf);
    vlSelf->__Vm_mtaskstate_27.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_30.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_23.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask23(vlSelf);
    vlSelf->__Vm_mtaskstate_27.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_29.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_30.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_28.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask28(vlSelf);
    vlSelf->__Vm_mtaskstate_31.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_33.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask33(vlSelf);
    vlSelf->__Vm_mtaskstate_36.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_37.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_40.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_41.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_39.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask39(vlSelf);
    vlSelf->__Vm_mtaskstate_38.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask38(vlSelf);
    vlSelf->__Vm_mtaskstate_42.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask42(vlSelf);
    vlSelf->__Vm_mtaskstate_final__0nba.signalUpstreamDone(even_cycle);
}

void VZaqalSoCTop___024root__nba_mtask10(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask7(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask19(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask18(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask16(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask20(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask24(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask15(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask27(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask13(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask31(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask34(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask41(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask40(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root____Vthread__nba__s0__t2(void* voidSelf, bool even_cycle) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root____Vthread__nba__s0__t2\n"); );
    // Body
    VZaqalSoCTop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VZaqalSoCTop___024root*>(voidSelf);
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VZaqalSoCTop___024root__nba_mtask10(vlSelf);
    vlSelf->__Vm_mtaskstate_14.signalUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask7(vlSelf);
    vlSelf->__Vm_mtaskstate_21.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_19.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask19(vlSelf);
    vlSelf->__Vm_mtaskstate_21.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_18.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask18(vlSelf);
    vlSelf->__Vm_mtaskstate_22.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_23.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_25.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_26.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_16.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask16(vlSelf);
    vlSelf->__Vm_mtaskstate_22.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_23.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_25.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_26.signalUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask20(vlSelf);
    vlSelf->__Vm_mtaskstate_28.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_24.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask24(vlSelf);
    vlSelf->__Vm_mtaskstate_28.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_30.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_15.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask15(vlSelf);
    vlSelf->__Vm_mtaskstate_28.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_27.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask27(vlSelf);
    vlSelf->__Vm_mtaskstate_13.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask13(vlSelf);
    vlSelf->__Vm_mtaskstate_31.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask31(vlSelf);
    vlSelf->__Vm_mtaskstate_32.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_33.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_35.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_34.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask34(vlSelf);
    vlSelf->__Vm_mtaskstate_36.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_37.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_38.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_41.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask41(vlSelf);
    vlSelf->__Vm_mtaskstate_42.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_44.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_45.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_40.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask40(vlSelf);
    vlSelf->__Vm_mtaskstate_42.signalUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask43(vlSelf);
    vlSelf->__Vm_mtaskstate_final__0nba.signalUpstreamDone(even_cycle);
}

void VZaqalSoCTop___024root__nba_mtask11(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask9(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask0(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask3(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask4(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask25(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask14(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask30(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask35(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root__nba_mtask36(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root____Vthread__nba__s0__t3(void* voidSelf, bool even_cycle) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root____Vthread__nba__s0__t3\n"); );
    // Body
    VZaqalSoCTop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VZaqalSoCTop___024root*>(voidSelf);
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VZaqalSoCTop___024root__nba_mtask11(vlSelf);
    vlSelf->__Vm_mtaskstate_15.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_16.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_18.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_19.signalUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask9(vlSelf);
    vlSelf->__Vm_mtaskstate_16.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_18.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_19.signalUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask0(vlSelf);
    vlSelf->__Vm_mtaskstate_13.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_23.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_24.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_26.signalUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask3(vlSelf);
    vlSelf->__Vm_mtaskstate_13.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_23.signalUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask4(vlSelf);
    vlSelf->__Vm_mtaskstate_27.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_28.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_25.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask25(vlSelf);
    vlSelf->__Vm_mtaskstate_27.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_28.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_14.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask14(vlSelf);
    vlSelf->__Vm_mtaskstate_27.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_28.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_30.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask30(vlSelf);
    vlSelf->__Vm_mtaskstate_34.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_35.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask35(vlSelf);
    vlSelf->__Vm_mtaskstate_37.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_38.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_39.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_40.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_41.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_36.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask36(vlSelf);
    vlSelf->__Vm_mtaskstate_45.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask45(vlSelf);
    vlSelf->__Vm_mtaskstate_final__0nba.signalUpstreamDone(even_cycle);
}
