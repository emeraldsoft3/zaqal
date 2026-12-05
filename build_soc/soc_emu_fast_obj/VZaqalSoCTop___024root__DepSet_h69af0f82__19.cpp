// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VZaqalSoCTop.h for the primary calling header

#include "VZaqalSoCTop__pch.h"
#include "VZaqalSoCTop___024root.h"

VL_INLINE_OPT void VZaqalSoCTop___024root___nba_sequent__TOP__33(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root___nba_sequent__TOP__33\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<4>/*127:0*/ __Vtemp_5;
    VlWide<4>/*127:0*/ __Vtemp_8;
    VlWide<4>/*127:0*/ __Vtemp_20;
    // Body
    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_13) {
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x29U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_15;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1351) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_14;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x29U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_13;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1159) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_12;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x29U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_11;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_967) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_10;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x29U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_9;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_775) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_8;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x29U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_7;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_583) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_6;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x29U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_5;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_391) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_4;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x29U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_3;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_199) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_2;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x29U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_1;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_55) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_0;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x22U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1344) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x22U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1152) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x22U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_960) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x22U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_768) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x22U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_576) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x22U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_384) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x22U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_192) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x22U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_48) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_cfi;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x28U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_15;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1350) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_14;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x28U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_13;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1158) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_12;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x28U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_11;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_966) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_10;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x28U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_9;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_774) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_8;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x28U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_7;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_582) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_6;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x28U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_5;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_390) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_4;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x28U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_3;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_198) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_2;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x28U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_1;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_54) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_0;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x21U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1343) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x21U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1151) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x21U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_959) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x21U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_767) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x21U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_575) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x21U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_383) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x21U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_191) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x21U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_47) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_cfi;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x27U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_15;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1349) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_14;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x27U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_13;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1157) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_12;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x27U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_11;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_965) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_10;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x27U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_9;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_773) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_8;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x27U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_7;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_581) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_6;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x27U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_5;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_389) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_4;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x27U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_3;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_197) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_2;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x27U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_1;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_53) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_0;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x20U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1342) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x20U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1150) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x20U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_958) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x20U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_766) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x20U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_574) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x20U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_382) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x20U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_190) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x20U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_46) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_cfi;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x26U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_15;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1348) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_14;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x26U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_13;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1156) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_12;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x26U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_11;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_964) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_10;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x26U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_9;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_772) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_8;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x26U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_7;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_580) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_6;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x26U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_5;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_388) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_4;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x26U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_3;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_196) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_2;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x26U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_1;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_52) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_0;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x1fU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1341) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x1fU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1149) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x1fU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_957) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x1fU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_765) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x1fU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_573) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x1fU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_381) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x1fU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_189) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x1fU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_45) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_cfi;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1310) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1118) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_926) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_734) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_542) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_350) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_158) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_14) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x25U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_15;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1347) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_14;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x25U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_13;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1155) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_12;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x25U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_11;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_963) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_10;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x25U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_9;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_771) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_8;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x25U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_7;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_579) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_6;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x25U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_5;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_387) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_4;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x25U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_3;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_195) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_2;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x25U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_1;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_51) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_0;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x1eU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1340) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x1eU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1148) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x1eU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_956) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x1eU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_764) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x1eU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_572) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x1eU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_380) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x1eU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_188) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x1eU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_44) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_cfi;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x24U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_15;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1346) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_14;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x24U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_13;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1154) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_12;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x24U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_11;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_962) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_10;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x24U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_9;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_770) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_8;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x24U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_7;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_578) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_6;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x24U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_5;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_386) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_4;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x24U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_3;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_194) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_2;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x24U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_1;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_50) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_0;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x1dU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1339) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x1dU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1147) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x1dU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_955) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x1dU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_763) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x1dU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_571) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x1dU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_379) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x1dU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_187) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x1dU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_43) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_cfi;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (1U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_1_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1311) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_1_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (1U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_1_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1119) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_1_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (1U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_1_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_927) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_1_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (1U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_1_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_735) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_1_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (1U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_1_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_543) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_1_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (1U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_1_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_351) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_1_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (1U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_1_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_159) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_1_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (1U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_1_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_15) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_1_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x23U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1345) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x23U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1153) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x23U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_961) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x23U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_769) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x23U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_577) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x23U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_385) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x23U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_193) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x23U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_49) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_cfi;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x1cU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1338) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x1cU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1146) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x1cU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_954) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x1cU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_762) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x1cU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_570) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x1cU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_378) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x1cU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_186) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x1cU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_42) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_cfi;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x1bU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1337) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x1bU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1145) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x1bU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_953) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x1bU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_761) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x1bU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_569) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x1bU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_377) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x1bU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_185) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x1bU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_41) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0xdU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1323) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0xdU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1131) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0xdU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_939) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0xdU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_747) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0xdU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_555) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0xdU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_363) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0xdU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_171) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0xdU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_27) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_cfi;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (6U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1316) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (6U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1124) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (6U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_932) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (6U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_740) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (6U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_548) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (6U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_356) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (6U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_164) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (6U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_20) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x1aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1336) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x1aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1144) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x1aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_952) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x1aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_760) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x1aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_568) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x1aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_376) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x1aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_184) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x1aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_40) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0xfU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1325) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0xfU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1133) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0xfU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_941) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0xfU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_749) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0xfU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_557) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0xfU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_365) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0xfU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_173) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0xfU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_29) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0xbU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1321) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0xbU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1129) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0xbU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_937) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0xbU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_745) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0xbU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_553) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0xbU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_361) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0xbU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_169) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0xbU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_25) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_cfi;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (2U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1312) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (2U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1120) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (2U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_928) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (2U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_736) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (2U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_544) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (2U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_352) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (2U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_160) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (2U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_16) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x10U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1326) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x10U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1134) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x10U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_942) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x10U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_750) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x10U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_558) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x10U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_366) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x10U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_174) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x10U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_30) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0xeU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1324) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0xeU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1132) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0xeU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_940) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0xeU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_748) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0xeU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_556) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0xeU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_364) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0xeU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_172) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0xeU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_28) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_cfi;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (8U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1318) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (8U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1126) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (8U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_934) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (8U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_742) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (8U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_550) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (8U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_358) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (8U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_166) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (8U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_22) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_cfi;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x11U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1327) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x11U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1135) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x11U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_943) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x11U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_751) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x11U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_559) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x11U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_367) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x11U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_175) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x11U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_31) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (9U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1319) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (9U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1127) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (9U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_935) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (9U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_743) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (9U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_551) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (9U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_359) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (9U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_167) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (9U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_23) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_cfi;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x12U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1328) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x12U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1136) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x12U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_944) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x12U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_752) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x12U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_560) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x12U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_368) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x12U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_176) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x12U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_32) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0xaU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1320) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0xaU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1128) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0xaU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_936) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0xaU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_744) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0xaU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_552) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0xaU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_360) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0xaU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_168) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0xaU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_24) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_cfi;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0xcU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1322) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0xcU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1130) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0xcU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_938) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0xcU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_746) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0xcU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_554) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0xcU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_362) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0xcU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_170) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0xcU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_26) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_cfi;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (3U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_3_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1313) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_3_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (3U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_3_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1121) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_3_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (3U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_3_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_929) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_3_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (3U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_3_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_737) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_3_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (3U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_3_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_545) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_3_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (3U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_3_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_353) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_3_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (3U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_3_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_161) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_3_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (3U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_3_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_17) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_3_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x13U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1329) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x13U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1137) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x13U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_945) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x13U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_753) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x13U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_561) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x13U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_369) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x13U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_177) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x13U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_33) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (4U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_4_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1314) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_4_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (4U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_4_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1122) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_4_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (4U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_4_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_930) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_4_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (4U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_4_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_738) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_4_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (4U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_4_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_546) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_4_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (4U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_4_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_354) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_4_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (4U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_4_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_162) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_4_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (4U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_4_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_18) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_4_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x14U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1330) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x14U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1138) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x14U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_946) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x14U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_754) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x14U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_562) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x14U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_370) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x14U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_178) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x14U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_34) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (5U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_5_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1315) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_5_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (5U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_5_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1123) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_5_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (5U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_5_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_931) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_5_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (5U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_5_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_739) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_5_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (5U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_5_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_547) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_5_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (5U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_5_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_355) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_5_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (5U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_5_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_163) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_5_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (5U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_5_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_19) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_5_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x15U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1331) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x15U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1139) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x15U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_947) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x15U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_755) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x15U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_563) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x15U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_371) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x15U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_179) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x15U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_35) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x16U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_22_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1332) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_22_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x16U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_22_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1140) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_22_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x16U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_22_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_948) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_22_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x16U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_22_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_756) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_22_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x16U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_22_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_564) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_22_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x16U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_22_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_372) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_22_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x16U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_22_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_180) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_22_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x16U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_22_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_36) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_22_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (7U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1317) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (7U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1125) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (7U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_933) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (7U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_741) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (7U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_549) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (7U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_357) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (7U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_165) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (7U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_21) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_cfi;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x17U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_23_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1333) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_23_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x17U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_23_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1141) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_23_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x17U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_23_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_949) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_23_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x17U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_23_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_757) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_23_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x17U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_23_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_565) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_23_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x17U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_23_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_373) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_23_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x17U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_23_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_181) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_23_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x17U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_23_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_37) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_23_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x18U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_24_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1334) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_24_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x18U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_24_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1142) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_24_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x18U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_24_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_950) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_24_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x18U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_24_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_758) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_24_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x18U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_24_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_566) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_24_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x18U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_24_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_374) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_24_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x18U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_24_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_182) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_24_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x18U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_24_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_38) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_24_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x19U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1335) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x19U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1143) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x19U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_951) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x19U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_759) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x19U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_567) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x19U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_375) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x19U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_183) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x19U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_39) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x2aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_15;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1352) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_14;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x2aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_13;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1160) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_12;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x2aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_11;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_968) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_10;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x2aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_9;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_776) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_8;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x2aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_7;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_584) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_6;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x2aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_5;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_392) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_4;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x2aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_3;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_200) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_2;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x2aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_1;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_56) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_0;
        }
    }
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_int_3_uop_inst_raw 
        = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_403)
             ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_0_uop_uop_inst_raw
             : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_407)
                        ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_1_uop_uop_inst_raw
                        : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_411)
                                   ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_2_uop_uop_inst_raw
                                   : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_415)
                                              ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_3_uop_uop_inst_raw
                                              : 0U) 
                                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_419)
                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_4_uop_uop_inst_raw
                                                 : 0U) 
                                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_423)
                                                    ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_5_uop_uop_inst_raw
                                                    : 0U) 
                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_427)
                                                       ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_6_uop_uop_inst_raw
                                                       : 0U) 
                                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_431)
                                                          ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_7_uop_uop_inst_raw
                                                          : 0U) 
                                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_435)
                                                             ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_8_uop_uop_inst_raw
                                                             : 0U) 
                                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_439)
                                                                ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_9_uop_uop_inst_raw
                                                                : 0U) 
                                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_443)
                                                                   ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_10_uop_uop_inst_raw
                                                                   : 0U) 
                                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_447)
                                                                      ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_11_uop_uop_inst_raw
                                                                      : 0U) 
                                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_451)
                                                                         ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_12_uop_uop_inst_raw
                                                                         : 0U) 
                                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_455)
                                                                            ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_13_uop_uop_inst_raw
                                                                            : 0U) 
                                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_459)
                                                                               ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_14_uop_uop_inst_raw
                                                                               : 0U) 
                                                                             | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_463)
                                                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_15_uop_uop_inst_raw
                                                                                 : 0U))))))))))))))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_agu_uop_2_uop_epoch 
        = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_mem_2_uop_epoch;
    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___exec_io_fp_in_3_ready) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_3_decode_is_fcvt_i2f 
            = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_403) 
                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_is_fcvt_i2f)) 
               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_407) 
                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_is_fcvt_i2f)) 
                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_411) 
                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_is_fcvt_i2f)) 
                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_415) 
                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_is_fcvt_i2f)) 
                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_419) 
                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_is_fcvt_i2f)) 
                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_423) 
                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_is_fcvt_i2f)) 
                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_427) 
                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_is_fcvt_i2f)) 
                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_431) 
                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_is_fcvt_i2f)) 
                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_435) 
                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_is_fcvt_i2f)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_439) 
                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_is_fcvt_i2f)) 
                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_443) 
                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_is_fcvt_i2f)) 
                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_447) 
                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_is_fcvt_i2f)) 
                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_451) 
                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_is_fcvt_i2f)) 
                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_455) 
                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_is_fcvt_i2f)) 
                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_459) 
                                                          & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_is_fcvt_i2f)) 
                                                         | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_463) 
                                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_is_fcvt_i2f)))))))))))))))));
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_3_decode_is_fmv_d_x 
            = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_403) 
                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_is_fmv_d_x)) 
               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_407) 
                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_is_fmv_d_x)) 
                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_411) 
                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_is_fmv_d_x)) 
                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_415) 
                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_is_fmv_d_x)) 
                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_419) 
                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_is_fmv_d_x)) 
                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_423) 
                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_is_fmv_d_x)) 
                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_427) 
                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_is_fmv_d_x)) 
                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_431) 
                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_is_fmv_d_x)) 
                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_435) 
                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_is_fmv_d_x)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_439) 
                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_is_fmv_d_x)) 
                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_443) 
                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_is_fmv_d_x)) 
                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_447) 
                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_is_fmv_d_x)) 
                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_451) 
                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_is_fmv_d_x)) 
                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_455) 
                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_is_fmv_d_x)) 
                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_459) 
                                                          & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_is_fmv_d_x)) 
                                                         | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_463) 
                                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_is_fmv_d_x)))))))))))))))));
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_3_decode_is_fmv_w_x 
            = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_403) 
                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_is_fmv_w_x)) 
               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_407) 
                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_is_fmv_w_x)) 
                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_411) 
                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_is_fmv_w_x)) 
                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_415) 
                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_is_fmv_w_x)) 
                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_419) 
                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_is_fmv_w_x)) 
                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_423) 
                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_is_fmv_w_x)) 
                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_427) 
                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_is_fmv_w_x)) 
                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_431) 
                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_is_fmv_w_x)) 
                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_435) 
                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_is_fmv_w_x)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_439) 
                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_is_fmv_w_x)) 
                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_443) 
                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_is_fmv_w_x)) 
                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_447) 
                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_is_fmv_w_x)) 
                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_451) 
                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_is_fmv_w_x)) 
                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_455) 
                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_is_fmv_w_x)) 
                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_459) 
                                                          & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_is_fmv_w_x)) 
                                                         | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_463) 
                                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_is_fmv_w_x)))))))))))))))));
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_3_uop_inst_raw 
            = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_403)
                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_uop_inst_raw
                 : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_407)
                            ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_uop_inst_raw
                            : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_411)
                                       ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_uop_inst_raw
                                       : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_415)
                                                  ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_uop_inst_raw
                                                  : 0U) 
                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_419)
                                                     ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_uop_inst_raw
                                                     : 0U) 
                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_423)
                                                        ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_uop_inst_raw
                                                        : 0U) 
                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_427)
                                                           ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_uop_inst_raw
                                                           : 0U) 
                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_431)
                                                              ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_uop_inst_raw
                                                              : 0U) 
                                                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_435)
                                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_uop_inst_raw
                                                                 : 0U) 
                                                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_439)
                                                                    ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_uop_inst_raw
                                                                    : 0U) 
                                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_443)
                                                                       ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_uop_inst_raw
                                                                       : 0U) 
                                                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_447)
                                                                          ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_uop_inst_raw
                                                                          : 0U) 
                                                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_451)
                                                                             ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_uop_inst_raw
                                                                             : 0U) 
                                                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_455)
                                                                                ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_uop_inst_raw
                                                                                : 0U) 
                                                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_459)
                                                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_uop_inst_raw
                                                                                 : 0U) 
                                                                                | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_463)
                                                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_uop_inst_raw
                                                                                 : 0U))))))))))))))));
    }
    if (vlSelfRef.reset) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__res_s = 0U;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dtlb_miss_pc = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dtlb_miss_ftq = 0U;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dtlb_miss_snap = 0U;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dtlb_miss_epoch = 0U;
        vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__state = 0U;
        vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__count = 0U;
        vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__res_e = 0U;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__res_m = 0ULL;
        vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__rem_reg = 0ULL;
        vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__quo_reg = 0ULL;
        vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[0U] = 0U;
        vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[1U] = 0U;
        vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[2U] = 0U;
        vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[3U] = 0U;
        vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__D_reg[0U] = 0U;
        vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__D_reg[1U] = 0U;
        vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__D_reg[2U] = 0U;
        vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__D_reg[3U] = 0U;
        vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__Q_reg[0U] = 0U;
        vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__Q_reg[1U] = 0U;
        vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__Q_reg[2U] = 0U;
        vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__Q_reg[3U] = 0U;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_913 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1092 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_912 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1091 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_911 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1090 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_910 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1089 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1088 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1087 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1086 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_906 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1085 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1084 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1083 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1082 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1065 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1064 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1063 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_883 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1062 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1061 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1060 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1059 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1047 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_867 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1046 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_866 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1045 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_865 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1044 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_864 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1031 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_851 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1030 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1029 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1028 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1027 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1026 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_846 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1013 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_833 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1012 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_832 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1011 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_831 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1010 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_830 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_818 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_997 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_996 = 0ULL;
    } else {
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT___GEN_2) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__res_s 
                = (1U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_3_decode_is_fsqrt)
                          ? ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_3_decode_is_fp_double)
                              ? (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9 
                                         >> 0x3fU))
                              : (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9 
                                         >> 0x1fU)))
                          : ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_3_decode_is_fp_double)
                              ? ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9 
                                          >> 0x3fU)) 
                                 ^ (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_10 
                                            >> 0x3fU)))
                              : ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9 
                                          >> 0x1fU)) 
                                 ^ (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_10 
                                            >> 0x1fU))))));
        }
        if ((0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dtlb_state))) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__cand_valid) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dtlb_miss_pc 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___GEN_16[
                                        (((IData)(0x3fU) 
                                          + (0xffU 
                                             & VL_SHIFTL_III(8,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 6U))) 
                                         >> 5U)])) 
                        << ((0U == (0x1fU & VL_SHIFTL_III(8,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 6U)))
                             ? 0x20U : ((IData)(0x40U) 
                                        - (0x1fU & 
                                           VL_SHIFTL_III(8,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 6U))))) 
                       | (((0U == (0x1fU & VL_SHIFTL_III(8,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 6U)))
                            ? 0ULL : ((QData)((IData)(
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___GEN_16[
                                                      (((IData)(0x1fU) 
                                                        + 
                                                        (0xffU 
                                                         & VL_SHIFTL_III(8,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 6U))) 
                                                       >> 5U)])) 
                                      << ((IData)(0x20U) 
                                          - (0x1fU 
                                             & VL_SHIFTL_III(8,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 6U))))) 
                          | ((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___GEN_16[
                                             (7U & 
                                              (VL_SHIFTL_III(8,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 6U) 
                                               >> 5U))])) 
                             >> (0x1fU & VL_SHIFTL_III(8,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 6U)))));
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dtlb_miss_ftq 
                    = ((0x17U >= (0x1fU & ((IData)(6U) 
                                           * (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane))))
                        ? (0x3fU & (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___GEN_17 
                                    >> (0x1fU & ((IData)(6U) 
                                                 * (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane)))))
                        : 0U);
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dtlb_miss_snap 
                    = (0xffU & (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___GEN_19 
                                >> (0x1fU & VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 3U))));
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dtlb_miss_epoch 
                    = (1U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___GEN_18) 
                             >> (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane)));
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dtlb_flushed_by_older) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__older_not_flushed) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dtlb_miss_pc 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__older_miss_pc;
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dtlb_miss_ftq 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__older_miss_ftq;
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dtlb_miss_snap 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__older_miss_snap;
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dtlb_miss_epoch 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__older_miss_epoch;
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__cand_valid) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dtlb_miss_pc 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___GEN_16[
                                        (((IData)(0x3fU) 
                                          + (0xffU 
                                             & VL_SHIFTL_III(8,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 6U))) 
                                         >> 5U)])) 
                        << ((0U == (0x1fU & VL_SHIFTL_III(8,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 6U)))
                             ? 0x20U : ((IData)(0x40U) 
                                        - (0x1fU & 
                                           VL_SHIFTL_III(8,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 6U))))) 
                       | (((0U == (0x1fU & VL_SHIFTL_III(8,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 6U)))
                            ? 0ULL : ((QData)((IData)(
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___GEN_16[
                                                      (((IData)(0x1fU) 
                                                        + 
                                                        (0xffU 
                                                         & VL_SHIFTL_III(8,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 6U))) 
                                                       >> 5U)])) 
                                      << ((IData)(0x20U) 
                                          - (0x1fU 
                                             & VL_SHIFTL_III(8,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 6U))))) 
                          | ((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___GEN_16[
                                             (7U & 
                                              (VL_SHIFTL_III(8,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 6U) 
                                               >> 5U))])) 
                             >> (0x1fU & VL_SHIFTL_III(8,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 6U)))));
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dtlb_miss_ftq 
                    = ((0x17U >= (0x1fU & ((IData)(6U) 
                                           * (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane))))
                        ? (0x3fU & (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___GEN_17 
                                    >> (0x1fU & ((IData)(6U) 
                                                 * (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane)))))
                        : 0U);
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dtlb_miss_snap 
                    = (0xffU & (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___GEN_19 
                                >> (0x1fU & VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 3U))));
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dtlb_miss_epoch 
                    = (1U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___GEN_18) 
                             >> (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane)));
            }
        } else if ((1U & (~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___GEN_35)))) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___GEN_92) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dtlb_miss_pc 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___GEN_16[
                                        (((IData)(0x3fU) 
                                          + (0xffU 
                                             & VL_SHIFTL_III(8,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 6U))) 
                                         >> 5U)])) 
                        << ((0U == (0x1fU & VL_SHIFTL_III(8,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 6U)))
                             ? 0x20U : ((IData)(0x40U) 
                                        - (0x1fU & 
                                           VL_SHIFTL_III(8,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 6U))))) 
                       | (((0U == (0x1fU & VL_SHIFTL_III(8,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 6U)))
                            ? 0ULL : ((QData)((IData)(
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___GEN_16[
                                                      (((IData)(0x1fU) 
                                                        + 
                                                        (0xffU 
                                                         & VL_SHIFTL_III(8,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 6U))) 
                                                       >> 5U)])) 
                                      << ((IData)(0x20U) 
                                          - (0x1fU 
                                             & VL_SHIFTL_III(8,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 6U))))) 
                          | ((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___GEN_16[
                                             (7U & 
                                              (VL_SHIFTL_III(8,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 6U) 
                                               >> 5U))])) 
                             >> (0x1fU & VL_SHIFTL_III(8,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 6U)))));
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dtlb_miss_ftq 
                    = ((0x17U >= (0x1fU & ((IData)(6U) 
                                           * (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane))))
                        ? (0x3fU & (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___GEN_17 
                                    >> (0x1fU & ((IData)(6U) 
                                                 * (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane)))))
                        : 0U);
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dtlb_miss_snap 
                    = (0xffU & (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___GEN_19 
                                >> (0x1fU & VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 3U))));
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dtlb_miss_epoch 
                    = (1U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___GEN_18) 
                             >> (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane)));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___GEN_98) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___GEN_97) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dtlb_miss_pc 
                        = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__older_miss_pc;
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dtlb_miss_ftq 
                        = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__older_miss_ftq;
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dtlb_miss_snap 
                        = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__older_miss_snap;
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dtlb_miss_epoch 
                        = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__older_miss_epoch;
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__cand_older_than_curr) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dtlb_miss_pc 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___GEN_16[
                                            (((IData)(0x3fU) 
                                              + (0xffU 
                                                 & VL_SHIFTL_III(8,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 6U))) 
                                             >> 5U)])) 
                            << ((0U == (0x1fU & VL_SHIFTL_III(8,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 6U)))
                                 ? 0x20U : ((IData)(0x40U) 
                                            - (0x1fU 
                                               & VL_SHIFTL_III(8,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 6U))))) 
                           | (((0U == (0x1fU & VL_SHIFTL_III(8,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 6U)))
                                ? 0ULL : ((QData)((IData)(
                                                          vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___GEN_16[
                                                          (((IData)(0x1fU) 
                                                            + 
                                                            (0xffU 
                                                             & VL_SHIFTL_III(8,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 6U))) 
                                                           >> 5U)])) 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & VL_SHIFTL_III(8,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 6U))))) 
                              | ((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___GEN_16[
                                                 (7U 
                                                  & (VL_SHIFTL_III(8,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 6U) 
                                                     >> 5U))])) 
                                 >> (0x1fU & VL_SHIFTL_III(8,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 6U)))));
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dtlb_miss_ftq 
                        = ((0x17U >= (0x1fU & ((IData)(6U) 
                                               * (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane))))
                            ? (0x3fU & (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___GEN_17 
                                        >> (0x1fU & 
                                            ((IData)(6U) 
                                             * (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane)))))
                            : 0U);
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dtlb_miss_snap 
                        = (0xffU & (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___GEN_19 
                                    >> (0x1fU & VL_SHIFTL_III(5,32,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane), 3U))));
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dtlb_miss_epoch 
                        = (1U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___GEN_18) 
                                 >> (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__oldest_miss_lane)));
                }
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___fpdiv_io_flush_T_2) {
            vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__state = 0U;
        } else if ((0U != (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__state))) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT___GEN_3) {
                if ((1U & (~ ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__is_sqrt_reg)
                               ? (0U != (((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[0U] 
                                           | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[1U]) 
                                          | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[2U]) 
                                         | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[3U]))
                               : (0U != (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__count)))))) {
                    vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__state = 2U;
                }
            } else if ((2U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__state))) {
                vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__state = 0U;
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT___GEN_1) {
            vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__state = 1U;
        }
        if ((0U != (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__state))) {
            if ((1U & (~ (((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT___GEN_3)) 
                           | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__is_sqrt_reg)) 
                          | (~ (0U != (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__count))))))) {
                vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__count 
                    = (0xffU & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__count) 
                                - (IData)(1U)));
            }
            if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT___GEN_3) 
                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__is_sqrt_reg)) 
                 & (0U != (((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[0U] 
                             | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[1U]) 
                            | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[2U]) 
                           | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[3U])))) {
                vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[0U] 
                    = ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[1U] 
                        << 0x1eU) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[0U] 
                                     >> 2U));
                vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[1U] 
                    = ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[2U] 
                        << 0x1eU) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[1U] 
                                     >> 2U));
                vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[2U] 
                    = ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[3U] 
                        << 0x1eU) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[2U] 
                                     >> 2U));
                vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[3U] 
                    = (0x3ffU & (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[3U] 
                                 >> 2U));
                VL_ADD_W(4, __Vtemp_5, vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT___GEN, vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg);
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT___GEN_0) {
                    vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__Q_reg[0U] 
                        = __Vtemp_5[0U];
                    vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__Q_reg[1U] 
                        = __Vtemp_5[1U];
                    vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__Q_reg[2U] 
                        = __Vtemp_5[2U];
                    vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__Q_reg[3U] 
                        = (0xfffU & __Vtemp_5[3U]);
                } else {
                    vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__Q_reg[0U] 
                        = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT___GEN[0U];
                    vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__Q_reg[1U] 
                        = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT___GEN[1U];
                    vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__Q_reg[2U] 
                        = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT___GEN[2U];
                    vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__Q_reg[3U] 
                        = (0xfffU & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT___GEN[3U]);
                }
            }
            if ((1U & (~ (((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT___GEN_3)) 
                           | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__is_sqrt_reg)) 
                          | (0U != (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__count)))))) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__is_dp_reg) {
                    if ((1U & (~ (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__quo_reg 
                                          >> 0x35U))))) {
                        vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__res_e 
                            = (0xfffU & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__res_e) 
                                         - (IData)(1U)));
                    }
                } else if ((1U & (~ (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__quo_reg 
                                             >> 0x18U))))) {
                    vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__res_e 
                        = (0xfffU & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__res_e) 
                                     - (IData)(1U)));
                }
            }
            if (((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT___GEN_3) 
                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__is_sqrt_reg)) 
                  & (0U != (((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[0U] 
                              | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[1U]) 
                             | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[2U]) 
                            | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[3U]))) 
                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT___GEN_0))) {
                VL_SUB_W(4, __Vtemp_8, vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__D_reg, vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT___D_reg_T_8);
                vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__D_reg[0U] 
                    = __Vtemp_8[0U];
                vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__D_reg[1U] 
                    = __Vtemp_8[1U];
                vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__D_reg[2U] 
                    = __Vtemp_8[2U];
                vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__D_reg[3U] 
                    = (0xfffU & __Vtemp_8[3U]);
            }
            if ((1U & (~ ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT___GEN_3)) 
                          | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__is_sqrt_reg))))) {
                vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__rem_reg 
                    = (0xfffffffffffffeULL & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__rem_ge_div)
                                                ? (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__rem_reg 
                                                   - vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__divisor)
                                                : vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__rem_reg) 
                                              << 1U));
                vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__quo_reg 
                    = ((0xfffffffffffffeULL & (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__quo_reg 
                                               << 1U)) 
                       | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__rem_ge_div)));
            }
        } else {
            if ((1U & (~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT___GEN_4)))) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_3_decode_is_fp_double) {
                    vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__count = 0x36U;
                    vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__rem_reg 
                        = (((QData)((IData)((0U != 
                                             (0x7ffU 
                                              & (IData)(
                                                        (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9 
                                                         >> 0x34U)))))) 
                            << 0x34U) | (0xfffffffffffffULL 
                                         & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9));
                } else {
                    vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__count = 0x19U;
                    vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__rem_reg 
                        = (((QData)((IData)((0U != 
                                             (0xffU 
                                              & (IData)(
                                                        (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9 
                                                         >> 0x17U)))))) 
                            << 0x17U) | (QData)((IData)(
                                                        (0x7fffffU 
                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9)))));
                }
                vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__quo_reg = 0ULL;
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT___GEN_1) {
                vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__res_e 
                    = (0xfffU & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_3_decode_is_fsqrt)
                                  ? ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_3_decode_is_fp_double)
                                      ? ((IData)(0x3ffU) 
                                         + (0xfffU 
                                            & (((0x7ffU 
                                                 & (IData)(
                                                           (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9 
                                                            >> 0x34U))) 
                                                - (IData)(0x3ffU)) 
                                               >> 1U)))
                                      : ((IData)(0x7fU) 
                                         + (0xfffU 
                                            & (((0xffU 
                                                 & (IData)(
                                                           (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9 
                                                            >> 0x17U))) 
                                                - (IData)(0x7fU)) 
                                               >> 1U))))
                                  : ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_3_decode_is_fp_double)
                                      ? ((IData)(0x3ffU) 
                                         + ((0x7ffU 
                                             & (IData)(
                                                       (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9 
                                                        >> 0x34U))) 
                                            - (0x7ffU 
                                               & (IData)(
                                                         (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_10 
                                                          >> 0x34U)))))
                                      : ((IData)(0x7fU) 
                                         + ((0xe00U 
                                             & ((- (IData)(
                                                           (1U 
                                                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT___res_e_T_14) 
                                                               >> 8U)))) 
                                                << 9U)) 
                                            | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT___res_e_T_14))))));
            }
            if (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT___GEN_1) 
                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_3_decode_is_fsqrt))) {
                vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[0U] = 0U;
                vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[1U] 
                    = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_3_decode_is_fp_double)
                        ? 0U : 0x4000U);
                vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[2U] = 0U;
                if ((1U & ((0xffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9 
                                             >> 0x17U))) 
                           - (IData)(1U)))) {
                    __Vtemp_20[1U] = (((IData)((QData)((IData)(
                                                               (0U 
                                                                != 
                                                                (0xffU 
                                                                 & (IData)(
                                                                           (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9 
                                                                            >> 0x17U))))))) 
                                       << 0xfU) | (IData)(
                                                          (((QData)((IData)(
                                                                            (0x7fffffU 
                                                                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9)))) 
                                                            << 0x18U) 
                                                           >> 0x20U)));
                    __Vtemp_20[2U] = (((IData)((QData)((IData)(
                                                               (0U 
                                                                != 
                                                                (0xffU 
                                                                 & (IData)(
                                                                           (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9 
                                                                            >> 0x17U))))))) 
                                       >> 0x11U) | 
                                      ((IData)(((QData)((IData)(
                                                                (0U 
                                                                 != 
                                                                 (0xffU 
                                                                  & (IData)(
                                                                            (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9 
                                                                             >> 0x17U)))))) 
                                                >> 0x20U)) 
                                       << 0xfU));
                } else {
                    __Vtemp_20[1U] = (((IData)((QData)((IData)(
                                                               (0U 
                                                                != 
                                                                (0xffU 
                                                                 & (IData)(
                                                                           (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9 
                                                                            >> 0x17U))))))) 
                                       << 0xeU) | (IData)(
                                                          (((QData)((IData)(
                                                                            (0x7fffffU 
                                                                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9)))) 
                                                            << 0x17U) 
                                                           >> 0x20U)));
                    __Vtemp_20[2U] = (((IData)((QData)((IData)(
                                                               (0U 
                                                                != 
                                                                (0xffU 
                                                                 & (IData)(
                                                                           (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9 
                                                                            >> 0x17U))))))) 
                                       >> 0x12U) | 
                                      ((IData)(((QData)((IData)(
                                                                (0U 
                                                                 != 
                                                                 (0xffU 
                                                                  & (IData)(
                                                                            (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9 
                                                                             >> 0x17U)))))) 
                                                >> 0x20U)) 
                                       << 0xeU));
                }
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_3_decode_is_fp_double) {
                    vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[3U] = 0x100U;
                    vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__D_reg[0U] = 0U;
                    if ((1U & ((0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9 
                                                  >> 0x34U))) 
                               - (IData)(1U)))) {
                        vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__D_reg[1U] 
                            = ((IData)((0xfffffffffffffULL 
                                        & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9)) 
                               << 0x15U);
                        vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__D_reg[2U] 
                            = (((IData)((0xfffffffffffffULL 
                                         & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9)) 
                                >> 0xbU) | ((IData)(
                                                    ((0xfffffffffffffULL 
                                                      & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9) 
                                                     >> 0x20U)) 
                                            << 0x15U));
                        vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__D_reg[3U] 
                            = (((0U != (0x7ffU & (IData)(
                                                         (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9 
                                                          >> 0x34U)))) 
                                << 9U) | ((IData)((
                                                   (0xfffffffffffffULL 
                                                    & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9) 
                                                   >> 0x20U)) 
                                          >> 0xbU));
                    } else {
                        vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__D_reg[1U] 
                            = ((IData)((0xfffffffffffffULL 
                                        & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9)) 
                               << 0x14U);
                        vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__D_reg[2U] 
                            = (((IData)((0xfffffffffffffULL 
                                         & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9)) 
                                >> 0xcU) | ((IData)(
                                                    ((0xfffffffffffffULL 
                                                      & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9) 
                                                     >> 0x20U)) 
                                            << 0x14U));
                        vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__D_reg[3U] 
                            = (((0U != (0x7ffU & (IData)(
                                                         (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9 
                                                          >> 0x34U)))) 
                                << 8U) | ((IData)((
                                                   (0xfffffffffffffULL 
                                                    & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9) 
                                                   >> 0x20U)) 
                                          >> 0xcU));
                    }
                } else {
                    vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[3U] = 0U;
                    if ((1U & ((0xffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9 
                                                 >> 0x17U))) 
                               - (IData)(1U)))) {
                        vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__D_reg[0U] 
                            = (IData)(((QData)((IData)(
                                                       (0x7fffffU 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9)))) 
                                       << 0x18U));
                        vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__D_reg[1U] 
                            = __Vtemp_20[1U];
                        vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__D_reg[2U] 
                            = __Vtemp_20[2U];
                        vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__D_reg[3U] 
                            = ((IData)(((QData)((IData)(
                                                        (0U 
                                                         != 
                                                         (0xffU 
                                                          & (IData)(
                                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9 
                                                                     >> 0x17U)))))) 
                                        >> 0x20U)) 
                               >> 0x11U);
                    } else {
                        vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__D_reg[0U] 
                            = (IData)(((QData)((IData)(
                                                       (0x7fffffU 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9)))) 
                                       << 0x17U));
                        vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__D_reg[1U] 
                            = __Vtemp_20[1U];
                        vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__D_reg[2U] 
                            = __Vtemp_20[2U];
                        vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__D_reg[3U] 
                            = ((IData)(((QData)((IData)(
                                                        (0U 
                                                         != 
                                                         (0xffU 
                                                          & (IData)(
                                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_fp_rdata_9 
                                                                     >> 0x17U)))))) 
                                        >> 0x20U)) 
                               >> 0x12U);
                    }
                }
                vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__Q_reg[0U] = 0U;
                vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__Q_reg[1U] = 0U;
                vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__Q_reg[2U] = 0U;
                vlSelfRef.__Vdly__ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__Q_reg[3U] = 0U;
            }
        }
        if (((0U != (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__state)) 
             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT___GEN_3))) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__is_sqrt_reg) {
                if ((1U & (~ (0U != (((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[0U] 
                                       | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[1U]) 
                                      | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[2U]) 
                                     | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__bit_reg[3U]))))) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__res_m 
                        = (0xfffffffffffffULL & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__is_dp_reg)
                                                  ? 
                                                 (((QData)((IData)(
                                                                   vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__Q_reg[1U])) 
                                                   << 0x20U) 
                                                  | (QData)((IData)(
                                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__Q_reg[0U])))
                                                  : (QData)((IData)(
                                                                    (0x7fffffU 
                                                                     & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__Q_reg[0U])))));
                }
            } else if ((1U & (~ (0U != (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__count))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__res_m 
                    = (0xfffffffffffffULL & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__is_dp_reg)
                                              ? ((1U 
                                                  & (IData)(
                                                            (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__quo_reg 
                                                             >> 0x35U)))
                                                  ? 
                                                 (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__quo_reg 
                                                  >> 1U)
                                                  : vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__quo_reg)
                                              : (QData)((IData)(
                                                                (0x7fffffU 
                                                                 & ((1U 
                                                                     & (IData)(
                                                                               (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__quo_reg 
                                                                                >> 0x18U)))
                                                                     ? (IData)(
                                                                               (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__quo_reg 
                                                                                >> 1U))
                                                                     : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__quo_reg)))))));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_wen) {
            if ((0x391U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_913 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x391U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_913 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x391U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_913 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x391U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_913 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x391U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_913 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x391U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_913 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x391U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_913 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x391U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_913 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x444U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1092 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x444U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1092 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x444U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1092 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x444U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1092 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x444U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1092 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x444U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1092 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x444U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1092 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x444U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1092 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x390U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_912 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x390U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_912 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x390U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_912 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x390U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_912 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x390U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_912 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x390U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_912 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x390U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_912 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x390U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_912 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x443U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1091 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x443U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1091 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x443U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1091 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x443U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1091 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x443U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1091 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x443U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1091 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x443U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1091 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x443U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1091 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x38fU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_911 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x38fU == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_911 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x38fU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_911 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x38fU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_911 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x38fU]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_911 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x38fU]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_911 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x38fU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_911 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x38fU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_911 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x442U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1090 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x442U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1090 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x442U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1090 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x442U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1090 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x442U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1090 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x442U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1090 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x442U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1090 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x442U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1090 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x38eU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_910 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x38eU == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_910 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x38eU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_910 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x38eU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_910 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x38eU]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_910 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x38eU]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_910 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x38eU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_910 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x38eU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_910 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x441U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1089 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x441U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1089 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x441U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1089 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x441U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1089 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x441U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1089 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x441U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1089 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x441U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1089 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x441U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1089 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x440U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1088 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x440U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1088 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x440U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1088 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x440U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1088 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x440U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1088 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x440U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1088 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x440U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1088 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x440U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1088 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x43fU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1087 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x43fU == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1087 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x43fU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1087 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x43fU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1087 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x43fU]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1087 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x43fU]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1087 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x43fU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1087 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x43fU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1087 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x43eU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1086 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x43eU == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1086 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x43eU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1086 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x43eU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1086 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x43eU]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1086 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x43eU]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1086 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x43eU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1086 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x43eU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1086 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x38aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_906 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x38aU == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_906 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x38aU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_906 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x38aU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_906 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x38aU]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_906 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x38aU]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_906 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x38aU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_906 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x38aU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_906 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x43dU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1085 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x43dU == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1085 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x43dU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1085 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x43dU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1085 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x43dU]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1085 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x43dU]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1085 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x43dU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1085 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x43dU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1085 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x43cU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1084 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x43cU == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1084 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x43cU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1084 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x43cU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1084 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x43cU]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1084 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x43cU]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1084 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x43cU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1084 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x43cU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1084 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x43bU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1083 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x43bU == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1083 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x43bU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1083 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x43bU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1083 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x43bU]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1083 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x43bU]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1083 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x43bU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1083 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x43bU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1083 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x43aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1082 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x43aU == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1082 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x43aU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1082 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x43aU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1082 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x43aU]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1082 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x43aU]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1082 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x43aU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1082 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x43aU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1082 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x429U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1065 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x429U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1065 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x429U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1065 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x429U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1065 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x429U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1065 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x429U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1065 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x429U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1065 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x429U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1065 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x428U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1064 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x428U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1064 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x428U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1064 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x428U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1064 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x428U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1064 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x428U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1064 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x428U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1064 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x428U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1064 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x427U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1063 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x427U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1063 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x427U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1063 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x427U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1063 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x427U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1063 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x427U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1063 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x427U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1063 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x427U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1063 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x373U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_883 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x373U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_883 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x373U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_883 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x373U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_883 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x373U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_883 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x373U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_883 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x373U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_883 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x373U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_883 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x426U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1062 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x426U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1062 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x426U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1062 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x426U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1062 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x426U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1062 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x426U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1062 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x426U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1062 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x426U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1062 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x425U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1061 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x425U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1061 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x425U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1061 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x425U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1061 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x425U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1061 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x425U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1061 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x425U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1061 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x425U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1061 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x424U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1060 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x424U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1060 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x424U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1060 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x424U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1060 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x424U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1060 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x424U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1060 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x424U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1060 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x424U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1060 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x423U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1059 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x423U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1059 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x423U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1059 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x423U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1059 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x423U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1059 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x423U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1059 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x423U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1059 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x423U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1059 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x417U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1047 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x417U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1047 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x417U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1047 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x417U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1047 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x417U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1047 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x417U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1047 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x417U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1047 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x417U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1047 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x363U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_867 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x363U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_867 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x363U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_867 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x363U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_867 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x363U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_867 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x363U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_867 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x363U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_867 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x363U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_867 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x416U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1046 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x416U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1046 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x416U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1046 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x416U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1046 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x416U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1046 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x416U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1046 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x416U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1046 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x416U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1046 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x362U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_866 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x362U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_866 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x362U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_866 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x362U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_866 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x362U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_866 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x362U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_866 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x362U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_866 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x362U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_866 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x415U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1045 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x415U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1045 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x415U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1045 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x415U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1045 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x415U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1045 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x415U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1045 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x415U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1045 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x415U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1045 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x361U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_865 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x361U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_865 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x361U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_865 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x361U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_865 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x361U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_865 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x361U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_865 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x361U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_865 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x361U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_865 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x414U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1044 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x414U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1044 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x414U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1044 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x414U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1044 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x414U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1044 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x414U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1044 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x414U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1044 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x414U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1044 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x360U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_864 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x360U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_864 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x360U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_864 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x360U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_864 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x360U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_864 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x360U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_864 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x360U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_864 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x360U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_864 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x407U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1031 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x407U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1031 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x407U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1031 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x407U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1031 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x407U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1031 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x407U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1031 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x407U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1031 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x407U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1031 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x353U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_851 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x353U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_851 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x353U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_851 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x353U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_851 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x353U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_851 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x353U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_851 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x353U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_851 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x353U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_851 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x406U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1030 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x406U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1030 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x406U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1030 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x406U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1030 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x406U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1030 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x406U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1030 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x406U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1030 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x406U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1030 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x405U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1029 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x405U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1029 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x405U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1029 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x405U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1029 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x405U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1029 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x405U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1029 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x405U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1029 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x405U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1029 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x404U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1028 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x404U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1028 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x404U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1028 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x404U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1028 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x404U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1028 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x404U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1028 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x404U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1028 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x404U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1028 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x403U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1027 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x403U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1027 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x403U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1027 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x403U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1027 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x403U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1027 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x403U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1027 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x403U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1027 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x403U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1027 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x402U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1026 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x402U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1026 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x402U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1026 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x402U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1026 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x402U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1026 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x402U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1026 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x402U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1026 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x402U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1026 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x34eU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_846 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x34eU == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_846 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x34eU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_846 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x34eU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_846 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x34eU]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_846 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x34eU]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_846 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x34eU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_846 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x34eU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_846 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x3f5U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1013 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x3f5U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1013 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x3f5U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1013 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x3f5U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1013 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x3f5U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1013 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x3f5U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1013 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x3f5U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1013 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x3f5U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1013 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x341U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_833 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x341U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_833 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x341U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_833 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x341U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_833 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x341U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_833 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x341U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_833 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x341U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_833 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x341U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_833 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x3f4U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1012 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x3f4U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1012 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x3f4U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1012 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x3f4U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1012 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x3f4U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1012 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x3f4U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1012 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x3f4U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1012 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x3f4U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1012 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x340U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_832 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x340U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_832 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x340U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_832 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x340U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_832 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x340U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_832 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x340U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_832 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x340U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_832 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x340U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_832 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x3f3U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1011 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x3f3U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1011 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x3f3U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1011 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x3f3U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1011 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x3f3U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1011 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x3f3U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1011 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x3f3U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1011 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x3f3U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1011 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x33fU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_831 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x33fU == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_831 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x33fU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_831 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x33fU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_831 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x33fU]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_831 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x33fU]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_831 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x33fU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_831 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x33fU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_831 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x3f2U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1010 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x3f2U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1010 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x3f2U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1010 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x3f2U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1010 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x3f2U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1010 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x3f2U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1010 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x3f2U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1010 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x3f2U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1010 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x33eU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_830 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x33eU == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_830 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x33eU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_830 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x33eU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_830 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x33eU]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_830 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x33eU]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_830 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x33eU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_830 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x33eU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_830 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x332U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_818 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x332U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_818 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x332U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_818 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x332U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_818 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x332U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_818 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x332U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_818 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x332U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_818 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x332U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_818 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x3e5U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_997 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x3e5U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_997 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x3e5U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_997 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x3e5U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_997 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x3e5U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_997 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x3e5U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_997 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x3e5U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_997 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x3e5U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_997 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if ((0x3e4U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_996 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
            } else if ((0x3e4U == (0x7ffU & (IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                     >> 3U))))) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_996 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                    [0x3e4U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_996 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                           [0x3e4U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_996 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                        [0x3e4U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_996 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                               [0x3e4U]) {
                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_996 
                            = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                    }
                }
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x3e4U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_996 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x3e4U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_996 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x391U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_913 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x391U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_913 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x391U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_913 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x391U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_913 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x444U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1092 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x444U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1092 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x444U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1092 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x444U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1092 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x390U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_912 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x390U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_912 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x390U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_912 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x390U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_912 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x443U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1091 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x443U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1091 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x443U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1091 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x443U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1091 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x38fU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_911 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x38fU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_911 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x38fU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_911 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x38fU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_911 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x442U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1090 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x442U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1090 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x442U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1090 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x442U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1090 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x38eU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_910 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x38eU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_910 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x38eU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_910 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x38eU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_910 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x441U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1089 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x441U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1089 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x441U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1089 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x441U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1089 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x440U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1088 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x440U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1088 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x440U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1088 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x440U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1088 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x43fU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1087 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x43fU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1087 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x43fU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1087 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x43fU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1087 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x43eU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1086 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x43eU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1086 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x43eU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1086 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x43eU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1086 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x38aU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_906 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x38aU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_906 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x38aU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_906 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x38aU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_906 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x43dU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1085 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x43dU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1085 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x43dU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1085 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x43dU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1085 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x43cU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1084 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x43cU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1084 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x43cU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1084 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x43cU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1084 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x43bU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1083 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x43bU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1083 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x43bU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1083 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x43bU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1083 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x43aU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1082 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x43aU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1082 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x43aU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1082 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x43aU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1082 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x429U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1065 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x429U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1065 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x429U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1065 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x429U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1065 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x428U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1064 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x428U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1064 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x428U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1064 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x428U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1064 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x427U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1063 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x427U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1063 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x427U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1063 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x427U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1063 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x373U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_883 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x373U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_883 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x373U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_883 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x373U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_883 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x426U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1062 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x426U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1062 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x426U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1062 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x426U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1062 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x425U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1061 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x425U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1061 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x425U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1061 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x425U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1061 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x424U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1060 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x424U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1060 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x424U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1060 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x424U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1060 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x423U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1059 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x423U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1059 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x423U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1059 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x423U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1059 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x417U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1047 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x417U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1047 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x417U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1047 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x417U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1047 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x363U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_867 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x363U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_867 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x363U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_867 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x363U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_867 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x416U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1046 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x416U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1046 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x416U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1046 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x416U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1046 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x362U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_866 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x362U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_866 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x362U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_866 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x362U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_866 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x415U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1045 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x415U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1045 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x415U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1045 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x415U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1045 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x361U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_865 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x361U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_865 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x361U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_865 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x361U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_865 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x414U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1044 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x414U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1044 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x414U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1044 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x414U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1044 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x360U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_864 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x360U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_864 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x360U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_864 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x360U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_864 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x407U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1031 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x407U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1031 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x407U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1031 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x407U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1031 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x353U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_851 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x353U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_851 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x353U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_851 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x353U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_851 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x406U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1030 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x406U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1030 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x406U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1030 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x406U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1030 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x405U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1029 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x405U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1029 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x405U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1029 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x405U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1029 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x404U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1028 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x404U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1028 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x404U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1028 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x404U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1028 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x403U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1027 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x403U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1027 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x403U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1027 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x403U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1027 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x402U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1026 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x402U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1026 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x402U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1026 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x402U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1026 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x34eU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_846 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x34eU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_846 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x34eU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_846 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x34eU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_846 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x3f5U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1013 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x3f5U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1013 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x3f5U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1013 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x3f5U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1013 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x341U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_833 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x341U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_833 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x341U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_833 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x341U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_833 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x3f4U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1012 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x3f4U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1012 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x3f4U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1012 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x3f4U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1012 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x340U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_832 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x340U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_832 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x340U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_832 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x340U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_832 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x3f3U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1011 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x3f3U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1011 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x3f3U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1011 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x3f3U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1011 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x33fU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_831 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x33fU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_831 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x33fU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_831 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x33fU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_831 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x3f2U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1010 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x3f2U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1010 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x3f2U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1010 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x3f2U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1010 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x33eU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_830 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x33eU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_830 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x33eU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_830 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x33eU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_830 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x332U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_818 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x332U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_818 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x332U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_818 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x332U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_818 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x3e5U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_997 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x3e5U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_997 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x3e5U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_997 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x3e5U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_997 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x3e4U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_996 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x3e4U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_996 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x3e4U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_996 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x3e4U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_996 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x391U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_913 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x391U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_913 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x444U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1092 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x444U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1092 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x390U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_912 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x390U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_912 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x443U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1091 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x443U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1091 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x38fU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_911 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x38fU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_911 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x442U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1090 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x442U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1090 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x38eU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_910 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x38eU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_910 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x441U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1089 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x441U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1089 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x440U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1088 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x440U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1088 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x43fU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1087 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x43fU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1087 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x43eU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1086 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x43eU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1086 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x38aU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_906 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x38aU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_906 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x43dU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1085 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x43dU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1085 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x43cU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1084 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x43cU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1084 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x43bU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1083 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x43bU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1083 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x43aU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1082 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x43aU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1082 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x429U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1065 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x429U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1065 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x428U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1064 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x428U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1064 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x427U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1063 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x427U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1063 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x373U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_883 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x373U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_883 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x426U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1062 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x426U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1062 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x425U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1061 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x425U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1061 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x424U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1060 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x424U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1060 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x423U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1059 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x423U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1059 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x417U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1047 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x417U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1047 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x363U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_867 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x363U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_867 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x416U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1046 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x416U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1046 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x362U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_866 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x362U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_866 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x415U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1045 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x415U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1045 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x361U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_865 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x361U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_865 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x414U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1044 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x414U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1044 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x360U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_864 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x360U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_864 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x407U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1031 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x407U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1031 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x353U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_851 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x353U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_851 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x406U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1030 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x406U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1030 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x405U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1029 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x405U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1029 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x404U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1028 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x404U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1028 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x403U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1027 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x403U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1027 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x402U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1026 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x402U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1026 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x34eU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_846 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x34eU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_846 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x3f5U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1013 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x3f5U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1013 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x341U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_833 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x341U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_833 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x3f4U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1012 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x3f4U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1012 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x340U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_832 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x340U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_832 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x3f3U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1011 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x3f3U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1011 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x33fU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_831 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x33fU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_831 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x3f2U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1010 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x3f2U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_1010 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x33eU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_830 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x33eU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_830 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x332U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_818 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x332U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_818 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x3e5U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_997 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x3e5U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_997 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x3e4U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_996 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x3e4U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__mem_996 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
    }
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_int_2_uop_inst_raw 
        = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_402)
             ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_0_uop_uop_inst_raw
             : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_406)
                        ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_1_uop_uop_inst_raw
                        : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_410)
                                   ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_2_uop_uop_inst_raw
                                   : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_414)
                                              ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_3_uop_uop_inst_raw
                                              : 0U) 
                                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_418)
                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_4_uop_uop_inst_raw
                                                 : 0U) 
                                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_422)
                                                    ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_5_uop_uop_inst_raw
                                                    : 0U) 
                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_426)
                                                       ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_6_uop_uop_inst_raw
                                                       : 0U) 
                                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_430)
                                                          ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_7_uop_uop_inst_raw
                                                          : 0U) 
                                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_434)
                                                             ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_8_uop_uop_inst_raw
                                                             : 0U) 
                                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_438)
                                                                ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_9_uop_uop_inst_raw
                                                                : 0U) 
                                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_442)
                                                                   ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_10_uop_uop_inst_raw
                                                                   : 0U) 
                                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_446)
                                                                      ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_11_uop_uop_inst_raw
                                                                      : 0U) 
                                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_450)
                                                                         ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_12_uop_uop_inst_raw
                                                                         : 0U) 
                                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_454)
                                                                            ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_13_uop_uop_inst_raw
                                                                            : 0U) 
                                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_458)
                                                                               ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_14_uop_uop_inst_raw
                                                                               : 0U) 
                                                                             | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_462)
                                                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_15_uop_uop_inst_raw
                                                                                 : 0U))))))))))))))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_agu_uop_1_uop_epoch 
        = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_mem_1_uop_epoch;
}
