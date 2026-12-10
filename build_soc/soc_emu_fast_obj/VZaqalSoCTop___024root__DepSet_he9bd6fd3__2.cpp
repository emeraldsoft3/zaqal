// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VZaqalSoCTop.h for the primary calling header

#include "VZaqalSoCTop__pch.h"
#include "VZaqalSoCTop__Syms.h"
#include "VZaqalSoCTop___024root.h"

void VZaqalSoCTop___024root___nba_sequent__TOP__1(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__2(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__3(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask0(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask0\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 0;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__1(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__2(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__3(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__4(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__5(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__6(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__7(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__8(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask1(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask1\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 1;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__4(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__5(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__6(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__7(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__8(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__9(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__10(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__11(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__12(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask2(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask2\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 2;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__9(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__10(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__11(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__12(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__13(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__14(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__15(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__16(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask3(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask3\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 3;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__13(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__14(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__15(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__16(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__17(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__18(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__19(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask4(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask4\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 4;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__17(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__18(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__19(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__20(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__21(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__22(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask5(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask5\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 5;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__20(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__21(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__22(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__23(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__24(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__25(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__26(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__27(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__28(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__29(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__30(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__31(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__32(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask6(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask6\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 6;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__23(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__24(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__25(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__26(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__27(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__28(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__29(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__30(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__31(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__32(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__33(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__34(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__35(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__36(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__37(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__38(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask7(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask7\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 7;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__33(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__34(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__35(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__36(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__37(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__38(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__39(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__40(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__41(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__42(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__43(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask8(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask8\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 8;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__39(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__40(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__41(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__42(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__43(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__44(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__45(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__46(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask9(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask9\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 9;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__44(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__45(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__46(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__47(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__48(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__49(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask10(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask10\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 10;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__47(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__48(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__49(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__50(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__51(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__52(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask11(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask11\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 11;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__50(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__51(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__52(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__53(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__54(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask12(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask12\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 12;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__53(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__54(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__56(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__57(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask13(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask13\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 13;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__56(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__57(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__59(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__60(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__61(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__62(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__63(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__64(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask14(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask14\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 14;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__59(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__60(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__61(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__62(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__63(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__64(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__65(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__66(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask15(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask15\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 15;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__65(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__66(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__67(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__68(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__69(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__70(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask16(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask16\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 16;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__67(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__68(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__69(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__70(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__71(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__72(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__73(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__74(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__75(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask17(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask17\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 17;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__71(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__72(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__73(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__74(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__75(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__76(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__77(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__78(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask18(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask18\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 18;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__76(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__77(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__78(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__79(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__80(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__81(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask19(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask19\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 19;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__79(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__80(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__81(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__82(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__83(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask20(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask20\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 20;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__82(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__83(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__84(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__85(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask21(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask21\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 21;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__84(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__85(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__86(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__87(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask22(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask22\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 22;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__86(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__87(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__88(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__89(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask23(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask23\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 23;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__88(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__89(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__90(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__91(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask24(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask24\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 24;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__90(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__91(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__92(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask25(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask25\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 25;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__92(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__93(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__94(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask26(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask26\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 26;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__93(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__94(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__95(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask27(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask27\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 27;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__95(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__96(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask28(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask28\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 28;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__96(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__97(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__98(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__99(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__100(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask29(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask29\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 29;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__97(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__98(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__99(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__100(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__101(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__102(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__103(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__104(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask30(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask30\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 30;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__101(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__102(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__103(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__104(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__105(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__106(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask31(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask31\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 31;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__105(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__106(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__107(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__108(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__109(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask32(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask32\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 32;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__107(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__108(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__109(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__110(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__111(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__112(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask33(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask33\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 33;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__110(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__111(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__112(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__113(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__114(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__115(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__116(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask34(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask34\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 34;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__113(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__114(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__115(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__116(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__117(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__118(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask35(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask35\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 35;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__117(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__118(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__119(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__120(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__121(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__122(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask36(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask36\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 36;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__119(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__120(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__121(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__122(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__123(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask37(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask37\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 37;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__123(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__124(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__125(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask38(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask38\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 38;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__124(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__125(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__126(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask39(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask39\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 39;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__126(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__127(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__128(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask40(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask40\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 40;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__127(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__128(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__129(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__130(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__131(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask41(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask41\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 41;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__129(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__130(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__131(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__132(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__133(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__134(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask42(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask42\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 42;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__132(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__133(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__134(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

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

void VZaqalSoCTop___024root___nba_sequent__TOP__142(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__143(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask46(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask46\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 46;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__142(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__143(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__144(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__145(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask47(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask47\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 47;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__144(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__145(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root____Vthread__nba__s0__t0(void* voidSelf, bool even_cycle) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root____Vthread__nba__s0__t0\n"); );
    // Body
    VZaqalSoCTop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VZaqalSoCTop___024root*>(voidSelf);
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VZaqalSoCTop___024root__nba_mtask7(vlSelf);
    vlSelf->__Vm_mtaskstate_12.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_13.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_14.signalUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask4(vlSelf);
    vlSelf->__Vm_mtaskstate_15.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask15(vlSelf);
    vlSelf->__Vm_mtaskstate_20.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_19.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask19(vlSelf);
    vlSelf->__Vm_mtaskstate_23.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_24.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_21.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask21(vlSelf);
    vlSelf->__Vm_mtaskstate_23.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_24.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_18.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask18(vlSelf);
    vlSelf->__Vm_mtaskstate_25.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_27.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_10.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask10(vlSelf);
    vlSelf->__Vm_mtaskstate_22.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask22(vlSelf);
    vlSelf->__Vm_mtaskstate_25.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_27.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_26.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask26(vlSelf);
    vlSelf->__Vm_mtaskstate_34.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_28.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask28(vlSelf);
    vlSelf->__Vm_mtaskstate_29.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_30.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_31.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_32.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_35.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_33.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask33(vlSelf);
    vlSelf->__Vm_mtaskstate_38.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_37.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask37(vlSelf);
    vlSelf->__Vm_mtaskstate_40.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_41.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_45.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_46.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_47.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_39.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask39(vlSelf);
    vlSelf->__Vm_mtaskstate_41.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_44.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_45.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_46.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_47.signalUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask42(vlSelf);
    VZaqalSoCTop___024root__nba_mtask43(vlSelf);
    vlSelf->__Vm_mtaskstate_final__0nba.signalUpstreamDone(even_cycle);
}

void VZaqalSoCTop___024root____Vthread__nba__s0__t1(void* voidSelf, bool even_cycle) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root____Vthread__nba__s0__t1\n"); );
    // Body
    VZaqalSoCTop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VZaqalSoCTop___024root*>(voidSelf);
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VZaqalSoCTop___024root__nba_mtask11(vlSelf);
    vlSelf->__Vm_mtaskstate_14.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_15.signalUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask1(vlSelf);
    vlSelf->__Vm_mtaskstate_10.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_19.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_20.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_12.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask12(vlSelf);
    vlSelf->__Vm_mtaskstate_18.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_19.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_20.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_21.signalUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask0(vlSelf);
    vlSelf->__Vm_mtaskstate_10.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_22.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_17.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask17(vlSelf);
    vlSelf->__Vm_mtaskstate_22.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_24.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_16.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask16(vlSelf);
    vlSelf->__Vm_mtaskstate_26.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_27.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_13.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask13(vlSelf);
    vlSelf->__Vm_mtaskstate_28.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_23.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask23(vlSelf);
    vlSelf->__Vm_mtaskstate_28.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_25.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask25(vlSelf);
    vlSelf->__Vm_mtaskstate_28.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_34.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask34(vlSelf);
    vlSelf->__Vm_mtaskstate_37.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_39.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_29.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask29(vlSelf);
    vlSelf->__Vm_mtaskstate_38.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_41.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask41(vlSelf);
    vlSelf->__Vm_mtaskstate_46.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask46(vlSelf);
    vlSelf->__Vm_mtaskstate_final__0nba.signalUpstreamDone(even_cycle);
}

void VZaqalSoCTop___024root____Vthread__nba__s0__t2(void* voidSelf, bool even_cycle) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root____Vthread__nba__s0__t2\n"); );
    // Body
    VZaqalSoCTop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VZaqalSoCTop___024root*>(voidSelf);
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VZaqalSoCTop___024root__nba_mtask5(vlSelf);
    vlSelf->__Vm_mtaskstate_12.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_14.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_15.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_16.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_17.signalUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask8(vlSelf);
    vlSelf->__Vm_mtaskstate_10.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_13.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_19.signalUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask2(vlSelf);
    vlSelf->__Vm_mtaskstate_10.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_13.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_21.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_20.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask20(vlSelf);
    vlSelf->__Vm_mtaskstate_22.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_23.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_24.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask24(vlSelf);
    vlSelf->__Vm_mtaskstate_25.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_26.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_27.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask27(vlSelf);
    vlSelf->__Vm_mtaskstate_28.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_34.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_32.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask32(vlSelf);
    vlSelf->__Vm_mtaskstate_38.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_39.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_40.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_30.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask30(vlSelf);
    vlSelf->__Vm_mtaskstate_38.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_44.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask44(vlSelf);
    vlSelf->__Vm_mtaskstate_47.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask47(vlSelf);
    vlSelf->__Vm_mtaskstate_final__0nba.signalUpstreamDone(even_cycle);
}

void VZaqalSoCTop___024root____Vthread__nba__s0__t3(void* voidSelf, bool even_cycle) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root____Vthread__nba__s0__t3\n"); );
    // Body
    VZaqalSoCTop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VZaqalSoCTop___024root*>(voidSelf);
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VZaqalSoCTop___024root__nba_mtask9(vlSelf);
    vlSelf->__Vm_mtaskstate_10.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_12.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_13.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_15.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_16.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_17.signalUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask6(vlSelf);
    vlSelf->__Vm_mtaskstate_20.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_14.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask14(vlSelf);
    vlSelf->__Vm_mtaskstate_25.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_26.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_27.signalUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask3(vlSelf);
    vlSelf->__Vm_mtaskstate_33.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_31.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask31(vlSelf);
    vlSelf->__Vm_mtaskstate_37.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_39.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_35.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask35(vlSelf);
    vlSelf->__Vm_mtaskstate_37.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_39.signalUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask36(vlSelf);
    vlSelf->__Vm_mtaskstate_40.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask40(vlSelf);
    vlSelf->__Vm_mtaskstate_45.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask45(vlSelf);
    vlSelf->__Vm_mtaskstate_38.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask38(vlSelf);
    vlSelf->__Vm_mtaskstate_final__0nba.signalUpstreamDone(even_cycle);
}
