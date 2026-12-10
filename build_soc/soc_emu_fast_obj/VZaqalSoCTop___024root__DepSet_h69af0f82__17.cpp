// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VZaqalSoCTop.h for the primary calling header

#include "VZaqalSoCTop__pch.h"
#include "VZaqalSoCTop___024root.h"

VL_INLINE_OPT void VZaqalSoCTop___024root___nba_sequent__TOP__34(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root___nba_sequent__TOP__34\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_15) {
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0xdU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1325) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0xdU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1133) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0xdU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_941) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0xdU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_749) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0xdU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_557) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0xdU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_365) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0xdU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_173) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0xdU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_29) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0xeU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1326) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0xeU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1134) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0xeU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_942) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0xeU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_750) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0xeU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_558) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0xeU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_366) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0xeU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_174) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0xeU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_30) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x14U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1332) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x14U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1140) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x14U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_948) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x14U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_756) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x14U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_564) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x14U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_372) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x14U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_180) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x14U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_36) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x15U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_15;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1333) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_14;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x15U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_13;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1141) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_12;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x15U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_11;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_949) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_10;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x15U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_9;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_757) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_8;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x15U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_7;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_565) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_6;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x15U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_5;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_373) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_4;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x15U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_3;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_181) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_2;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x15U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_1;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_37) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_0;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x2cU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1356) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x2cU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1164) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x2cU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_972) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x2cU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_780) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x2cU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_588) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x2cU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_396) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x2cU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_204) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x2cU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_60) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x2dU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_45_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_45_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1357) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_45_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_45_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x2dU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_45_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_45_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1165) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_45_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_45_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x2dU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_45_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_45_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_973) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_45_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_45_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x2dU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_45_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_45_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_781) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_45_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_45_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x2dU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_45_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_45_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_589) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_45_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_45_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x2dU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_45_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_45_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_397) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_45_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_45_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x2dU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_45_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_45_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_205) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_45_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_45_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x2dU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_45_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_45_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_61) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_45_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_45_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x2eU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_46_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_46_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1358) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_46_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_46_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x2eU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_46_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_46_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1166) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_46_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_46_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x2eU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_46_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_46_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_974) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_46_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_46_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x2eU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_46_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_46_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_782) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_46_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_46_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x2eU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_46_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_46_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_590) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_46_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_46_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x2eU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_46_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_46_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_398) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_46_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_46_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x2eU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_46_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_46_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_206) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_46_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_46_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x2eU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_46_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_46_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_62) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_46_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_46_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x2fU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_47_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_47_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1359) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_47_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_47_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x2fU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_47_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_47_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1167) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_47_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_47_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x2fU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_47_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_47_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_975) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_47_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_47_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x2fU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_47_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_47_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_783) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_47_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_47_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x2fU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_47_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_47_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_591) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_47_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_47_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x2fU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_47_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_47_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_399) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_47_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_47_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x2fU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_47_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_47_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_207) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_47_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_47_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x2fU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_47_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_47_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_63) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_47_exception_type 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_exception_type_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_47_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x28U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1352) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x28U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1160) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x28U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_968) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x28U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_776) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x28U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_584) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x28U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_392) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x28U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_200) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x28U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_56) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_cfi;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x27U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1351) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x27U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1159) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x27U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_967) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x27U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_775) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x27U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_583) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x27U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_391) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x27U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_199) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x27U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_55) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_cfi;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x26U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1350) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x26U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1158) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x26U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_966) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x26U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_774) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x26U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_582) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x26U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_390) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x26U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_198) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x26U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_54) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_cfi;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x25U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1349) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x25U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1157) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x25U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_965) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x25U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_773) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x25U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_581) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x25U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_389) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x25U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_197) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x25U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_53) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_cfi;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x24U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1348) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x24U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1156) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x24U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_964) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x24U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_772) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x24U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_580) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x24U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_388) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x24U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_196) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x24U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_52) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_cfi;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x23U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1347) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x23U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1155) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x23U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_963) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x23U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_771) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x23U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_579) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x23U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_387) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x23U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_195) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x23U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_51) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_cfi;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x22U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1346) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x22U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1154) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x22U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_962) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x22U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_770) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x22U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_578) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x22U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_386) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x22U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_194) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x22U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_50) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_cfi;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x21U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1345) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x21U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1153) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x21U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_961) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x21U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_769) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x21U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_577) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x21U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_385) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x21U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_193) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x21U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_49) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_cfi;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x20U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1344) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x20U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1152) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x20U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_960) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x20U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_768) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x20U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_576) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x20U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_384) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x20U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_192) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x20U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_48) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_cfi;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x1fU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1343) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x1fU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1151) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x1fU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_959) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x1fU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_767) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x1fU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_575) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x1fU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_383) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x1fU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_191) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x1fU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_47) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_cfi;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (5U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_5_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1317) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_5_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (5U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_5_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1125) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_5_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (5U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_5_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_933) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_5_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (5U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_5_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_741) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_5_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (5U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_5_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_549) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_5_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (5U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_5_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_357) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_5_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (5U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_5_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_165) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_5_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (5U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_5_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_21) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_5_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x1eU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1342) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x1eU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1150) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x1eU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_958) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x1eU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_766) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x1eU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_574) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x1eU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_382) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x1eU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_190) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x1eU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_46) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_cfi;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x1dU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1341) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x1dU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1149) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x1dU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_957) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x1dU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_765) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x1dU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_573) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x1dU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_381) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x1dU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_189) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x1dU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_45) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_cfi;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (2U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_15;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1314) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_14;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (2U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_13;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1122) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_12;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (2U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_11;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_930) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_10;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (2U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_9;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_738) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_8;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (2U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_7;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_546) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_6;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (2U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_5;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_354) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_4;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (2U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_3;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_162) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_2;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (2U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_1;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_18) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_0;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x1bU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1339) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x1bU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1147) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x1bU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_955) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x1bU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_763) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x1bU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_571) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x1bU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_379) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x1bU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_187) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x1bU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_43) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_cfi;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (1U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_1_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1313) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_1_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (1U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_1_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1121) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_1_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (1U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_1_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_929) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_1_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (1U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_1_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_737) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_1_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (1U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_1_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_545) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_1_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (1U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_1_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_353) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_1_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (1U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_1_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_161) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_1_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (1U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_1_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_17) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_1_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x1aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1338) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x1aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1146) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x1aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_954) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x1aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_762) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x1aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_570) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x1aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_378) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x1aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_186) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x1aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_42) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_cfi;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x19U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1337) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x19U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1145) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x19U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_953) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x19U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_761) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x19U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_569) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x19U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_377) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x19U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_185) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x19U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_41) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_cfi;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x18U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_24_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1336) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_24_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x18U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_24_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1144) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_24_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x18U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_24_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_952) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_24_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x18U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_24_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_760) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_24_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x18U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_24_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_568) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_24_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x18U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_24_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_376) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_24_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x18U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_24_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_184) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_24_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x18U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_24_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_40) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_24_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x16U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_22_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1334) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_22_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x16U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_22_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1142) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_22_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x16U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_22_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_950) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_22_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x16U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_22_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_758) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_22_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x16U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_22_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_566) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_22_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x16U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_22_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_374) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_22_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x16U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_22_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_182) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_22_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x16U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_22_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_38) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_22_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0xaU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_15;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1322) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_14;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0xaU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_13;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1130) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_12;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0xaU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_11;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_938) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_10;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0xaU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_9;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_746) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_8;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0xaU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_7;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_554) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_6;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0xaU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_5;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_362) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_4;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0xaU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_3;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_170) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_2;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0xaU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_1;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_26) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_0;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (9U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1321) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (9U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1129) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (9U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_937) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (9U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_745) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (9U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_553) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (9U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_361) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (9U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_169) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (9U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_25) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x2aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_15;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1354) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_14;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x2aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_13;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1162) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_12;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x2aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_11;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_970) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_10;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x2aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_9;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_778) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_8;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x2aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_7;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_586) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_6;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x2aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_5;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_394) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_4;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x2aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_3;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_202) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_2;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x2aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_1;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_58) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_0;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x12U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1330) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x12U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1138) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x12U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_946) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x12U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_754) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x12U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_562) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x12U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_370) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x12U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_178) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x12U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_34) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (8U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1320) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (8U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1128) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (8U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_936) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (8U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_744) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (8U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_552) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (8U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_360) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (8U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_168) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (8U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_24) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x29U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_15;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1353) {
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
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1161) {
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
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_969) {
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
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_777) {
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
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_585) {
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
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_393) {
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
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_201) {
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
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_57) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_0;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x2bU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_43_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_43_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1355) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_43_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_43_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x2bU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_43_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_43_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1163) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_43_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_43_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x2bU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_43_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_43_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_971) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_43_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_43_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x2bU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_43_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_43_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_779) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_43_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_43_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x2bU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_43_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_43_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_587) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_43_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_43_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x2bU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_43_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_43_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_395) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_43_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_43_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x2bU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_43_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_43_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_203) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_43_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_43_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x2bU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_43_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_43_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_59) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_43_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_43_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x13U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1331) {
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
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1139) {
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
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_947) {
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
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_755) {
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
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_563) {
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
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_371) {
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
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_179) {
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
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_35) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (7U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1319) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (7U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1127) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (7U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_935) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (7U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_743) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (7U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_551) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (7U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_359) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (7U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_167) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (7U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_23) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x11U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1329) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x11U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1137) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x11U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_945) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x11U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_753) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x11U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_561) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x11U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_369) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x11U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_177) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x11U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_33) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x10U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1328) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x10U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1136) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x10U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_944) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x10U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_752) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x10U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_560) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x10U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_368) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x10U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_176) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x10U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_32) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1312) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1120) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_928) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_736) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_544) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_352) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_160) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_16) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (6U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1318) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (6U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1126) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (6U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_934) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (6U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_742) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (6U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_550) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (6U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_358) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (6U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_166) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (6U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_22) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0xfU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_15;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1327) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_14;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0xfU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_13;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1135) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_12;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0xfU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_11;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_943) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_10;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0xfU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_9;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_751) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_8;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0xfU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_559) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0xfU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_367) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0xfU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_175) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0xfU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_31) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_inst_raw 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x17U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_23_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1335) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_23_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x17U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_23_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1143) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_23_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x17U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_23_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_951) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_23_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x17U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_23_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_759) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_23_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x17U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_23_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_567) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_23_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x17U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_23_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_375) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_23_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x17U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_23_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_183) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_23_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x17U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_23_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_39) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_23_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0xbU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1323) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0xbU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1131) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0xbU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_939) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0xbU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_747) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0xbU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_555) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0xbU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_363) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0xbU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_171) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0xbU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_27) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0xcU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_15;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1324) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_14;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0xcU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_13;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1132) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_12;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0xcU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_11;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_940) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_10;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0xcU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_9;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_748) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_8;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0xcU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_7;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_556) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_6;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0xcU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_5;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_364) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_4;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0xcU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_3;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_172) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_2;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0xcU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_1;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_28) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pre_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_0;
        }
        if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
              >> 0xfU) & (0x1cU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_15)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_15_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1340) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_14_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xdU) & (0x1cU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_13)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_13_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_1148) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_12_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 0xbU) & (0x1cU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_11)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_11_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_956) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_10_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 9U) & (0x1cU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_9)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_9_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_764) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_8_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 7U) & (0x1cU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_7)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_572) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 5U) & (0x1cU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_5)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_380) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 3U) & (0x1cU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_3)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_188) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_cfi;
        } else if ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_mask) 
                     >> 1U) & (0x1cU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__indices_wrapped_1)))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_cfi;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_44) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pre_is_cfi 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_cfi;
        }
    }
    if (vlSelfRef.reset) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_922 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1101 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1100 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_920 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1099 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1098 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1097 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1096 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_913 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1092 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_912 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1091 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_911 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1090 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_910 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1089 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_889 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1068 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_888 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1067 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1065 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1064 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1063 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_883 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1052 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1051 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1050 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1049 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1047 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_867 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1046 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_866 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_855 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1034 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_854 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1033 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1031 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_851 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1030 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1029 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1018 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1017 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_837 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1016 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1013 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_833 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1012 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_832 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_821 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1000 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_820 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_999 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_818 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_997 = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_996 = 0ULL;
    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_wen) {
        if ((0x39aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_922 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x39aU == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_922 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x39aU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_922 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x39aU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_922 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x39aU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_922 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x39aU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_922 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x39aU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_922 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x39aU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_922 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x44dU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1101 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x44dU == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1101 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x44dU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1101 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x44dU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1101 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x44dU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1101 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x44dU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1101 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x44dU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1101 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x44dU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1101 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x44cU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1100 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x44cU == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1100 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x44cU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1100 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x44cU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1100 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x44cU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1100 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x44cU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1100 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x44cU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1100 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x44cU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1100 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x398U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_920 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x398U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_920 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x398U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_920 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x398U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_920 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x398U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_920 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x398U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_920 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x398U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_920 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x398U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_920 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x44bU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1099 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x44bU == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1099 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x44bU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1099 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x44bU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1099 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x44bU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1099 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x44bU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1099 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x44bU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1099 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x44bU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1099 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x44aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1098 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x44aU == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1098 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x44aU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1098 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x44aU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1098 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x44aU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1098 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x44aU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1098 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x44aU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1098 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x44aU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1098 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x449U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1097 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x449U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1097 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x449U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1097 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x449U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1097 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x449U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1097 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x449U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1097 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x449U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1097 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x449U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1097 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x448U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1096 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x448U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1096 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x448U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1096 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x448U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1096 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x448U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1096 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x448U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1096 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x448U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1096 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x448U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1096 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x391U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_913 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x391U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_913 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x391U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_913 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x391U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_913 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x391U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_913 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x391U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_913 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x391U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_913 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x391U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_913 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x444U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1092 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x444U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1092 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x444U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1092 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x444U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1092 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x444U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1092 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x444U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1092 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x444U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1092 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x444U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1092 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x390U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_912 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x390U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_912 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x390U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_912 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x390U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_912 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x390U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_912 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x390U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_912 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x390U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_912 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x390U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_912 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x443U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1091 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x443U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1091 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x443U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1091 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x443U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1091 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x443U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1091 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x443U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1091 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x443U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1091 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x443U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1091 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x38fU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_911 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x38fU == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_911 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x38fU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_911 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x38fU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_911 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x38fU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_911 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x38fU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_911 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x38fU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_911 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x38fU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_911 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x442U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1090 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x442U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1090 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x442U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1090 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x442U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1090 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x442U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1090 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x442U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1090 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x442U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1090 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x442U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1090 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x38eU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_910 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x38eU == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_910 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x38eU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_910 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x38eU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_910 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x38eU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_910 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x38eU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_910 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x38eU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_910 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x38eU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_910 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x441U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1089 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x441U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1089 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x441U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1089 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x441U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1089 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x441U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1089 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x441U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1089 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x441U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1089 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x441U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1089 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x379U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_889 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x379U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_889 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x379U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_889 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x379U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_889 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x379U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_889 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x379U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_889 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x379U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_889 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x379U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_889 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x42cU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1068 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x42cU == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1068 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x42cU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1068 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x42cU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1068 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x42cU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1068 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x42cU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1068 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x42cU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1068 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x42cU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1068 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x378U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_888 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x378U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_888 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x378U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_888 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x378U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_888 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x378U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_888 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x378U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_888 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x378U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_888 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x378U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_888 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x42bU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1067 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x42bU == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1067 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x42bU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1067 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x42bU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1067 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x42bU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1067 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x42bU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1067 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x42bU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1067 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x42bU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1067 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x429U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1065 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x429U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1065 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x429U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1065 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x429U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1065 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x429U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1065 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x429U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1065 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x429U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1065 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x429U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1065 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x428U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1064 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x428U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1064 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x428U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1064 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x428U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1064 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x428U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1064 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x428U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1064 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x428U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1064 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x428U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1064 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x427U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1063 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x427U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1063 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x427U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1063 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x427U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1063 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x427U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1063 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x427U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1063 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x427U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1063 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x427U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1063 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x373U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_883 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x373U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_883 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x373U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_883 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x373U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_883 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x373U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_883 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x373U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_883 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x373U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_883 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x373U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_883 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x41cU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1052 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x41cU == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1052 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x41cU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1052 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x41cU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1052 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x41cU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1052 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x41cU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1052 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x41cU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1052 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x41cU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1052 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x41bU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1051 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x41bU == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1051 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x41bU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1051 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x41bU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1051 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x41bU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1051 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x41bU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1051 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x41bU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1051 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x41bU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1051 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x41aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1050 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x41aU == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1050 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x41aU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1050 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x41aU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1050 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x41aU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1050 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x41aU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1050 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x41aU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1050 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x41aU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1050 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x419U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1049 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x419U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1049 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x419U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1049 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x419U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1049 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x419U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1049 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x419U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1049 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x419U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1049 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x419U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1049 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x417U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1047 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x417U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1047 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x417U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1047 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x417U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1047 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x417U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1047 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x417U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1047 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x417U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1047 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x417U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1047 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x363U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_867 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x363U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_867 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x363U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_867 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x363U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_867 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x363U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_867 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x363U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_867 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x363U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_867 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x363U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_867 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x416U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1046 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x416U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1046 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x416U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1046 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x416U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1046 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x416U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1046 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x416U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1046 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x416U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1046 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x416U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1046 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x362U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_866 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x362U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_866 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x362U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_866 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x362U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_866 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x362U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_866 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x362U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_866 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x362U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_866 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x362U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_866 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x357U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_855 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x357U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_855 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x357U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_855 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x357U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_855 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x357U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_855 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x357U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_855 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x357U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_855 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x357U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_855 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x40aU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1034 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x40aU == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1034 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x40aU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1034 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x40aU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1034 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x40aU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1034 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x40aU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1034 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x40aU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1034 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x40aU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1034 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x356U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_854 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x356U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_854 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x356U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_854 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x356U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_854 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x356U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_854 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x356U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_854 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x356U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_854 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x356U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_854 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x409U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1033 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x409U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1033 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x409U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1033 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x409U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1033 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x409U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1033 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x409U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1033 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x409U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1033 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x409U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1033 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x407U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1031 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x407U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1031 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x407U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1031 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x407U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1031 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x407U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1031 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x407U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1031 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x407U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1031 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x407U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1031 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x353U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_851 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x353U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_851 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x353U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_851 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x353U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_851 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x353U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_851 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x353U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_851 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x353U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_851 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x353U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_851 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x406U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1030 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x406U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1030 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x406U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1030 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x406U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1030 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x406U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1030 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x406U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1030 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x406U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1030 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x406U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1030 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x405U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1029 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x405U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1029 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x405U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1029 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x405U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1029 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x405U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1029 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x405U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1029 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x405U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1029 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x405U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1029 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x3faU == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1018 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x3faU == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1018 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x3faU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1018 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x3faU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1018 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x3faU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1018 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x3faU]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1018 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x3faU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1018 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x3faU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1018 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x3f9U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1017 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x3f9U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1017 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x3f9U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1017 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x3f9U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1017 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x3f9U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1017 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x3f9U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1017 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x3f9U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1017 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x3f9U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1017 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x345U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_837 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x345U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_837 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x345U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_837 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x345U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_837 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x345U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_837 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x345U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_837 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x345U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_837 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x345U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_837 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x3f8U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1016 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x3f8U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1016 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x3f8U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1016 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x3f8U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1016 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x3f8U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1016 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x3f8U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1016 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x3f8U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1016 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x3f8U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1016 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x3f5U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1013 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x3f5U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1013 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x3f5U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1013 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x3f5U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1013 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x3f5U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1013 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x3f5U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1013 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x3f5U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1013 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x3f5U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1013 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x341U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_833 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x341U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_833 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x341U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_833 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x341U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_833 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x341U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_833 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x341U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_833 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x341U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_833 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x341U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_833 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x3f4U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1012 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x3f4U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1012 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x3f4U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1012 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x3f4U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1012 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x3f4U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1012 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x3f4U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1012 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x3f4U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1012 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x3f4U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1012 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x340U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_832 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x340U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_832 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x340U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_832 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x340U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_832 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x340U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_832 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x340U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_832 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x340U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_832 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x340U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_832 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x335U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_821 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x335U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_821 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x335U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_821 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x335U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_821 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x335U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_821 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x335U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_821 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x335U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_821 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x335U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_821 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x3e8U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1000 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x3e8U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1000 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x3e8U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1000 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x3e8U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1000 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x3e8U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1000 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x3e8U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1000 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x3e8U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1000 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x3e8U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1000 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x334U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_820 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x334U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_820 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x334U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_820 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x334U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_820 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x334U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_820 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x334U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_820 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x334U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_820 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x334U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_820 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x3e7U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_999 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x3e7U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_999 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x3e7U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_999 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x3e7U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_999 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x3e7U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_999 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x3e7U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_999 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x3e7U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_999 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x3e7U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_999 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x332U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_818 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x332U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_818 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x332U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_818 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x332U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_818 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x332U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_818 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x332U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_818 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x332U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_818 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x332U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_818 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x3e5U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_997 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x3e5U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_997 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x3e5U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_997 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x3e5U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_997 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x3e5U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_997 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x3e5U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_997 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x3e5U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_997 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x3e5U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_997 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if ((0x3e4U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__vec_w_idx_next))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_996 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[2U])));
        } else if ((0x3e4U == (0x7ffU & (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vlsu_io_mem_raddr 
                                                 >> 3U))))) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_996 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData_vec[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
                [0x3e4U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_996 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                       [0x3e4U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_996 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
                if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                    [0x3e4U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_996 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
                } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                           [0x3e4U]) {
                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_996 
                        = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
                }
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x3e4U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_996 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x3e4U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_996 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wen) {
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x39aU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_922 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x39aU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_922 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x39aU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_922 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x39aU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_922 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x44dU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1101 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x44dU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1101 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x44dU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1101 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x44dU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1101 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x44cU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1100 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x44cU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1100 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x44cU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1100 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x44cU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1100 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x398U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_920 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x398U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_920 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x398U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_920 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x398U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_920 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x44bU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1099 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x44bU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1099 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x44bU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1099 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x44bU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1099 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x44aU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1098 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x44aU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1098 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x44aU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1098 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x44aU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1098 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x449U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1097 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x449U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1097 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x449U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1097 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x449U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1097 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x448U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1096 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x448U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1096 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x448U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1096 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x448U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1096 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x391U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_913 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x391U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_913 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x391U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_913 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x391U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_913 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x444U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1092 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x444U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1092 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x444U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1092 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x444U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1092 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x390U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_912 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x390U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_912 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x390U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_912 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x390U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_912 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x443U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1091 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x443U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1091 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x443U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1091 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x443U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1091 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x38fU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_911 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x38fU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_911 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x38fU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_911 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x38fU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_911 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x442U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1090 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x442U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1090 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x442U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1090 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x442U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1090 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x38eU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_910 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x38eU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_910 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x38eU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_910 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x38eU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_910 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x441U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1089 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x441U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1089 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x441U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1089 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x441U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1089 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x379U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_889 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x379U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_889 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x379U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_889 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x379U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_889 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x42cU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1068 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x42cU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1068 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x42cU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1068 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x42cU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1068 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x378U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_888 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x378U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_888 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x378U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_888 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x378U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_888 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x42bU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1067 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x42bU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1067 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x42bU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1067 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x42bU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1067 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x429U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1065 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x429U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1065 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x429U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1065 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x429U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1065 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x428U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1064 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x428U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1064 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x428U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1064 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x428U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1064 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x427U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1063 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x427U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1063 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x427U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1063 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x427U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1063 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x373U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_883 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x373U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_883 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x373U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_883 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x373U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_883 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x41cU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1052 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x41cU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1052 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x41cU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1052 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x41cU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1052 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x41bU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1051 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x41bU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1051 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x41bU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1051 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x41bU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1051 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x41aU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1050 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x41aU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1050 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x41aU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1050 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x41aU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1050 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x419U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1049 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x419U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1049 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x419U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1049 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x419U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1049 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x417U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1047 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x417U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1047 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x417U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1047 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x417U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1047 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x363U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_867 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x363U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_867 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x363U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_867 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x363U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_867 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x416U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1046 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x416U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1046 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x416U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1046 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x416U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1046 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x362U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_866 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x362U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_866 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x362U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_866 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x362U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_866 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x357U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_855 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x357U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_855 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x357U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_855 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x357U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_855 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x40aU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1034 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x40aU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1034 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x40aU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1034 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x40aU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1034 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x356U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_854 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x356U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_854 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x356U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_854 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x356U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_854 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x409U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1033 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x409U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1033 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x409U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1033 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x409U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1033 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x407U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1031 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x407U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1031 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x407U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1031 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x407U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1031 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x353U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_851 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x353U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_851 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x353U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_851 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x353U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_851 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x406U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1030 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x406U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1030 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x406U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1030 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x406U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1030 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x405U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1029 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x405U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1029 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x405U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1029 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x405U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1029 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x3faU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1018 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x3faU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1018 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x3faU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1018 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x3faU]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1018 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x3f9U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1017 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x3f9U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1017 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x3f9U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1017 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x3f9U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1017 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x345U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_837 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x345U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_837 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x345U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_837 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x345U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_837 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x3f8U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1016 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x3f8U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1016 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x3f8U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1016 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x3f8U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1016 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x3f5U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1013 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x3f5U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1013 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x3f5U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1013 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x3f5U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1013 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x341U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_833 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x341U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_833 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x341U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_833 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x341U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_833 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x3f4U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1012 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x3f4U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1012 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x3f4U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1012 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x3f4U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1012 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x340U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_832 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x340U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_832 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x340U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_832 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x340U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_832 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x335U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_821 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x335U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_821 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x335U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_821 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x335U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_821 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x3e8U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1000 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x3e8U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1000 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x3e8U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1000 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x3e8U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1000 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x334U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_820 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x334U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_820 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x334U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_820 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x334U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_820 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x3e7U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_999 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x3e7U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_999 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x3e7U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_999 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x3e7U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_999 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x332U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_818 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x332U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_818 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x332U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_818 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x332U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_818 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x3e5U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_997 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x3e5U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_997 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x3e5U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_997 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x3e5U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_997 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_1
            [0x3e4U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_996 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h94e37bd3_0_0
                   [0x3e4U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_996 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___amx_io_mem_wdata[0U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
                [0x3e4U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_996 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
            } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                       [0x3e4U]) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_996 
                    = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
            }
        }
    } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN_3) {
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x39aU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_922 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x39aU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_922 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x44dU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1101 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x44dU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1101 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x44cU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1100 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x44cU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1100 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x398U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_920 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x398U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_920 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x44bU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1099 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x44bU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1099 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x44aU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1098 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x44aU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1098 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x449U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1097 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x449U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1097 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x448U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1096 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x448U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1096 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x391U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_913 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x391U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_913 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x444U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1092 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x444U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1092 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x390U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_912 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x390U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_912 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x443U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1091 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x443U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1091 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x38fU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_911 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x38fU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_911 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x442U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1090 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x442U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1090 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x38eU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_910 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x38eU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_910 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x441U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1089 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x441U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1089 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x379U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_889 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x379U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_889 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x42cU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1068 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x42cU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1068 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x378U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_888 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x378U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_888 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x42bU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1067 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x42bU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1067 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x429U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1065 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x429U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1065 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x428U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1064 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x428U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1064 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x427U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1063 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x427U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1063 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x373U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_883 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x373U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_883 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x41cU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1052 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x41cU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1052 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x41bU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1051 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x41bU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1051 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x41aU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1050 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x41aU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1050 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x419U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1049 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x419U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1049 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x417U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1047 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x417U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1047 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x363U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_867 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x363U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_867 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x416U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1046 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x416U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1046 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x362U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_866 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x362U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_866 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x357U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_855 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x357U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_855 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x40aU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1034 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x40aU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1034 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x356U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_854 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x356U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_854 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x409U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1033 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x409U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1033 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x407U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1031 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x407U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1031 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x353U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_851 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x353U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_851 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x406U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1030 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x406U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1030 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x405U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1029 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x405U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1029 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x3faU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1018 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x3faU]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1018 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x3f9U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1017 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x3f9U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1017 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x345U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_837 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x345U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_837 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x3f8U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1016 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x3f8U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1016 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x3f5U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1013 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x3f5U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1013 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x341U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_833 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x341U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_833 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x3f4U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1012 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x3f4U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1012 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x340U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_832 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x340U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_832 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x335U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_821 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x335U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_821 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x3e8U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1000 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x3e8U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_1000 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x334U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_820 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x334U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_820 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x3e7U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_999 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x3e7U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_999 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x332U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_818 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x332U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_818 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x3e5U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_997 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x3e5U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_997 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_1
            [0x3e4U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_996 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[2U])));
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT____VdfgBinToOneHot_Tab_h1aa763fb_0_0
                   [0x3e4U]) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__memOpt_996 
                = (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__fullData[0U])));
        }
    }
}
