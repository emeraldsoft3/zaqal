// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VZaqalSoCTop.h for the primary calling header

#include "VZaqalSoCTop__pch.h"
#include "VZaqalSoCTop__Syms.h"
#include "VZaqalSoCTop___024root.h"

void VZaqalSoCTop___024unit____Vdpiimwrap_ram_read_dword_TOP____024unit(QData/*63:0*/ addr, QData/*63:0*/ &ram_read_dword__Vfuncrtn);

VL_INLINE_OPT void VZaqalSoCTop___024root___nba_sequent__TOP__76(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root___nba_sequent__TOP__76\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.reset) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_15_tag = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_16_tag = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_17_tag = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_18_tag = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_20_tag = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_43_tag = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_44_tag = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_45_tag = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_46_tag = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_47_tag = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_49_tag = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_51_tag = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_52_tag = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_53_tag = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_54_tag = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_55_tag = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_56_tag = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_57_tag = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_58_tag = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_60_tag = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_61_tag = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_62_tag = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_94_pc = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_86_pc = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_72_pc = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_70_pc = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_89_pc = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_87_pc = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_23_pc = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_21_pc = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_37_pc = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_39_pc = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_68_isRVC = 0U;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_68_pc = 0ULL;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_68_instr = 0U;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_70_isRVC = 0U;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_70_instr = 0U;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_68_old_pdest = 0U;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_70_old_pdest = 0U;
    } else {
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT___GEN_21) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_15_tag 
                = (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__bpu_update_pc 
                   >> 0xbU);
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT___GEN_22) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_16_tag 
                = (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__bpu_update_pc 
                   >> 0xbU);
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT___GEN_23) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_17_tag 
                = (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__bpu_update_pc 
                   >> 0xbU);
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT___GEN_24) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_18_tag 
                = (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__bpu_update_pc 
                   >> 0xbU);
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT___GEN_26) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_20_tag 
                = (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__bpu_update_pc 
                   >> 0xbU);
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT___GEN_49) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_43_tag 
                = (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__bpu_update_pc 
                   >> 0xbU);
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT___GEN_50) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_44_tag 
                = (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__bpu_update_pc 
                   >> 0xbU);
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT___GEN_51) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_45_tag 
                = (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__bpu_update_pc 
                   >> 0xbU);
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT___GEN_52) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_46_tag 
                = (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__bpu_update_pc 
                   >> 0xbU);
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT___GEN_53) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_47_tag 
                = (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__bpu_update_pc 
                   >> 0xbU);
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT___GEN_55) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_49_tag 
                = (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__bpu_update_pc 
                   >> 0xbU);
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT___GEN_57) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_51_tag 
                = (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__bpu_update_pc 
                   >> 0xbU);
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT___GEN_58) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_52_tag 
                = (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__bpu_update_pc 
                   >> 0xbU);
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT___GEN_59) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_53_tag 
                = (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__bpu_update_pc 
                   >> 0xbU);
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT___GEN_60) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_54_tag 
                = (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__bpu_update_pc 
                   >> 0xbU);
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT___GEN_61) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_55_tag 
                = (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__bpu_update_pc 
                   >> 0xbU);
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT___GEN_62) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_56_tag 
                = (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__bpu_update_pc 
                   >> 0xbU);
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT___GEN_63) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_57_tag 
                = (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__bpu_update_pc 
                   >> 0xbU);
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT___GEN_64) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_58_tag 
                = (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__bpu_update_pc 
                   >> 0xbU);
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT___GEN_66) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_60_tag 
                = (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__bpu_update_pc 
                   >> 0xbU);
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT___GEN_67) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_61_tag 
                = (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__bpu_update_pc 
                   >> 0xbU);
        }
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT___GEN_68) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ftb__DOT__entries_62_tag 
                = (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__bpu_update_pc 
                   >> 0xbU);
        }
        if (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___enqCount_T_5) 
             & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT____VdfgBinToOneHot_Tab_h9d2b670c_0_6
             [0x5eU])) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_94_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_5_uop_pc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_1906) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_94_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_4_uop_pc;
        } else if (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___io_allocPtrs_4_T_1) 
                    & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT____VdfgBinToOneHot_Tab_h9d2b670c_0_4
                    [0x5eU])) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_94_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_3_uop_pc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_1011) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_94_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_2_uop_pc;
        } else if (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___io_allocPtrs_2_T_1) 
                    & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT____VdfgBinToOneHot_Tab_h9d2b670c_0_2
                    [0x5eU])) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_94_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_1_uop_pc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_116) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_94_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_0_uop_pc;
        }
        if (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___enqCount_T_5) 
             & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT____VdfgBinToOneHot_Tab_h9d2b670c_0_6
             [0x56U])) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_86_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_5_uop_pc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_1898) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_86_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_4_uop_pc;
        } else if (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___io_allocPtrs_4_T_1) 
                    & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT____VdfgBinToOneHot_Tab_h9d2b670c_0_4
                    [0x56U])) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_86_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_3_uop_pc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_1003) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_86_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_2_uop_pc;
        } else if (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___io_allocPtrs_2_T_1) 
                    & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT____VdfgBinToOneHot_Tab_h9d2b670c_0_2
                    [0x56U])) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_86_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_1_uop_pc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_108) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_86_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_0_uop_pc;
        }
        if (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___enqCount_T_5) 
             & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT____VdfgBinToOneHot_Tab_h9d2b670c_0_6
             [0x48U])) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_72_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_5_uop_pc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_1884) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_72_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_4_uop_pc;
        } else if (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___io_allocPtrs_4_T_1) 
                    & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT____VdfgBinToOneHot_Tab_h9d2b670c_0_4
                    [0x48U])) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_72_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_3_uop_pc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_989) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_72_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_2_uop_pc;
        } else if (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___io_allocPtrs_2_T_1) 
                    & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT____VdfgBinToOneHot_Tab_h9d2b670c_0_2
                    [0x48U])) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_72_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_1_uop_pc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_94) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_72_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_0_uop_pc;
        }
        if (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___enqCount_T_5) 
             & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT____VdfgBinToOneHot_Tab_h9d2b670c_0_6
             [0x46U])) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_70_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_5_uop_pc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_70_isRVC 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_5_uop_pre_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_70_instr 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_5_uop_inst_raw;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_70_old_pdest 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___rat_io_old_pdest_5;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_1882) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_70_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_4_uop_pc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_70_isRVC 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_4_uop_pre_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_70_instr 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_4_uop_inst_raw;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_70_old_pdest 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___rat_io_old_pdest_4;
        } else if (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___io_allocPtrs_4_T_1) 
                    & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT____VdfgBinToOneHot_Tab_h9d2b670c_0_4
                    [0x46U])) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_70_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_3_uop_pc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_70_isRVC 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_3_uop_pre_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_70_instr 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_3_uop_inst_raw;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_70_old_pdest 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___rat_io_old_pdest_3;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_987) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_70_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_2_uop_pc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_70_isRVC 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_2_uop_pre_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_70_instr 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_2_uop_inst_raw;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_70_old_pdest 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___rat_io_old_pdest_2;
        } else if (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___io_allocPtrs_2_T_1) 
                    & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT____VdfgBinToOneHot_Tab_h9d2b670c_0_2
                    [0x46U])) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_70_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_1_uop_pc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_70_isRVC 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_1_uop_pre_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_70_instr 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_1_uop_inst_raw;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_70_old_pdest 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___rat_io_old_pdest_1;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_92) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_70_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_0_uop_pc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_70_isRVC 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_0_uop_pre_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_70_instr 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_0_uop_inst_raw;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_70_old_pdest 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___rat_io_old_pdest_0;
        }
        if (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___enqCount_T_5) 
             & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT____VdfgBinToOneHot_Tab_h9d2b670c_0_6
             [0x59U])) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_89_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_5_uop_pc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_1901) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_89_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_4_uop_pc;
        } else if (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___io_allocPtrs_4_T_1) 
                    & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT____VdfgBinToOneHot_Tab_h9d2b670c_0_4
                    [0x59U])) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_89_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_3_uop_pc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_1006) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_89_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_2_uop_pc;
        } else if (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___io_allocPtrs_2_T_1) 
                    & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT____VdfgBinToOneHot_Tab_h9d2b670c_0_2
                    [0x59U])) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_89_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_1_uop_pc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_111) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_89_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_0_uop_pc;
        }
        if (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___enqCount_T_5) 
             & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT____VdfgBinToOneHot_Tab_h9d2b670c_0_6
             [0x57U])) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_87_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_5_uop_pc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_1899) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_87_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_4_uop_pc;
        } else if (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___io_allocPtrs_4_T_1) 
                    & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT____VdfgBinToOneHot_Tab_h9d2b670c_0_4
                    [0x57U])) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_87_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_3_uop_pc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_1004) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_87_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_2_uop_pc;
        } else if (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___io_allocPtrs_2_T_1) 
                    & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT____VdfgBinToOneHot_Tab_h9d2b670c_0_2
                    [0x57U])) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_87_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_1_uop_pc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_109) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_87_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_0_uop_pc;
        }
        if (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___enqCount_T_5) 
             & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT____VdfgBinToOneHot_Tab_h9d2b670c_0_6
             [0x17U])) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_23_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_5_uop_pc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_1835) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_23_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_4_uop_pc;
        } else if (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___io_allocPtrs_4_T_1) 
                    & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT____VdfgBinToOneHot_Tab_h9d2b670c_0_4
                    [0x17U])) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_23_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_3_uop_pc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_940) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_23_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_2_uop_pc;
        } else if (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___io_allocPtrs_2_T_1) 
                    & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT____VdfgBinToOneHot_Tab_h9d2b670c_0_2
                    [0x17U])) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_23_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_1_uop_pc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_45) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_23_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_0_uop_pc;
        }
        if (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___enqCount_T_5) 
             & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT____VdfgBinToOneHot_Tab_h9d2b670c_0_6
             [0x15U])) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_21_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_5_uop_pc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_1833) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_21_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_4_uop_pc;
        } else if (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___io_allocPtrs_4_T_1) 
                    & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT____VdfgBinToOneHot_Tab_h9d2b670c_0_4
                    [0x15U])) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_21_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_3_uop_pc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_938) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_21_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_2_uop_pc;
        } else if (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___io_allocPtrs_2_T_1) 
                    & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT____VdfgBinToOneHot_Tab_h9d2b670c_0_2
                    [0x15U])) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_21_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_1_uop_pc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_43) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_21_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_0_uop_pc;
        }
        if (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___enqCount_T_5) 
             & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT____VdfgBinToOneHot_Tab_h9d2b670c_0_6
             [0x25U])) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_5_uop_pc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_1849) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_4_uop_pc;
        } else if (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___io_allocPtrs_4_T_1) 
                    & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT____VdfgBinToOneHot_Tab_h9d2b670c_0_4
                    [0x25U])) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_3_uop_pc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_954) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_2_uop_pc;
        } else if (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___io_allocPtrs_2_T_1) 
                    & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT____VdfgBinToOneHot_Tab_h9d2b670c_0_2
                    [0x25U])) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_1_uop_pc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_59) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_37_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_0_uop_pc;
        }
        if (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___enqCount_T_5) 
             & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT____VdfgBinToOneHot_Tab_h9d2b670c_0_6
             [0x27U])) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_5_uop_pc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_1851) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_4_uop_pc;
        } else if (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___io_allocPtrs_4_T_1) 
                    & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT____VdfgBinToOneHot_Tab_h9d2b670c_0_4
                    [0x27U])) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_3_uop_pc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_956) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_2_uop_pc;
        } else if (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___io_allocPtrs_2_T_1) 
                    & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT____VdfgBinToOneHot_Tab_h9d2b670c_0_2
                    [0x27U])) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_1_uop_pc;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_61) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_39_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_0_uop_pc;
        }
        if (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___enqCount_T_5) 
             & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT____VdfgBinToOneHot_Tab_h9d2b670c_0_6
             [0x44U])) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_68_isRVC 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_5_uop_pre_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_68_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_5_uop_pc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_68_instr 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_5_uop_inst_raw;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_68_old_pdest 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___rat_io_old_pdest_5;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_1880) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_68_isRVC 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_4_uop_pre_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_68_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_4_uop_pc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_68_instr 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_4_uop_inst_raw;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_68_old_pdest 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___rat_io_old_pdest_4;
        } else if (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___io_allocPtrs_4_T_1) 
                    & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT____VdfgBinToOneHot_Tab_h9d2b670c_0_4
                    [0x44U])) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_68_isRVC 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_3_uop_pre_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_68_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_3_uop_pc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_68_instr 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_3_uop_inst_raw;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_68_old_pdest 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___rat_io_old_pdest_3;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_985) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_68_isRVC 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_2_uop_pre_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_68_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_2_uop_pc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_68_instr 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_2_uop_inst_raw;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_68_old_pdest 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___rat_io_old_pdest_2;
        } else if (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___io_allocPtrs_2_T_1) 
                    & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT____VdfgBinToOneHot_Tab_h9d2b670c_0_2
                    [0x44U])) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_68_isRVC 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_1_uop_pre_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_68_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_1_uop_pc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_68_instr 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_1_uop_inst_raw;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_68_old_pdest 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___rat_io_old_pdest_1;
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_90) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_68_isRVC 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_0_uop_pre_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_68_pc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_0_uop_pc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_68_instr 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_0_uop_inst_raw;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_68_old_pdest 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___rat_io_old_pdest_0;
        }
    }
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_68_mmio 
        = ((1U & (~ (IData)(vlSelfRef.reset))) && ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___enqCount_T_5)
                                                    ? 
                                                   ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_2145)) 
                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_1496))
                                                    : 
                                                   ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_1880)) 
                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_1496))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT__robEntries_70_mmio 
        = ((1U & (~ (IData)(vlSelfRef.reset))) && ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___enqCount_T_5)
                                                    ? 
                                                   ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_2151)) 
                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_1498))
                                                    : 
                                                   ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_1882)) 
                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rob__DOT___GEN_1498))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[1U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[2U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_1_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[3U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_1_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[4U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[5U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_2_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[6U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_3_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[7U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_3_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[8U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_4_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[9U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_4_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0xaU] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_5_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0xbU] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_5_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0xcU] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0xdU] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_6_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0xeU] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0xfU] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_7_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x10U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x11U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_8_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x12U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x13U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_9_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x14U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x15U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_10_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x16U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x17U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_11_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x18U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x19U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_12_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x1aU] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x1bU] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_13_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x1cU] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x1dU] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_14_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x1eU] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x1fU] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_15_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x20U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x21U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_16_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x22U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x23U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_17_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x24U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x25U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_18_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x26U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x27U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_19_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x28U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x29U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_20_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x2aU] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x2bU] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_21_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x2cU] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_22_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x2dU] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_22_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x2eU] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_23_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x2fU] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_23_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x30U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_24_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x31U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_24_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x32U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x33U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_25_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x34U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x35U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_26_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x36U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x37U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_27_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x38U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x39U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_28_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x3aU] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x3bU] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_29_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x3cU] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x3dU] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_30_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x3eU] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x3fU] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_31_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x40U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x41U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_32_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x42U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x43U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_33_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x44U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x45U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_34_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x46U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x47U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_35_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x48U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x49U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_36_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x4aU] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x4bU] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_37_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x4cU] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x4dU] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_38_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x4eU] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x4fU] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_39_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x50U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x51U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_40_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x52U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x53U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_41_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x54U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x55U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_42_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x56U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_43_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x57U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_43_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x58U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x59U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_44_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x5aU] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_45_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x5bU] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_45_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x5cU] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_46_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x5dU] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_46_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x5eU] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_47_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x5fU] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_47_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x60U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x61U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x62U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x63U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x64U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x65U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x66U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x67U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x68U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x69U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x6aU] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x6bU] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x6cU] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x6dU] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x6eU] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x6fU] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x70U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x71U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x72U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x73U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x74U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x75U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x76U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x77U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x78U] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x79U] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x7aU] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x7bU] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x7cU] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x7dU] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pc 
                   >> 0x20U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x7eU] 
        = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pc);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT___GEN_3[0x7fU] 
        = (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ibuf__DOT__buffer_0_pc 
                   >> 0x20U));
    if ((1U & (~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__is_valid_redirect)))) {
        if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT___GEN) {
            if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT___GEN_0) {
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_instructions_6;
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_instructions_7;
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_instructions_4;
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_instructions_5;
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_instructions_3;
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_instructions_2;
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_instructions_1;
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_instructions_0;
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_15 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pc_15;
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_12 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pc_12;
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_11 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pc_11;
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_10 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pc_10;
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_13 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pc_13;
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_5 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pc_5;
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_14 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pc_14;
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_6 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pc_6;
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pre_decoded_0_is_rvc;
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_1 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pc_1;
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_2 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pc_2;
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_3 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pc_3;
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_4 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pc_4;
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_7 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pc_7;
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_8 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pc_8;
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_9 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pc_9;
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pre_decoded_1_is_rvc;
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pre_decoded_2_is_rvc;
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pre_decoded_3_is_rvc;
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pre_decoded_4_is_rvc;
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pre_decoded_5_is_rvc;
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pre_decoded_6_is_rvc;
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pre_decoded_7_is_rvc;
                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_0 
                    = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pc_0;
            }
        } else if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT___ibuf_io_inst_data_ready) {
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_6 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_instructions_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_7 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_instructions_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_4 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_instructions_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_5 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_instructions_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_3 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_instructions_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_2 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_instructions_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_1 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_instructions_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_instructions_0 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_instructions_0;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_15 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pc_15;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_12 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pc_12;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_11 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pc_11;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_10 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pc_10;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_13 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pc_13;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_5 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pc_5;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_14 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pc_14;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_6 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pc_6;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_0_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pre_decoded_0_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_1 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pc_1;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_2 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pc_2;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_3 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pc_3;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_4 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pc_4;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_7 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pc_7;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_8 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pc_8;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_9 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pc_9;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_1_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pre_decoded_1_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_2_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pre_decoded_2_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_3_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pre_decoded_3_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_4_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pre_decoded_4_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_5_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pre_decoded_5_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_6_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pre_decoded_6_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pre_decoded_7_is_rvc 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pre_decoded_7_is_rvc;
            vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_data_pc_0 
                = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pc_0;
        }
    }
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_0 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_1)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_2)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_58 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_32)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_2)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_57));
    VZaqalSoCTop___024unit____Vdpiimwrap_ram_read_dword_TOP____024unit(
                                                                       (0xfffffffffffffff8ULL 
                                                                        & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_agu_paddr_0), vlSelfRef.__Vfunc_ram_read_dword__0__Vfuncout);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___dpi_rdata0_lo 
        = vlSelfRef.__Vfunc_ram_read_dword__0__Vfuncout;
    VZaqalSoCTop___024unit____Vdpiimwrap_ram_read_dword_TOP____024unit(
                                                                       (8ULL 
                                                                        + 
                                                                        (0xfffffffffffffff8ULL 
                                                                         & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_agu_paddr_0)), vlSelfRef.__Vfunc_ram_read_dword__1__Vfuncout);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___dpi_rdata0_hi 
        = vlSelfRef.__Vfunc_ram_read_dword__1__Vfuncout;
    VZaqalSoCTop___024unit____Vdpiimwrap_ram_read_dword_TOP____024unit(
                                                                       (0xfffffffffffffff8ULL 
                                                                        & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_agu_paddr_1), vlSelfRef.__Vfunc_ram_read_dword__2__Vfuncout);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___dpi_rdata1_lo 
        = vlSelfRef.__Vfunc_ram_read_dword__2__Vfuncout;
    VZaqalSoCTop___024unit____Vdpiimwrap_ram_read_dword_TOP____024unit(
                                                                       (8ULL 
                                                                        + 
                                                                        (0xfffffffffffffff8ULL 
                                                                         & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_agu_paddr_1)), vlSelfRef.__Vfunc_ram_read_dword__3__Vfuncout);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___dpi_rdata1_hi 
        = vlSelfRef.__Vfunc_ram_read_dword__3__Vfuncout;
    VZaqalSoCTop___024unit____Vdpiimwrap_ram_read_dword_TOP____024unit(
                                                                       (0xfffffffffffffff8ULL 
                                                                        & vlSelfRef.__VdfgRegularize_h3c5bdd75_0_755), vlSelfRef.__Vfunc_ram_read_dword__4__Vfuncout);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___dpi_ptw_rdata 
        = vlSelfRef.__Vfunc_ram_read_dword__4__Vfuncout;
    VZaqalSoCTop___024unit____Vdpiimwrap_ram_read_dword_TOP____024unit(
                                                                       (0xfffffffffffffff8ULL 
                                                                        & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT____Vcellinp__dmem__io_addr), vlSelfRef.__Vfunc_ram_read_dword__5__Vfuncout);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___dpi_wdata_lo 
        = vlSelfRef.__Vfunc_ram_read_dword__5__Vfuncout;
    VZaqalSoCTop___024unit____Vdpiimwrap_ram_read_dword_TOP____024unit(
                                                                       (8ULL 
                                                                        + 
                                                                        (0xfffffffffffffff8ULL 
                                                                         & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT____Vcellinp__dmem__io_addr)), vlSelfRef.__Vfunc_ram_read_dword__6__Vfuncout);
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___dpi_wdata_hi 
        = vlSelfRef.__Vfunc_ram_read_dword__6__Vfuncout;
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_22_valid 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_14_valid) 
           | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_15_valid));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_23_valid 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_16_valid) 
           | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_17_valid));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_24_valid 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_18_valid) 
           | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_19_valid));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_25_valid 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_20_valid) 
           | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_21_valid));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_8_valid 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_valid) 
           | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_1_valid));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_9_valid 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_2_valid) 
           | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_3_valid));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_10_valid 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_4_valid) 
           | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_5_valid));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_11_valid 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_6_valid) 
           | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_7_valid));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_8 
        = ((0x1fU & (((2U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_20)) 
                      >= (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr))
                      ? (0xfU & ((2U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_20)) 
                                 - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))
                      : (((2U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_20)) 
                          - (IData)(0x10U)) - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))) 
           > (0x1fU & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_19) 
                        >= (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr))
                        ? (0xfU & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_19) 
                                   - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))
                        : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_19) 
                            - (IData)(0x10U)) - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_9 
        = ((0x1fU & (((6U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_22)) 
                      >= (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr))
                      ? (0xfU & ((6U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_22)) 
                                 - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))
                      : (((6U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_22)) 
                          - (IData)(0x10U)) - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))) 
           > (0x1fU & (((4U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_21)) 
                        >= (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr))
                        ? (0xfU & ((4U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_21)) 
                                   - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))
                        : (((4U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_21)) 
                            - (IData)(0x10U)) - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_10 
        = ((0x1fU & (((0xaU | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_24)) 
                      >= (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr))
                      ? (0xfU & ((0xaU | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_24)) 
                                 - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))
                      : (((0xaU | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_24)) 
                          - (IData)(0x10U)) - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))) 
           > (0x1fU & (((8U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_23)) 
                        >= (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr))
                        ? (0xfU & ((8U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_23)) 
                                   - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))
                        : (((8U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_23)) 
                            - (IData)(0x10U)) - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_11 
        = ((0x1fU & (((0xeU | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_26)) 
                      >= (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr))
                      ? (0xfU & ((0xeU | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_26)) 
                                 - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))
                      : (((0xeU | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_26)) 
                          - (IData)(0x10U)) - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))) 
           > (0x1fU & (((0xcU | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_25)) 
                        >= (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr))
                        ? (0xfU & ((0xcU | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_25)) 
                                   - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))
                        : (((0xcU | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_25)) 
                            - (IData)(0x10U)) - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_23 
        = ((0x1fU & (((2U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_29)) 
                      >= (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr))
                      ? (0xfU & ((2U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_29)) 
                                 - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))
                      : (((2U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_29)) 
                          - (IData)(0x10U)) - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))) 
           > (0x1fU & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_28) 
                        >= (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr))
                        ? (0xfU & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_28) 
                                   - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))
                        : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_28) 
                            - (IData)(0x10U)) - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_24 
        = ((0x1fU & (((6U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_31)) 
                      >= (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr))
                      ? (0xfU & ((6U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_31)) 
                                 - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))
                      : (((6U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_31)) 
                          - (IData)(0x10U)) - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))) 
           > (0x1fU & (((4U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_30)) 
                        >= (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr))
                        ? (0xfU & ((4U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_30)) 
                                   - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))
                        : (((4U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_30)) 
                            - (IData)(0x10U)) - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_25 
        = ((0x1fU & (((0xaU | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_33)) 
                      >= (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr))
                      ? (0xfU & ((0xaU | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_33)) 
                                 - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))
                      : (((0xaU | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_33)) 
                          - (IData)(0x10U)) - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))) 
           > (0x1fU & (((8U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_32)) 
                        >= (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr))
                        ? (0xfU & ((8U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_32)) 
                                   - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))
                        : (((8U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_32)) 
                            - (IData)(0x10U)) - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_26 
        = ((0x1fU & (((0xeU | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_35)) 
                      >= (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr))
                      ? (0xfU & ((0xeU | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_35)) 
                                 - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))
                      : (((0xeU | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_35)) 
                          - (IData)(0x10U)) - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))) 
           > (0x1fU & (((0xcU | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_34)) 
                        >= (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr))
                        ? (0xfU & ((0xcU | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_34)) 
                                   - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))
                        : (((0xcU | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_34)) 
                            - (IData)(0x10U)) - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))));
    if (vlSelfRef.__VdlySet__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__composer__DOT__chooserTable_ext__DOT__Memory__v0) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__composer__DOT__chooserTable_ext__DOT__Memory[vlSelfRef.__VdlyDim0__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__composer__DOT__chooserTable_ext__DOT__Memory__v0] 
            = vlSelfRef.__VdlyVal__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__composer__DOT__chooserTable_ext__DOT__Memory__v0;
    }
    if (vlSelfRef.__VdlySet__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__composer__DOT__chooserTable_ext__DOT__Memory__v1) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__composer__DOT__chooserTable_ext__DOT__Memory[vlSelfRef.__VdlyDim0__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__composer__DOT__chooserTable_ext__DOT__Memory__v1] 
            = vlSelfRef.__VdlyVal__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__composer__DOT__chooserTable_ext__DOT__Memory__v1;
    }
    if (vlSelfRef.__VdlySet__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_3__DOT__us_ext__DOT__Memory__v0) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_3__DOT__us_ext__DOT__Memory[vlSelfRef.__VdlyDim0__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_3__DOT__us_ext__DOT__Memory__v0] 
            = vlSelfRef.__VdlyVal__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_3__DOT__us_ext__DOT__Memory__v0;
    }
    if (vlSelfRef.__VdlySet__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_3__DOT__us_ext__DOT__Memory__v1) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_3__DOT__us_ext__DOT__Memory[vlSelfRef.__VdlyDim0__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_3__DOT__us_ext__DOT__Memory__v1] 
            = vlSelfRef.__VdlyVal__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_3__DOT__us_ext__DOT__Memory__v1;
    }
    if (vlSelfRef.__VdlySet__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_3__DOT__us_ext__DOT__Memory__v2) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_3__DOT__us_ext__DOT__Memory[vlSelfRef.__VdlyDim0__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_3__DOT__us_ext__DOT__Memory__v2] = 0U;
    }
    if (vlSelfRef.__VdlySet__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_3__DOT__ctrs_ext__DOT__Memory__v0) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_3__DOT__ctrs_ext__DOT__Memory[vlSelfRef.__VdlyDim0__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_3__DOT__ctrs_ext__DOT__Memory__v0] 
            = vlSelfRef.__VdlyVal__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_3__DOT__ctrs_ext__DOT__Memory__v0;
    }
    if (vlSelfRef.__VdlySet__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_3__DOT__ctrs_ext__DOT__Memory__v1) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_3__DOT__ctrs_ext__DOT__Memory[vlSelfRef.__VdlyDim0__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_3__DOT__ctrs_ext__DOT__Memory__v1] 
            = vlSelfRef.__VdlyVal__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_3__DOT__ctrs_ext__DOT__Memory__v1;
    }
    if (vlSelfRef.__VdlySet__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_0__DOT__ctrs_ext__DOT__Memory__v0) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_0__DOT__ctrs_ext__DOT__Memory[vlSelfRef.__VdlyDim0__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_0__DOT__ctrs_ext__DOT__Memory__v0] 
            = vlSelfRef.__VdlyVal__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_0__DOT__ctrs_ext__DOT__Memory__v0;
    }
    if (vlSelfRef.__VdlySet__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_0__DOT__ctrs_ext__DOT__Memory__v1) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_0__DOT__ctrs_ext__DOT__Memory[vlSelfRef.__VdlyDim0__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_0__DOT__ctrs_ext__DOT__Memory__v1] 
            = vlSelfRef.__VdlyVal__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_0__DOT__ctrs_ext__DOT__Memory__v1;
    }
    if (vlSelfRef.__VdlySet__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_1__DOT__ctrs_ext__DOT__Memory__v0) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_1__DOT__ctrs_ext__DOT__Memory[vlSelfRef.__VdlyDim0__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_1__DOT__ctrs_ext__DOT__Memory__v0] 
            = vlSelfRef.__VdlyVal__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_1__DOT__ctrs_ext__DOT__Memory__v0;
    }
    if (vlSelfRef.__VdlySet__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_1__DOT__ctrs_ext__DOT__Memory__v1) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_1__DOT__ctrs_ext__DOT__Memory[vlSelfRef.__VdlyDim0__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_1__DOT__ctrs_ext__DOT__Memory__v1] 
            = vlSelfRef.__VdlyVal__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_1__DOT__ctrs_ext__DOT__Memory__v1;
    }
    if (vlSelfRef.__VdlySet__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_2__DOT__ctrs_ext__DOT__Memory__v0) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_2__DOT__ctrs_ext__DOT__Memory[vlSelfRef.__VdlyDim0__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_2__DOT__ctrs_ext__DOT__Memory__v0] 
            = vlSelfRef.__VdlyVal__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_2__DOT__ctrs_ext__DOT__Memory__v0;
    }
    if (vlSelfRef.__VdlySet__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_2__DOT__ctrs_ext__DOT__Memory__v1) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_2__DOT__ctrs_ext__DOT__Memory[vlSelfRef.__VdlyDim0__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_2__DOT__ctrs_ext__DOT__Memory__v1] 
            = vlSelfRef.__VdlyVal__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_2__DOT__ctrs_ext__DOT__Memory__v1;
    }
    if (vlSelfRef.__VdlySet__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_0__DOT__us_ext__DOT__Memory__v0) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_0__DOT__us_ext__DOT__Memory[vlSelfRef.__VdlyDim0__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_0__DOT__us_ext__DOT__Memory__v0] 
            = vlSelfRef.__VdlyVal__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_0__DOT__us_ext__DOT__Memory__v0;
    }
    if (vlSelfRef.__VdlySet__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_0__DOT__us_ext__DOT__Memory__v1) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_0__DOT__us_ext__DOT__Memory[vlSelfRef.__VdlyDim0__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_0__DOT__us_ext__DOT__Memory__v1] 
            = vlSelfRef.__VdlyVal__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_0__DOT__us_ext__DOT__Memory__v1;
    }
    if (vlSelfRef.__VdlySet__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_0__DOT__us_ext__DOT__Memory__v2) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_0__DOT__us_ext__DOT__Memory[vlSelfRef.__VdlyDim0__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_0__DOT__us_ext__DOT__Memory__v2] = 0U;
    }
    if (vlSelfRef.__VdlySet__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_1__DOT__us_ext__DOT__Memory__v0) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_1__DOT__us_ext__DOT__Memory[vlSelfRef.__VdlyDim0__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_1__DOT__us_ext__DOT__Memory__v0] 
            = vlSelfRef.__VdlyVal__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_1__DOT__us_ext__DOT__Memory__v0;
    }
    if (vlSelfRef.__VdlySet__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_1__DOT__us_ext__DOT__Memory__v1) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_1__DOT__us_ext__DOT__Memory[vlSelfRef.__VdlyDim0__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_1__DOT__us_ext__DOT__Memory__v1] 
            = vlSelfRef.__VdlyVal__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_1__DOT__us_ext__DOT__Memory__v1;
    }
    if (vlSelfRef.__VdlySet__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_1__DOT__us_ext__DOT__Memory__v2) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_1__DOT__us_ext__DOT__Memory[vlSelfRef.__VdlyDim0__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_1__DOT__us_ext__DOT__Memory__v2] = 0U;
    }
    if (vlSelfRef.__VdlySet__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_2__DOT__us_ext__DOT__Memory__v0) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_2__DOT__us_ext__DOT__Memory[vlSelfRef.__VdlyDim0__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_2__DOT__us_ext__DOT__Memory__v0] 
            = vlSelfRef.__VdlyVal__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_2__DOT__us_ext__DOT__Memory__v0;
    }
    if (vlSelfRef.__VdlySet__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_2__DOT__us_ext__DOT__Memory__v1) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_2__DOT__us_ext__DOT__Memory[vlSelfRef.__VdlyDim0__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_2__DOT__us_ext__DOT__Memory__v1] 
            = vlSelfRef.__VdlyVal__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_2__DOT__us_ext__DOT__Memory__v1;
    }
    if (vlSelfRef.__VdlySet__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_2__DOT__us_ext__DOT__Memory__v2) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_2__DOT__us_ext__DOT__Memory[vlSelfRef.__VdlyDim0__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_2__DOT__us_ext__DOT__Memory__v2] = 0U;
    }
    if (vlSelfRef.__VdlySet__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__baseTable_ext__DOT__Memory__v0) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__baseTable_ext__DOT__Memory[vlSelfRef.__VdlyDim0__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__baseTable_ext__DOT__Memory__v0] 
            = vlSelfRef.__VdlyVal__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__baseTable_ext__DOT__Memory__v0;
    }
    if (vlSelfRef.__VdlySet__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_3__DOT__tags_ext__DOT__Memory__v0) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_3__DOT__tags_ext__DOT__Memory[vlSelfRef.__VdlyDim0__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_3__DOT__tags_ext__DOT__Memory__v0] 
            = vlSelfRef.__VdlyVal__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_3__DOT__tags_ext__DOT__Memory__v0;
    }
    if (vlSelfRef.__VdlySet__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_0__DOT__tags_ext__DOT__Memory__v0) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_0__DOT__tags_ext__DOT__Memory[vlSelfRef.__VdlyDim0__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_0__DOT__tags_ext__DOT__Memory__v0] 
            = vlSelfRef.__VdlyVal__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_0__DOT__tags_ext__DOT__Memory__v0;
    }
    if (vlSelfRef.__VdlySet__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_1__DOT__tags_ext__DOT__Memory__v0) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_1__DOT__tags_ext__DOT__Memory[vlSelfRef.__VdlyDim0__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_1__DOT__tags_ext__DOT__Memory__v0] 
            = vlSelfRef.__VdlyVal__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_1__DOT__tags_ext__DOT__Memory__v0;
    }
    if (vlSelfRef.__VdlySet__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_2__DOT__tags_ext__DOT__Memory__v0) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_2__DOT__tags_ext__DOT__Memory[vlSelfRef.__VdlyDim0__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_2__DOT__tags_ext__DOT__Memory__v0] 
            = vlSelfRef.__VdlyVal__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_2__DOT__tags_ext__DOT__Memory__v0;
    }
    if (vlSelfRef.__VdlySet__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ittage__DOT__tables_0__DOT__tags_ext__DOT__Memory__v0) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ittage__DOT__tables_0__DOT__tags_ext__DOT__Memory[vlSelfRef.__VdlyDim0__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ittage__DOT__tables_0__DOT__tags_ext__DOT__Memory__v0] 
            = vlSelfRef.__VdlyVal__ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__ittage__DOT__tables_0__DOT__tags_ext__DOT__Memory__v0;
    }
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_2 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_2) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_1)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_3) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_0))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_33 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_33) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_59)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_3) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_58))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_26_valid 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_22_valid) 
           | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_23_valid));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_27_valid 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_24_valid) 
           | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_25_valid));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_12_valid 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_8_valid) 
           | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_9_valid));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_13_valid 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_10_valid) 
           | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_11_valid));
    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_8) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[0U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_1_wdata[0U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[1U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_1_wdata[1U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[2U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_1_wdata[2U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[3U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_1_wdata[3U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[0U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_wdata[0U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[1U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_wdata[1U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[2U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_wdata[2U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[3U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_wdata[3U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_1_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_valid;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_1_valid;
    } else {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[0U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_wdata[0U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[1U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_wdata[1U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[2U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_wdata[2U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[3U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_wdata[3U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[0U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_1_wdata[0U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[1U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_1_wdata[1U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[2U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_1_wdata[2U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[3U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_1_wdata[3U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_1_valid;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_1_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_valid;
    }
    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_9) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[0U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_3_wdata[0U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[1U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_3_wdata[1U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[2U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_3_wdata[2U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[3U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_3_wdata[3U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[0U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_2_wdata[0U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[1U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_2_wdata[1U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[2U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_2_wdata[2U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[3U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_2_wdata[3U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_3_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_2_valid;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_2_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_3_valid;
    } else {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[0U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_2_wdata[0U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[1U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_2_wdata[1U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[2U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_2_wdata[2U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[3U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_2_wdata[3U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[0U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_3_wdata[0U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[1U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_3_wdata[1U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[2U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_3_wdata[2U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[3U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_3_wdata[3U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_2_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_3_valid;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_3_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_2_valid;
    }
    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_10) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[0U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_5_wdata[0U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[1U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_5_wdata[1U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[2U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_5_wdata[2U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[3U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_5_wdata[3U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[0U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_4_wdata[0U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[1U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_4_wdata[1U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[2U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_4_wdata[2U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[3U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_4_wdata[3U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_5_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_4_valid;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_4_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_5_valid;
    } else {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[0U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_4_wdata[0U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[1U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_4_wdata[1U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[2U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_4_wdata[2U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[3U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_4_wdata[3U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[0U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_5_wdata[0U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[1U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_5_wdata[1U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[2U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_5_wdata[2U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[3U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_5_wdata[3U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_4_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_5_valid;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_5_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_4_valid;
    }
    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_11) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[0U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_7_wdata[0U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[1U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_7_wdata[1U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[2U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_7_wdata[2U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[3U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_7_wdata[3U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[0U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_6_wdata[0U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[1U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_6_wdata[1U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[2U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_6_wdata[2U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[3U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_6_wdata[3U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_7_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_6_valid;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_6_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_7_valid;
    } else {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[0U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_6_wdata[0U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[1U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_6_wdata[1U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[2U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_6_wdata[2U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[3U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_6_wdata[3U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[0U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_7_wdata[0U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[1U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_7_wdata[1U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[2U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_7_wdata[2U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[3U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_7_wdata[3U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_6_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_7_valid;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_7_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_6_valid;
    }
    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_23) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[0U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_15_wdata[0U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[1U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_15_wdata[1U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[2U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_15_wdata[2U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[3U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_15_wdata[3U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[0U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_14_wdata[0U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[1U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_14_wdata[1U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[2U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_14_wdata[2U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[3U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_14_wdata[3U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_15_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_14_valid;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_14_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_15_valid;
    } else {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[0U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_14_wdata[0U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[1U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_14_wdata[1U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[2U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_14_wdata[2U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[3U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_14_wdata[3U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[0U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_15_wdata[0U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[1U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_15_wdata[1U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[2U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_15_wdata[2U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[3U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_15_wdata[3U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_14_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_15_valid;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_15_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_14_valid;
    }
    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_24) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[0U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_17_wdata[0U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[1U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_17_wdata[1U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[2U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_17_wdata[2U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[3U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_17_wdata[3U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[0U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_16_wdata[0U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[1U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_16_wdata[1U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[2U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_16_wdata[2U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[3U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_16_wdata[3U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_17_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_16_valid;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_16_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_17_valid;
    } else {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[0U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_16_wdata[0U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[1U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_16_wdata[1U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[2U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_16_wdata[2U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[3U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_16_wdata[3U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[0U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_17_wdata[0U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[1U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_17_wdata[1U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[2U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_17_wdata[2U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[3U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_17_wdata[3U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_16_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_17_valid;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_17_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_16_valid;
    }
    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_25) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[0U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_19_wdata[0U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[1U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_19_wdata[1U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[2U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_19_wdata[2U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[3U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_19_wdata[3U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[0U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_18_wdata[0U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[1U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_18_wdata[1U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[2U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_18_wdata[2U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[3U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_18_wdata[3U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_19_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_18_valid;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_18_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_19_valid;
    } else {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[0U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_18_wdata[0U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[1U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_18_wdata[1U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[2U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_18_wdata[2U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[3U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_18_wdata[3U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[0U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_19_wdata[0U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[1U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_19_wdata[1U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[2U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_19_wdata[2U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[3U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_19_wdata[3U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_18_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_19_valid;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_19_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_18_valid;
    }
    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_26) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[0U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_21_wdata[0U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[1U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_21_wdata[1U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[2U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_21_wdata[2U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[3U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_21_wdata[3U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[0U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_20_wdata[0U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[1U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_20_wdata[1U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[2U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_20_wdata[2U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[3U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_20_wdata[3U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_21_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_20_valid;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_20_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_21_valid;
    } else {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[0U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_20_wdata[0U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[1U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_20_wdata[1U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[2U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_20_wdata[2U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[3U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_20_wdata[3U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[0U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_21_wdata[0U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[1U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_21_wdata[1U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[2U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_21_wdata[2U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[3U] 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_21_wdata[3U];
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_20_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_21_valid;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_21_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_20_valid;
    }
    if ((1U & (~ (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__is_valid_redirect) 
                   | (~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT___GEN))) 
                  | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT___GEN_0))))) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_instructions_6 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_instructions_6;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_instructions_7 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_instructions_7;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_instructions_4 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_instructions_4;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_instructions_5 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_instructions_5;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_instructions_3 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_instructions_3;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_instructions_2 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_instructions_2;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_instructions_1 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_instructions_1;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_instructions_0 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_instructions_0;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pc_15 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pc_15;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pc_12 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pc_12;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pc_11 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pc_11;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pc_10 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pc_10;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pc_13 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pc_13;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pc_5 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pc_5;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pc_14 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pc_14;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pc_6 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pc_6;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pre_decoded_0_is_rvc 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pre_decoded_0_is_rvc;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pc_1 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pc_1;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pc_2 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pc_2;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pc_3 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pc_3;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pc_4 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pc_4;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pc_7 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pc_7;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pc_8 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pc_8;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pc_9 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pc_9;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pre_decoded_1_is_rvc 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pre_decoded_1_is_rvc;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pre_decoded_2_is_rvc 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pre_decoded_2_is_rvc;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pre_decoded_3_is_rvc 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pre_decoded_3_is_rvc;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pre_decoded_4_is_rvc 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pre_decoded_4_is_rvc;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pre_decoded_5_is_rvc 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pre_decoded_5_is_rvc;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pre_decoded_6_is_rvc 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pre_decoded_6_is_rvc;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pre_decoded_7_is_rvc 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pre_decoded_7_is_rvc;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_data_pc_0 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT____Vcellinp__ifu_skid__io_enq_bits_pc_0;
    }
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_2 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_2)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_3)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_0));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_60 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_33)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_3)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_58));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___sq_io_stlf_resp_1_hit 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_26_valid) 
           | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_27_valid));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___sq_io_stlf_resp_0_hit 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_12_valid) 
           | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_13_valid));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_8_wdata[0U] 
        = ((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_valid) 
               & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wmask) 
                  >> 3U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[0U] 
                              << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[0U] 
                                        >> 0x18U)) : 
              (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_valid) 
                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wmask) 
                   >> 3U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[0U] 
                               << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[0U] 
                                         >> 0x18U))
                : 0U)) << 0x18U) | (0xff0000U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_valid) 
                                                   & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wmask) 
                                                      >> 2U))
                                                   ? 
                                                  ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[0U] 
                                                    << 0x10U) 
                                                   | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[0U] 
                                                      >> 0x10U))
                                                   : 
                                                  (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_valid) 
                                                    & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wmask) 
                                                       >> 2U))
                                                    ? 
                                                   ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[0U] 
                                                     << 0x10U) 
                                                    | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[0U] 
                                                       >> 0x10U))
                                                    : 0U)) 
                                                 << 0x10U))) 
           | ((0xff00U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_valid) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wmask) 
                               >> 1U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[0U] 
                                           << 0x18U) 
                                          | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[0U] 
                                             >> 8U))
                            : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_valid) 
                                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wmask) 
                                   >> 1U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[0U] 
                                               << 0x18U) 
                                              | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[0U] 
                                                 >> 8U))
                                : 0U)) << 8U)) | (0xffU 
                                                  & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_valid) 
                                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wmask))
                                                      ? 
                                                     vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[0U]
                                                      : 
                                                     (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_valid) 
                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wmask))
                                                       ? 
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[0U]
                                                       : 0U)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_8_wdata[1U] 
        = ((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_valid) 
               & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wmask) 
                  >> 7U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[1U] 
                              << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[1U] 
                                        >> 0x18U)) : 
              (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_valid) 
                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wmask) 
                   >> 7U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[1U] 
                               << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[1U] 
                                         >> 0x18U))
                : 0U)) << 0x18U) | (0xff0000U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_valid) 
                                                   & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wmask) 
                                                      >> 6U))
                                                   ? 
                                                  ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[1U] 
                                                    << 0x10U) 
                                                   | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[1U] 
                                                      >> 0x10U))
                                                   : 
                                                  (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_valid) 
                                                    & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wmask) 
                                                       >> 6U))
                                                    ? 
                                                   ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[1U] 
                                                     << 0x10U) 
                                                    | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[1U] 
                                                       >> 0x10U))
                                                    : 0U)) 
                                                 << 0x10U))) 
           | ((0xff00U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_valid) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wmask) 
                               >> 5U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[1U] 
                                           << 0x18U) 
                                          | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[1U] 
                                             >> 8U))
                            : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_valid) 
                                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wmask) 
                                   >> 5U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[1U] 
                                               << 0x18U) 
                                              | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[1U] 
                                                 >> 8U))
                                : 0U)) << 8U)) | (0xffU 
                                                  & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_valid) 
                                                      & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wmask) 
                                                         >> 4U))
                                                      ? 
                                                     vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[1U]
                                                      : 
                                                     (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_valid) 
                                                       & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wmask) 
                                                          >> 4U))
                                                       ? 
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[1U]
                                                       : 0U)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_8_wdata[2U] 
        = ((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_valid) 
               & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wmask) 
                  >> 0xbU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[2U] 
                                << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[2U] 
                                          >> 0x18U))
               : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_valid) 
                   & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wmask) 
                      >> 0xbU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[2U] 
                                    << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[2U] 
                                              >> 0x18U))
                   : 0U)) << 0x18U) | (0xff0000U & 
                                       ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_valid) 
                                          & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wmask) 
                                             >> 0xaU))
                                          ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[2U] 
                                              << 0x10U) 
                                             | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[2U] 
                                                >> 0x10U))
                                          : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_valid) 
                                              & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wmask) 
                                                 >> 0xaU))
                                              ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[2U] 
                                                  << 0x10U) 
                                                 | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[2U] 
                                                    >> 0x10U))
                                              : 0U)) 
                                        << 0x10U))) 
           | ((0xff00U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_valid) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wmask) 
                               >> 9U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[2U] 
                                           << 0x18U) 
                                          | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[2U] 
                                             >> 8U))
                            : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_valid) 
                                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wmask) 
                                   >> 9U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[2U] 
                                               << 0x18U) 
                                              | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[2U] 
                                                 >> 8U))
                                : 0U)) << 8U)) | (0xffU 
                                                  & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_valid) 
                                                      & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wmask) 
                                                         >> 8U))
                                                      ? 
                                                     vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[2U]
                                                      : 
                                                     (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_valid) 
                                                       & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wmask) 
                                                          >> 8U))
                                                       ? 
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[2U]
                                                       : 0U)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_8_wdata[3U] 
        = ((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_valid) 
               & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wmask) 
                  >> 0xfU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[3U] 
                                << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[3U] 
                                          >> 0x18U))
               : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_valid) 
                   & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wmask) 
                      >> 0xfU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[3U] 
                                    << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[3U] 
                                              >> 0x18U))
                   : 0U)) << 0x18U) | (0xff0000U & 
                                       ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_valid) 
                                          & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wmask) 
                                             >> 0xeU))
                                          ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[3U] 
                                              << 0x10U) 
                                             | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[3U] 
                                                >> 0x10U))
                                          : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_valid) 
                                              & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wmask) 
                                                 >> 0xeU))
                                              ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[3U] 
                                                  << 0x10U) 
                                                 | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[3U] 
                                                    >> 0x10U))
                                              : 0U)) 
                                        << 0x10U))) 
           | ((0xff00U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_valid) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wmask) 
                               >> 0xdU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[3U] 
                                             << 0x18U) 
                                            | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[3U] 
                                               >> 8U))
                            : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_valid) 
                                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wmask) 
                                   >> 0xdU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[3U] 
                                                 << 0x18U) 
                                                | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[3U] 
                                                   >> 8U))
                                : 0U)) << 8U)) | (0xffU 
                                                  & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_valid) 
                                                      & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wmask) 
                                                         >> 0xcU))
                                                      ? 
                                                     vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wdata[3U]
                                                      : 
                                                     (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_valid) 
                                                       & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wmask) 
                                                          >> 0xcU))
                                                       ? 
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wdata[3U]
                                                       : 0U)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_8_wmask 
        = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_valid)
             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_8_wmask)
             : 0U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_valid)
                       ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_wmask)
                       : 0U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_8_idx 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_8_valid)
            ? ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_8)
                ? (2U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_20))
                : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_19))
            : ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_8)
                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_19)
                : (2U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_20))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_9_wdata[0U] 
        = ((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_valid) 
               & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wmask) 
                  >> 3U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[0U] 
                              << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[0U] 
                                        >> 0x18U)) : 
              (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_valid) 
                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wmask) 
                   >> 3U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[0U] 
                               << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[0U] 
                                         >> 0x18U))
                : 0U)) << 0x18U) | (0xff0000U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_valid) 
                                                   & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wmask) 
                                                      >> 2U))
                                                   ? 
                                                  ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[0U] 
                                                    << 0x10U) 
                                                   | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[0U] 
                                                      >> 0x10U))
                                                   : 
                                                  (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_valid) 
                                                    & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wmask) 
                                                       >> 2U))
                                                    ? 
                                                   ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[0U] 
                                                     << 0x10U) 
                                                    | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[0U] 
                                                       >> 0x10U))
                                                    : 0U)) 
                                                 << 0x10U))) 
           | ((0xff00U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_valid) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wmask) 
                               >> 1U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[0U] 
                                           << 0x18U) 
                                          | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[0U] 
                                             >> 8U))
                            : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_valid) 
                                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wmask) 
                                   >> 1U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[0U] 
                                               << 0x18U) 
                                              | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[0U] 
                                                 >> 8U))
                                : 0U)) << 8U)) | (0xffU 
                                                  & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_valid) 
                                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wmask))
                                                      ? 
                                                     vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[0U]
                                                      : 
                                                     (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_valid) 
                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wmask))
                                                       ? 
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[0U]
                                                       : 0U)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_9_wdata[1U] 
        = ((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_valid) 
               & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wmask) 
                  >> 7U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[1U] 
                              << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[1U] 
                                        >> 0x18U)) : 
              (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_valid) 
                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wmask) 
                   >> 7U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[1U] 
                               << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[1U] 
                                         >> 0x18U))
                : 0U)) << 0x18U) | (0xff0000U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_valid) 
                                                   & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wmask) 
                                                      >> 6U))
                                                   ? 
                                                  ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[1U] 
                                                    << 0x10U) 
                                                   | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[1U] 
                                                      >> 0x10U))
                                                   : 
                                                  (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_valid) 
                                                    & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wmask) 
                                                       >> 6U))
                                                    ? 
                                                   ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[1U] 
                                                     << 0x10U) 
                                                    | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[1U] 
                                                       >> 0x10U))
                                                    : 0U)) 
                                                 << 0x10U))) 
           | ((0xff00U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_valid) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wmask) 
                               >> 5U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[1U] 
                                           << 0x18U) 
                                          | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[1U] 
                                             >> 8U))
                            : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_valid) 
                                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wmask) 
                                   >> 5U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[1U] 
                                               << 0x18U) 
                                              | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[1U] 
                                                 >> 8U))
                                : 0U)) << 8U)) | (0xffU 
                                                  & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_valid) 
                                                      & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wmask) 
                                                         >> 4U))
                                                      ? 
                                                     vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[1U]
                                                      : 
                                                     (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_valid) 
                                                       & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wmask) 
                                                          >> 4U))
                                                       ? 
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[1U]
                                                       : 0U)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_9_wdata[2U] 
        = ((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_valid) 
               & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wmask) 
                  >> 0xbU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[2U] 
                                << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[2U] 
                                          >> 0x18U))
               : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_valid) 
                   & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wmask) 
                      >> 0xbU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[2U] 
                                    << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[2U] 
                                              >> 0x18U))
                   : 0U)) << 0x18U) | (0xff0000U & 
                                       ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_valid) 
                                          & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wmask) 
                                             >> 0xaU))
                                          ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[2U] 
                                              << 0x10U) 
                                             | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[2U] 
                                                >> 0x10U))
                                          : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_valid) 
                                              & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wmask) 
                                                 >> 0xaU))
                                              ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[2U] 
                                                  << 0x10U) 
                                                 | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[2U] 
                                                    >> 0x10U))
                                              : 0U)) 
                                        << 0x10U))) 
           | ((0xff00U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_valid) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wmask) 
                               >> 9U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[2U] 
                                           << 0x18U) 
                                          | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[2U] 
                                             >> 8U))
                            : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_valid) 
                                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wmask) 
                                   >> 9U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[2U] 
                                               << 0x18U) 
                                              | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[2U] 
                                                 >> 8U))
                                : 0U)) << 8U)) | (0xffU 
                                                  & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_valid) 
                                                      & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wmask) 
                                                         >> 8U))
                                                      ? 
                                                     vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[2U]
                                                      : 
                                                     (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_valid) 
                                                       & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wmask) 
                                                          >> 8U))
                                                       ? 
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[2U]
                                                       : 0U)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_9_wdata[3U] 
        = ((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_valid) 
               & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wmask) 
                  >> 0xfU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[3U] 
                                << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[3U] 
                                          >> 0x18U))
               : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_valid) 
                   & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wmask) 
                      >> 0xfU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[3U] 
                                    << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[3U] 
                                              >> 0x18U))
                   : 0U)) << 0x18U) | (0xff0000U & 
                                       ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_valid) 
                                          & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wmask) 
                                             >> 0xeU))
                                          ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[3U] 
                                              << 0x10U) 
                                             | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[3U] 
                                                >> 0x10U))
                                          : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_valid) 
                                              & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wmask) 
                                                 >> 0xeU))
                                              ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[3U] 
                                                  << 0x10U) 
                                                 | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[3U] 
                                                    >> 0x10U))
                                              : 0U)) 
                                        << 0x10U))) 
           | ((0xff00U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_valid) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wmask) 
                               >> 0xdU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[3U] 
                                             << 0x18U) 
                                            | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[3U] 
                                               >> 8U))
                            : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_valid) 
                                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wmask) 
                                   >> 0xdU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[3U] 
                                                 << 0x18U) 
                                                | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[3U] 
                                                   >> 8U))
                                : 0U)) << 8U)) | (0xffU 
                                                  & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_valid) 
                                                      & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wmask) 
                                                         >> 0xcU))
                                                      ? 
                                                     vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wdata[3U]
                                                      : 
                                                     (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_valid) 
                                                       & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wmask) 
                                                          >> 0xcU))
                                                       ? 
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wdata[3U]
                                                       : 0U)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_9_wmask 
        = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_valid)
             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_9_wmask)
             : 0U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_valid)
                       ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_wmask)
                       : 0U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_9_idx 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_9_valid)
            ? ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_9)
                ? (6U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_22))
                : (4U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_21)))
            : ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_9)
                ? (4U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_21))
                : (6U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_22))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_10_wdata[0U] 
        = ((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_valid) 
               & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wmask) 
                  >> 3U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[0U] 
                              << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[0U] 
                                        >> 0x18U)) : 
              (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_valid) 
                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wmask) 
                   >> 3U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[0U] 
                               << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[0U] 
                                         >> 0x18U))
                : 0U)) << 0x18U) | (0xff0000U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_valid) 
                                                   & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wmask) 
                                                      >> 2U))
                                                   ? 
                                                  ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[0U] 
                                                    << 0x10U) 
                                                   | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[0U] 
                                                      >> 0x10U))
                                                   : 
                                                  (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_valid) 
                                                    & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wmask) 
                                                       >> 2U))
                                                    ? 
                                                   ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[0U] 
                                                     << 0x10U) 
                                                    | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[0U] 
                                                       >> 0x10U))
                                                    : 0U)) 
                                                 << 0x10U))) 
           | ((0xff00U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_valid) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wmask) 
                               >> 1U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[0U] 
                                           << 0x18U) 
                                          | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[0U] 
                                             >> 8U))
                            : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_valid) 
                                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wmask) 
                                   >> 1U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[0U] 
                                               << 0x18U) 
                                              | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[0U] 
                                                 >> 8U))
                                : 0U)) << 8U)) | (0xffU 
                                                  & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_valid) 
                                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wmask))
                                                      ? 
                                                     vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[0U]
                                                      : 
                                                     (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_valid) 
                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wmask))
                                                       ? 
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[0U]
                                                       : 0U)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_10_wdata[1U] 
        = ((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_valid) 
               & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wmask) 
                  >> 7U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[1U] 
                              << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[1U] 
                                        >> 0x18U)) : 
              (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_valid) 
                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wmask) 
                   >> 7U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[1U] 
                               << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[1U] 
                                         >> 0x18U))
                : 0U)) << 0x18U) | (0xff0000U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_valid) 
                                                   & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wmask) 
                                                      >> 6U))
                                                   ? 
                                                  ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[1U] 
                                                    << 0x10U) 
                                                   | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[1U] 
                                                      >> 0x10U))
                                                   : 
                                                  (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_valid) 
                                                    & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wmask) 
                                                       >> 6U))
                                                    ? 
                                                   ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[1U] 
                                                     << 0x10U) 
                                                    | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[1U] 
                                                       >> 0x10U))
                                                    : 0U)) 
                                                 << 0x10U))) 
           | ((0xff00U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_valid) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wmask) 
                               >> 5U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[1U] 
                                           << 0x18U) 
                                          | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[1U] 
                                             >> 8U))
                            : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_valid) 
                                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wmask) 
                                   >> 5U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[1U] 
                                               << 0x18U) 
                                              | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[1U] 
                                                 >> 8U))
                                : 0U)) << 8U)) | (0xffU 
                                                  & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_valid) 
                                                      & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wmask) 
                                                         >> 4U))
                                                      ? 
                                                     vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[1U]
                                                      : 
                                                     (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_valid) 
                                                       & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wmask) 
                                                          >> 4U))
                                                       ? 
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[1U]
                                                       : 0U)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_10_wdata[2U] 
        = ((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_valid) 
               & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wmask) 
                  >> 0xbU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[2U] 
                                << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[2U] 
                                          >> 0x18U))
               : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_valid) 
                   & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wmask) 
                      >> 0xbU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[2U] 
                                    << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[2U] 
                                              >> 0x18U))
                   : 0U)) << 0x18U) | (0xff0000U & 
                                       ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_valid) 
                                          & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wmask) 
                                             >> 0xaU))
                                          ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[2U] 
                                              << 0x10U) 
                                             | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[2U] 
                                                >> 0x10U))
                                          : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_valid) 
                                              & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wmask) 
                                                 >> 0xaU))
                                              ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[2U] 
                                                  << 0x10U) 
                                                 | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[2U] 
                                                    >> 0x10U))
                                              : 0U)) 
                                        << 0x10U))) 
           | ((0xff00U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_valid) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wmask) 
                               >> 9U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[2U] 
                                           << 0x18U) 
                                          | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[2U] 
                                             >> 8U))
                            : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_valid) 
                                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wmask) 
                                   >> 9U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[2U] 
                                               << 0x18U) 
                                              | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[2U] 
                                                 >> 8U))
                                : 0U)) << 8U)) | (0xffU 
                                                  & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_valid) 
                                                      & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wmask) 
                                                         >> 8U))
                                                      ? 
                                                     vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[2U]
                                                      : 
                                                     (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_valid) 
                                                       & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wmask) 
                                                          >> 8U))
                                                       ? 
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[2U]
                                                       : 0U)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_10_wdata[3U] 
        = ((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_valid) 
               & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wmask) 
                  >> 0xfU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[3U] 
                                << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[3U] 
                                          >> 0x18U))
               : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_valid) 
                   & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wmask) 
                      >> 0xfU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[3U] 
                                    << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[3U] 
                                              >> 0x18U))
                   : 0U)) << 0x18U) | (0xff0000U & 
                                       ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_valid) 
                                          & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wmask) 
                                             >> 0xeU))
                                          ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[3U] 
                                              << 0x10U) 
                                             | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[3U] 
                                                >> 0x10U))
                                          : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_valid) 
                                              & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wmask) 
                                                 >> 0xeU))
                                              ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[3U] 
                                                  << 0x10U) 
                                                 | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[3U] 
                                                    >> 0x10U))
                                              : 0U)) 
                                        << 0x10U))) 
           | ((0xff00U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_valid) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wmask) 
                               >> 0xdU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[3U] 
                                             << 0x18U) 
                                            | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[3U] 
                                               >> 8U))
                            : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_valid) 
                                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wmask) 
                                   >> 0xdU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[3U] 
                                                 << 0x18U) 
                                                | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[3U] 
                                                   >> 8U))
                                : 0U)) << 8U)) | (0xffU 
                                                  & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_valid) 
                                                      & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wmask) 
                                                         >> 0xcU))
                                                      ? 
                                                     vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wdata[3U]
                                                      : 
                                                     (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_valid) 
                                                       & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wmask) 
                                                          >> 0xcU))
                                                       ? 
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wdata[3U]
                                                       : 0U)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_10_wmask 
        = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_valid)
             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_10_wmask)
             : 0U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_valid)
                       ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_wmask)
                       : 0U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_10_idx 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_10_valid)
            ? ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_10)
                ? (0xaU | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_24))
                : (8U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_23)))
            : ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_10)
                ? (8U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_23))
                : (0xaU | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_24))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_11_wdata[0U] 
        = ((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_valid) 
               & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wmask) 
                  >> 3U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[0U] 
                              << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[0U] 
                                        >> 0x18U)) : 
              (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_valid) 
                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wmask) 
                   >> 3U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[0U] 
                               << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[0U] 
                                         >> 0x18U))
                : 0U)) << 0x18U) | (0xff0000U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_valid) 
                                                   & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wmask) 
                                                      >> 2U))
                                                   ? 
                                                  ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[0U] 
                                                    << 0x10U) 
                                                   | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[0U] 
                                                      >> 0x10U))
                                                   : 
                                                  (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_valid) 
                                                    & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wmask) 
                                                       >> 2U))
                                                    ? 
                                                   ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[0U] 
                                                     << 0x10U) 
                                                    | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[0U] 
                                                       >> 0x10U))
                                                    : 0U)) 
                                                 << 0x10U))) 
           | ((0xff00U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_valid) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wmask) 
                               >> 1U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[0U] 
                                           << 0x18U) 
                                          | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[0U] 
                                             >> 8U))
                            : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_valid) 
                                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wmask) 
                                   >> 1U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[0U] 
                                               << 0x18U) 
                                              | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[0U] 
                                                 >> 8U))
                                : 0U)) << 8U)) | (0xffU 
                                                  & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_valid) 
                                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wmask))
                                                      ? 
                                                     vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[0U]
                                                      : 
                                                     (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_valid) 
                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wmask))
                                                       ? 
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[0U]
                                                       : 0U)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_11_wdata[1U] 
        = ((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_valid) 
               & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wmask) 
                  >> 7U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[1U] 
                              << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[1U] 
                                        >> 0x18U)) : 
              (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_valid) 
                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wmask) 
                   >> 7U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[1U] 
                               << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[1U] 
                                         >> 0x18U))
                : 0U)) << 0x18U) | (0xff0000U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_valid) 
                                                   & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wmask) 
                                                      >> 6U))
                                                   ? 
                                                  ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[1U] 
                                                    << 0x10U) 
                                                   | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[1U] 
                                                      >> 0x10U))
                                                   : 
                                                  (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_valid) 
                                                    & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wmask) 
                                                       >> 6U))
                                                    ? 
                                                   ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[1U] 
                                                     << 0x10U) 
                                                    | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[1U] 
                                                       >> 0x10U))
                                                    : 0U)) 
                                                 << 0x10U))) 
           | ((0xff00U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_valid) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wmask) 
                               >> 5U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[1U] 
                                           << 0x18U) 
                                          | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[1U] 
                                             >> 8U))
                            : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_valid) 
                                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wmask) 
                                   >> 5U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[1U] 
                                               << 0x18U) 
                                              | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[1U] 
                                                 >> 8U))
                                : 0U)) << 8U)) | (0xffU 
                                                  & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_valid) 
                                                      & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wmask) 
                                                         >> 4U))
                                                      ? 
                                                     vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[1U]
                                                      : 
                                                     (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_valid) 
                                                       & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wmask) 
                                                          >> 4U))
                                                       ? 
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[1U]
                                                       : 0U)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_11_wdata[2U] 
        = ((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_valid) 
               & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wmask) 
                  >> 0xbU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[2U] 
                                << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[2U] 
                                          >> 0x18U))
               : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_valid) 
                   & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wmask) 
                      >> 0xbU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[2U] 
                                    << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[2U] 
                                              >> 0x18U))
                   : 0U)) << 0x18U) | (0xff0000U & 
                                       ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_valid) 
                                          & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wmask) 
                                             >> 0xaU))
                                          ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[2U] 
                                              << 0x10U) 
                                             | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[2U] 
                                                >> 0x10U))
                                          : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_valid) 
                                              & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wmask) 
                                                 >> 0xaU))
                                              ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[2U] 
                                                  << 0x10U) 
                                                 | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[2U] 
                                                    >> 0x10U))
                                              : 0U)) 
                                        << 0x10U))) 
           | ((0xff00U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_valid) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wmask) 
                               >> 9U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[2U] 
                                           << 0x18U) 
                                          | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[2U] 
                                             >> 8U))
                            : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_valid) 
                                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wmask) 
                                   >> 9U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[2U] 
                                               << 0x18U) 
                                              | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[2U] 
                                                 >> 8U))
                                : 0U)) << 8U)) | (0xffU 
                                                  & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_valid) 
                                                      & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wmask) 
                                                         >> 8U))
                                                      ? 
                                                     vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[2U]
                                                      : 
                                                     (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_valid) 
                                                       & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wmask) 
                                                          >> 8U))
                                                       ? 
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[2U]
                                                       : 0U)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_11_wdata[3U] 
        = ((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_valid) 
               & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wmask) 
                  >> 0xfU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[3U] 
                                << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[3U] 
                                          >> 0x18U))
               : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_valid) 
                   & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wmask) 
                      >> 0xfU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[3U] 
                                    << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[3U] 
                                              >> 0x18U))
                   : 0U)) << 0x18U) | (0xff0000U & 
                                       ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_valid) 
                                          & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wmask) 
                                             >> 0xeU))
                                          ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[3U] 
                                              << 0x10U) 
                                             | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[3U] 
                                                >> 0x10U))
                                          : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_valid) 
                                              & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wmask) 
                                                 >> 0xeU))
                                              ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[3U] 
                                                  << 0x10U) 
                                                 | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[3U] 
                                                    >> 0x10U))
                                              : 0U)) 
                                        << 0x10U))) 
           | ((0xff00U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_valid) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wmask) 
                               >> 0xdU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[3U] 
                                             << 0x18U) 
                                            | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[3U] 
                                               >> 8U))
                            : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_valid) 
                                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wmask) 
                                   >> 0xdU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[3U] 
                                                 << 0x18U) 
                                                | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[3U] 
                                                   >> 8U))
                                : 0U)) << 8U)) | (0xffU 
                                                  & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_valid) 
                                                      & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wmask) 
                                                         >> 0xcU))
                                                      ? 
                                                     vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wdata[3U]
                                                      : 
                                                     (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_valid) 
                                                       & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wmask) 
                                                          >> 0xcU))
                                                       ? 
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wdata[3U]
                                                       : 0U)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_11_wmask 
        = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_valid)
             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_11_wmask)
             : 0U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_valid)
                       ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_wmask)
                       : 0U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_11_idx 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_11_valid)
            ? ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_11)
                ? (0xeU | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_26))
                : (0xcU | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_25)))
            : ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_11)
                ? (0xcU | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_25))
                : (0xeU | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_26))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_22_wdata[0U] 
        = ((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_valid) 
               & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wmask) 
                  >> 3U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[0U] 
                              << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[0U] 
                                        >> 0x18U)) : 
              (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_valid) 
                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wmask) 
                   >> 3U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[0U] 
                               << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[0U] 
                                         >> 0x18U))
                : 0U)) << 0x18U) | (0xff0000U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_valid) 
                                                   & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wmask) 
                                                      >> 2U))
                                                   ? 
                                                  ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[0U] 
                                                    << 0x10U) 
                                                   | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[0U] 
                                                      >> 0x10U))
                                                   : 
                                                  (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_valid) 
                                                    & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wmask) 
                                                       >> 2U))
                                                    ? 
                                                   ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[0U] 
                                                     << 0x10U) 
                                                    | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[0U] 
                                                       >> 0x10U))
                                                    : 0U)) 
                                                 << 0x10U))) 
           | ((0xff00U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_valid) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wmask) 
                               >> 1U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[0U] 
                                           << 0x18U) 
                                          | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[0U] 
                                             >> 8U))
                            : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_valid) 
                                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wmask) 
                                   >> 1U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[0U] 
                                               << 0x18U) 
                                              | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[0U] 
                                                 >> 8U))
                                : 0U)) << 8U)) | (0xffU 
                                                  & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_valid) 
                                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wmask))
                                                      ? 
                                                     vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[0U]
                                                      : 
                                                     (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_valid) 
                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wmask))
                                                       ? 
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[0U]
                                                       : 0U)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_22_wdata[1U] 
        = ((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_valid) 
               & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wmask) 
                  >> 7U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[1U] 
                              << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[1U] 
                                        >> 0x18U)) : 
              (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_valid) 
                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wmask) 
                   >> 7U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[1U] 
                               << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[1U] 
                                         >> 0x18U))
                : 0U)) << 0x18U) | (0xff0000U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_valid) 
                                                   & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wmask) 
                                                      >> 6U))
                                                   ? 
                                                  ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[1U] 
                                                    << 0x10U) 
                                                   | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[1U] 
                                                      >> 0x10U))
                                                   : 
                                                  (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_valid) 
                                                    & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wmask) 
                                                       >> 6U))
                                                    ? 
                                                   ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[1U] 
                                                     << 0x10U) 
                                                    | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[1U] 
                                                       >> 0x10U))
                                                    : 0U)) 
                                                 << 0x10U))) 
           | ((0xff00U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_valid) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wmask) 
                               >> 5U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[1U] 
                                           << 0x18U) 
                                          | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[1U] 
                                             >> 8U))
                            : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_valid) 
                                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wmask) 
                                   >> 5U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[1U] 
                                               << 0x18U) 
                                              | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[1U] 
                                                 >> 8U))
                                : 0U)) << 8U)) | (0xffU 
                                                  & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_valid) 
                                                      & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wmask) 
                                                         >> 4U))
                                                      ? 
                                                     vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[1U]
                                                      : 
                                                     (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_valid) 
                                                       & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wmask) 
                                                          >> 4U))
                                                       ? 
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[1U]
                                                       : 0U)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_22_wdata[2U] 
        = ((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_valid) 
               & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wmask) 
                  >> 0xbU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[2U] 
                                << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[2U] 
                                          >> 0x18U))
               : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_valid) 
                   & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wmask) 
                      >> 0xbU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[2U] 
                                    << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[2U] 
                                              >> 0x18U))
                   : 0U)) << 0x18U) | (0xff0000U & 
                                       ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_valid) 
                                          & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wmask) 
                                             >> 0xaU))
                                          ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[2U] 
                                              << 0x10U) 
                                             | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[2U] 
                                                >> 0x10U))
                                          : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_valid) 
                                              & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wmask) 
                                                 >> 0xaU))
                                              ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[2U] 
                                                  << 0x10U) 
                                                 | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[2U] 
                                                    >> 0x10U))
                                              : 0U)) 
                                        << 0x10U))) 
           | ((0xff00U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_valid) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wmask) 
                               >> 9U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[2U] 
                                           << 0x18U) 
                                          | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[2U] 
                                             >> 8U))
                            : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_valid) 
                                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wmask) 
                                   >> 9U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[2U] 
                                               << 0x18U) 
                                              | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[2U] 
                                                 >> 8U))
                                : 0U)) << 8U)) | (0xffU 
                                                  & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_valid) 
                                                      & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wmask) 
                                                         >> 8U))
                                                      ? 
                                                     vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[2U]
                                                      : 
                                                     (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_valid) 
                                                       & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wmask) 
                                                          >> 8U))
                                                       ? 
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[2U]
                                                       : 0U)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_22_wdata[3U] 
        = ((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_valid) 
               & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wmask) 
                  >> 0xfU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[3U] 
                                << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[3U] 
                                          >> 0x18U))
               : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_valid) 
                   & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wmask) 
                      >> 0xfU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[3U] 
                                    << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[3U] 
                                              >> 0x18U))
                   : 0U)) << 0x18U) | (0xff0000U & 
                                       ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_valid) 
                                          & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wmask) 
                                             >> 0xeU))
                                          ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[3U] 
                                              << 0x10U) 
                                             | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[3U] 
                                                >> 0x10U))
                                          : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_valid) 
                                              & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wmask) 
                                                 >> 0xeU))
                                              ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[3U] 
                                                  << 0x10U) 
                                                 | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[3U] 
                                                    >> 0x10U))
                                              : 0U)) 
                                        << 0x10U))) 
           | ((0xff00U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_valid) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wmask) 
                               >> 0xdU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[3U] 
                                             << 0x18U) 
                                            | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[3U] 
                                               >> 8U))
                            : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_valid) 
                                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wmask) 
                                   >> 0xdU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[3U] 
                                                 << 0x18U) 
                                                | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[3U] 
                                                   >> 8U))
                                : 0U)) << 8U)) | (0xffU 
                                                  & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_valid) 
                                                      & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wmask) 
                                                         >> 0xcU))
                                                      ? 
                                                     vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wdata[3U]
                                                      : 
                                                     (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_valid) 
                                                       & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wmask) 
                                                          >> 0xcU))
                                                       ? 
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wdata[3U]
                                                       : 0U)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_22_wmask 
        = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_valid)
             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_23_wmask)
             : 0U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_valid)
                       ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_wmask)
                       : 0U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_22_idx 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_23_valid)
            ? ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_23)
                ? (2U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_29))
                : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_28))
            : ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_23)
                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_28)
                : (2U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_29))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_23_wdata[0U] 
        = ((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_valid) 
               & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wmask) 
                  >> 3U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[0U] 
                              << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[0U] 
                                        >> 0x18U)) : 
              (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_valid) 
                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wmask) 
                   >> 3U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[0U] 
                               << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[0U] 
                                         >> 0x18U))
                : 0U)) << 0x18U) | (0xff0000U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_valid) 
                                                   & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wmask) 
                                                      >> 2U))
                                                   ? 
                                                  ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[0U] 
                                                    << 0x10U) 
                                                   | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[0U] 
                                                      >> 0x10U))
                                                   : 
                                                  (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_valid) 
                                                    & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wmask) 
                                                       >> 2U))
                                                    ? 
                                                   ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[0U] 
                                                     << 0x10U) 
                                                    | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[0U] 
                                                       >> 0x10U))
                                                    : 0U)) 
                                                 << 0x10U))) 
           | ((0xff00U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_valid) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wmask) 
                               >> 1U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[0U] 
                                           << 0x18U) 
                                          | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[0U] 
                                             >> 8U))
                            : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_valid) 
                                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wmask) 
                                   >> 1U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[0U] 
                                               << 0x18U) 
                                              | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[0U] 
                                                 >> 8U))
                                : 0U)) << 8U)) | (0xffU 
                                                  & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_valid) 
                                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wmask))
                                                      ? 
                                                     vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[0U]
                                                      : 
                                                     (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_valid) 
                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wmask))
                                                       ? 
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[0U]
                                                       : 0U)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_23_wdata[1U] 
        = ((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_valid) 
               & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wmask) 
                  >> 7U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[1U] 
                              << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[1U] 
                                        >> 0x18U)) : 
              (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_valid) 
                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wmask) 
                   >> 7U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[1U] 
                               << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[1U] 
                                         >> 0x18U))
                : 0U)) << 0x18U) | (0xff0000U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_valid) 
                                                   & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wmask) 
                                                      >> 6U))
                                                   ? 
                                                  ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[1U] 
                                                    << 0x10U) 
                                                   | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[1U] 
                                                      >> 0x10U))
                                                   : 
                                                  (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_valid) 
                                                    & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wmask) 
                                                       >> 6U))
                                                    ? 
                                                   ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[1U] 
                                                     << 0x10U) 
                                                    | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[1U] 
                                                       >> 0x10U))
                                                    : 0U)) 
                                                 << 0x10U))) 
           | ((0xff00U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_valid) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wmask) 
                               >> 5U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[1U] 
                                           << 0x18U) 
                                          | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[1U] 
                                             >> 8U))
                            : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_valid) 
                                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wmask) 
                                   >> 5U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[1U] 
                                               << 0x18U) 
                                              | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[1U] 
                                                 >> 8U))
                                : 0U)) << 8U)) | (0xffU 
                                                  & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_valid) 
                                                      & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wmask) 
                                                         >> 4U))
                                                      ? 
                                                     vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[1U]
                                                      : 
                                                     (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_valid) 
                                                       & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wmask) 
                                                          >> 4U))
                                                       ? 
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[1U]
                                                       : 0U)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_23_wdata[2U] 
        = ((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_valid) 
               & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wmask) 
                  >> 0xbU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[2U] 
                                << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[2U] 
                                          >> 0x18U))
               : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_valid) 
                   & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wmask) 
                      >> 0xbU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[2U] 
                                    << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[2U] 
                                              >> 0x18U))
                   : 0U)) << 0x18U) | (0xff0000U & 
                                       ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_valid) 
                                          & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wmask) 
                                             >> 0xaU))
                                          ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[2U] 
                                              << 0x10U) 
                                             | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[2U] 
                                                >> 0x10U))
                                          : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_valid) 
                                              & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wmask) 
                                                 >> 0xaU))
                                              ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[2U] 
                                                  << 0x10U) 
                                                 | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[2U] 
                                                    >> 0x10U))
                                              : 0U)) 
                                        << 0x10U))) 
           | ((0xff00U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_valid) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wmask) 
                               >> 9U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[2U] 
                                           << 0x18U) 
                                          | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[2U] 
                                             >> 8U))
                            : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_valid) 
                                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wmask) 
                                   >> 9U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[2U] 
                                               << 0x18U) 
                                              | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[2U] 
                                                 >> 8U))
                                : 0U)) << 8U)) | (0xffU 
                                                  & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_valid) 
                                                      & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wmask) 
                                                         >> 8U))
                                                      ? 
                                                     vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[2U]
                                                      : 
                                                     (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_valid) 
                                                       & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wmask) 
                                                          >> 8U))
                                                       ? 
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[2U]
                                                       : 0U)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_23_wdata[3U] 
        = ((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_valid) 
               & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wmask) 
                  >> 0xfU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[3U] 
                                << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[3U] 
                                          >> 0x18U))
               : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_valid) 
                   & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wmask) 
                      >> 0xfU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[3U] 
                                    << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[3U] 
                                              >> 0x18U))
                   : 0U)) << 0x18U) | (0xff0000U & 
                                       ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_valid) 
                                          & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wmask) 
                                             >> 0xeU))
                                          ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[3U] 
                                              << 0x10U) 
                                             | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[3U] 
                                                >> 0x10U))
                                          : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_valid) 
                                              & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wmask) 
                                                 >> 0xeU))
                                              ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[3U] 
                                                  << 0x10U) 
                                                 | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[3U] 
                                                    >> 0x10U))
                                              : 0U)) 
                                        << 0x10U))) 
           | ((0xff00U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_valid) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wmask) 
                               >> 0xdU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[3U] 
                                             << 0x18U) 
                                            | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[3U] 
                                               >> 8U))
                            : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_valid) 
                                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wmask) 
                                   >> 0xdU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[3U] 
                                                 << 0x18U) 
                                                | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[3U] 
                                                   >> 8U))
                                : 0U)) << 8U)) | (0xffU 
                                                  & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_valid) 
                                                      & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wmask) 
                                                         >> 0xcU))
                                                      ? 
                                                     vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wdata[3U]
                                                      : 
                                                     (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_valid) 
                                                       & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wmask) 
                                                          >> 0xcU))
                                                       ? 
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wdata[3U]
                                                       : 0U)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_23_wmask 
        = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_valid)
             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_24_wmask)
             : 0U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_valid)
                       ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_wmask)
                       : 0U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_23_idx 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_24_valid)
            ? ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_24)
                ? (6U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_31))
                : (4U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_30)))
            : ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_24)
                ? (4U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_30))
                : (6U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_31))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_24_wdata[0U] 
        = ((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_valid) 
               & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wmask) 
                  >> 3U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[0U] 
                              << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[0U] 
                                        >> 0x18U)) : 
              (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_valid) 
                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wmask) 
                   >> 3U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[0U] 
                               << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[0U] 
                                         >> 0x18U))
                : 0U)) << 0x18U) | (0xff0000U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_valid) 
                                                   & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wmask) 
                                                      >> 2U))
                                                   ? 
                                                  ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[0U] 
                                                    << 0x10U) 
                                                   | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[0U] 
                                                      >> 0x10U))
                                                   : 
                                                  (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_valid) 
                                                    & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wmask) 
                                                       >> 2U))
                                                    ? 
                                                   ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[0U] 
                                                     << 0x10U) 
                                                    | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[0U] 
                                                       >> 0x10U))
                                                    : 0U)) 
                                                 << 0x10U))) 
           | ((0xff00U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_valid) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wmask) 
                               >> 1U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[0U] 
                                           << 0x18U) 
                                          | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[0U] 
                                             >> 8U))
                            : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_valid) 
                                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wmask) 
                                   >> 1U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[0U] 
                                               << 0x18U) 
                                              | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[0U] 
                                                 >> 8U))
                                : 0U)) << 8U)) | (0xffU 
                                                  & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_valid) 
                                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wmask))
                                                      ? 
                                                     vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[0U]
                                                      : 
                                                     (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_valid) 
                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wmask))
                                                       ? 
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[0U]
                                                       : 0U)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_24_wdata[1U] 
        = ((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_valid) 
               & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wmask) 
                  >> 7U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[1U] 
                              << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[1U] 
                                        >> 0x18U)) : 
              (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_valid) 
                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wmask) 
                   >> 7U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[1U] 
                               << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[1U] 
                                         >> 0x18U))
                : 0U)) << 0x18U) | (0xff0000U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_valid) 
                                                   & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wmask) 
                                                      >> 6U))
                                                   ? 
                                                  ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[1U] 
                                                    << 0x10U) 
                                                   | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[1U] 
                                                      >> 0x10U))
                                                   : 
                                                  (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_valid) 
                                                    & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wmask) 
                                                       >> 6U))
                                                    ? 
                                                   ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[1U] 
                                                     << 0x10U) 
                                                    | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[1U] 
                                                       >> 0x10U))
                                                    : 0U)) 
                                                 << 0x10U))) 
           | ((0xff00U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_valid) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wmask) 
                               >> 5U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[1U] 
                                           << 0x18U) 
                                          | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[1U] 
                                             >> 8U))
                            : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_valid) 
                                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wmask) 
                                   >> 5U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[1U] 
                                               << 0x18U) 
                                              | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[1U] 
                                                 >> 8U))
                                : 0U)) << 8U)) | (0xffU 
                                                  & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_valid) 
                                                      & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wmask) 
                                                         >> 4U))
                                                      ? 
                                                     vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[1U]
                                                      : 
                                                     (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_valid) 
                                                       & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wmask) 
                                                          >> 4U))
                                                       ? 
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[1U]
                                                       : 0U)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_24_wdata[2U] 
        = ((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_valid) 
               & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wmask) 
                  >> 0xbU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[2U] 
                                << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[2U] 
                                          >> 0x18U))
               : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_valid) 
                   & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wmask) 
                      >> 0xbU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[2U] 
                                    << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[2U] 
                                              >> 0x18U))
                   : 0U)) << 0x18U) | (0xff0000U & 
                                       ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_valid) 
                                          & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wmask) 
                                             >> 0xaU))
                                          ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[2U] 
                                              << 0x10U) 
                                             | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[2U] 
                                                >> 0x10U))
                                          : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_valid) 
                                              & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wmask) 
                                                 >> 0xaU))
                                              ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[2U] 
                                                  << 0x10U) 
                                                 | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[2U] 
                                                    >> 0x10U))
                                              : 0U)) 
                                        << 0x10U))) 
           | ((0xff00U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_valid) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wmask) 
                               >> 9U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[2U] 
                                           << 0x18U) 
                                          | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[2U] 
                                             >> 8U))
                            : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_valid) 
                                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wmask) 
                                   >> 9U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[2U] 
                                               << 0x18U) 
                                              | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[2U] 
                                                 >> 8U))
                                : 0U)) << 8U)) | (0xffU 
                                                  & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_valid) 
                                                      & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wmask) 
                                                         >> 8U))
                                                      ? 
                                                     vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[2U]
                                                      : 
                                                     (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_valid) 
                                                       & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wmask) 
                                                          >> 8U))
                                                       ? 
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[2U]
                                                       : 0U)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_24_wdata[3U] 
        = ((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_valid) 
               & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wmask) 
                  >> 0xfU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[3U] 
                                << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[3U] 
                                          >> 0x18U))
               : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_valid) 
                   & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wmask) 
                      >> 0xfU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[3U] 
                                    << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[3U] 
                                              >> 0x18U))
                   : 0U)) << 0x18U) | (0xff0000U & 
                                       ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_valid) 
                                          & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wmask) 
                                             >> 0xeU))
                                          ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[3U] 
                                              << 0x10U) 
                                             | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[3U] 
                                                >> 0x10U))
                                          : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_valid) 
                                              & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wmask) 
                                                 >> 0xeU))
                                              ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[3U] 
                                                  << 0x10U) 
                                                 | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[3U] 
                                                    >> 0x10U))
                                              : 0U)) 
                                        << 0x10U))) 
           | ((0xff00U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_valid) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wmask) 
                               >> 0xdU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[3U] 
                                             << 0x18U) 
                                            | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[3U] 
                                               >> 8U))
                            : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_valid) 
                                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wmask) 
                                   >> 0xdU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[3U] 
                                                 << 0x18U) 
                                                | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[3U] 
                                                   >> 8U))
                                : 0U)) << 8U)) | (0xffU 
                                                  & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_valid) 
                                                      & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wmask) 
                                                         >> 0xcU))
                                                      ? 
                                                     vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wdata[3U]
                                                      : 
                                                     (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_valid) 
                                                       & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wmask) 
                                                          >> 0xcU))
                                                       ? 
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wdata[3U]
                                                       : 0U)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_24_wmask 
        = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_valid)
             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_25_wmask)
             : 0U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_valid)
                       ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_wmask)
                       : 0U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_24_idx 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_25_valid)
            ? ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_25)
                ? (0xaU | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_33))
                : (8U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_32)))
            : ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_25)
                ? (8U | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_32))
                : (0xaU | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_33))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_25_wdata[0U] 
        = ((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_valid) 
               & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wmask) 
                  >> 3U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[0U] 
                              << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[0U] 
                                        >> 0x18U)) : 
              (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_valid) 
                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wmask) 
                   >> 3U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[0U] 
                               << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[0U] 
                                         >> 0x18U))
                : 0U)) << 0x18U) | (0xff0000U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_valid) 
                                                   & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wmask) 
                                                      >> 2U))
                                                   ? 
                                                  ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[0U] 
                                                    << 0x10U) 
                                                   | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[0U] 
                                                      >> 0x10U))
                                                   : 
                                                  (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_valid) 
                                                    & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wmask) 
                                                       >> 2U))
                                                    ? 
                                                   ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[0U] 
                                                     << 0x10U) 
                                                    | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[0U] 
                                                       >> 0x10U))
                                                    : 0U)) 
                                                 << 0x10U))) 
           | ((0xff00U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_valid) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wmask) 
                               >> 1U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[0U] 
                                           << 0x18U) 
                                          | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[0U] 
                                             >> 8U))
                            : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_valid) 
                                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wmask) 
                                   >> 1U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[0U] 
                                               << 0x18U) 
                                              | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[0U] 
                                                 >> 8U))
                                : 0U)) << 8U)) | (0xffU 
                                                  & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_valid) 
                                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wmask))
                                                      ? 
                                                     vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[0U]
                                                      : 
                                                     (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_valid) 
                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wmask))
                                                       ? 
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[0U]
                                                       : 0U)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_25_wdata[1U] 
        = ((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_valid) 
               & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wmask) 
                  >> 7U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[1U] 
                              << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[1U] 
                                        >> 0x18U)) : 
              (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_valid) 
                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wmask) 
                   >> 7U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[1U] 
                               << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[1U] 
                                         >> 0x18U))
                : 0U)) << 0x18U) | (0xff0000U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_valid) 
                                                   & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wmask) 
                                                      >> 6U))
                                                   ? 
                                                  ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[1U] 
                                                    << 0x10U) 
                                                   | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[1U] 
                                                      >> 0x10U))
                                                   : 
                                                  (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_valid) 
                                                    & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wmask) 
                                                       >> 6U))
                                                    ? 
                                                   ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[1U] 
                                                     << 0x10U) 
                                                    | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[1U] 
                                                       >> 0x10U))
                                                    : 0U)) 
                                                 << 0x10U))) 
           | ((0xff00U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_valid) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wmask) 
                               >> 5U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[1U] 
                                           << 0x18U) 
                                          | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[1U] 
                                             >> 8U))
                            : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_valid) 
                                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wmask) 
                                   >> 5U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[1U] 
                                               << 0x18U) 
                                              | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[1U] 
                                                 >> 8U))
                                : 0U)) << 8U)) | (0xffU 
                                                  & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_valid) 
                                                      & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wmask) 
                                                         >> 4U))
                                                      ? 
                                                     vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[1U]
                                                      : 
                                                     (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_valid) 
                                                       & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wmask) 
                                                          >> 4U))
                                                       ? 
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[1U]
                                                       : 0U)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_25_wdata[2U] 
        = ((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_valid) 
               & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wmask) 
                  >> 0xbU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[2U] 
                                << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[2U] 
                                          >> 0x18U))
               : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_valid) 
                   & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wmask) 
                      >> 0xbU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[2U] 
                                    << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[2U] 
                                              >> 0x18U))
                   : 0U)) << 0x18U) | (0xff0000U & 
                                       ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_valid) 
                                          & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wmask) 
                                             >> 0xaU))
                                          ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[2U] 
                                              << 0x10U) 
                                             | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[2U] 
                                                >> 0x10U))
                                          : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_valid) 
                                              & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wmask) 
                                                 >> 0xaU))
                                              ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[2U] 
                                                  << 0x10U) 
                                                 | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[2U] 
                                                    >> 0x10U))
                                              : 0U)) 
                                        << 0x10U))) 
           | ((0xff00U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_valid) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wmask) 
                               >> 9U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[2U] 
                                           << 0x18U) 
                                          | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[2U] 
                                             >> 8U))
                            : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_valid) 
                                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wmask) 
                                   >> 9U)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[2U] 
                                               << 0x18U) 
                                              | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[2U] 
                                                 >> 8U))
                                : 0U)) << 8U)) | (0xffU 
                                                  & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_valid) 
                                                      & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wmask) 
                                                         >> 8U))
                                                      ? 
                                                     vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[2U]
                                                      : 
                                                     (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_valid) 
                                                       & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wmask) 
                                                          >> 8U))
                                                       ? 
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[2U]
                                                       : 0U)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_25_wdata[3U] 
        = ((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_valid) 
               & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wmask) 
                  >> 0xfU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[3U] 
                                << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[3U] 
                                          >> 0x18U))
               : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_valid) 
                   & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wmask) 
                      >> 0xfU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[3U] 
                                    << 8U) | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[3U] 
                                              >> 0x18U))
                   : 0U)) << 0x18U) | (0xff0000U & 
                                       ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_valid) 
                                          & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wmask) 
                                             >> 0xeU))
                                          ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[3U] 
                                              << 0x10U) 
                                             | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[3U] 
                                                >> 0x10U))
                                          : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_valid) 
                                              & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wmask) 
                                                 >> 0xeU))
                                              ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[3U] 
                                                  << 0x10U) 
                                                 | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[3U] 
                                                    >> 0x10U))
                                              : 0U)) 
                                        << 0x10U))) 
           | ((0xff00U & ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_valid) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wmask) 
                               >> 0xdU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[3U] 
                                             << 0x18U) 
                                            | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[3U] 
                                               >> 8U))
                            : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_valid) 
                                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wmask) 
                                   >> 0xdU)) ? ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[3U] 
                                                 << 0x18U) 
                                                | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[3U] 
                                                   >> 8U))
                                : 0U)) << 8U)) | (0xffU 
                                                  & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_valid) 
                                                      & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wmask) 
                                                         >> 0xcU))
                                                      ? 
                                                     vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wdata[3U]
                                                      : 
                                                     (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_valid) 
                                                       & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wmask) 
                                                          >> 0xcU))
                                                       ? 
                                                      vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wdata[3U]
                                                       : 0U)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_25_wmask 
        = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_valid)
             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_26_wmask)
             : 0U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_valid)
                       ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_wmask)
                       : 0U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_25_idx 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_26_valid)
            ? ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_26)
                ? (0xeU | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_35))
                : (0xcU | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_34)))
            : ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_26)
                ? (0xcU | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_34))
                : (0xeU | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT___GEN_35))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_3 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_3) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_3)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_4) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_2))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_34 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_34) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_61)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_4) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_60))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_12 
        = ((0x1fU & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_9_idx) 
                      >= (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr))
                      ? (0xfU & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_9_idx) 
                                 - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))
                      : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_9_idx) 
                          - (IData)(0x10U)) - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))) 
           > (0x1fU & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_8_idx) 
                        >= (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr))
                        ? (0xfU & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_8_idx) 
                                   - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))
                        : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_8_idx) 
                            - (IData)(0x10U)) - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_13 
        = ((0x1fU & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_11_idx) 
                      >= (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr))
                      ? (0xfU & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_11_idx) 
                                 - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))
                      : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_11_idx) 
                          - (IData)(0x10U)) - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))) 
           > (0x1fU & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_10_idx) 
                        >= (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr))
                        ? (0xfU & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_10_idx) 
                                   - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))
                        : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_10_idx) 
                            - (IData)(0x10U)) - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_27 
        = ((0x1fU & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_23_idx) 
                      >= (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr))
                      ? (0xfU & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_23_idx) 
                                 - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))
                      : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_23_idx) 
                          - (IData)(0x10U)) - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))) 
           > (0x1fU & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_22_idx) 
                        >= (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr))
                        ? (0xfU & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_22_idx) 
                                   - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))
                        : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_22_idx) 
                            - (IData)(0x10U)) - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_28 
        = ((0x1fU & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_25_idx) 
                      >= (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr))
                      ? (0xfU & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_25_idx) 
                                 - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))
                      : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_25_idx) 
                          - (IData)(0x10U)) - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))) 
           > (0x1fU & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_24_idx) 
                        >= (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr))
                        ? (0xfU & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_24_idx) 
                                   - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))
                        : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_24_idx) 
                            - (IData)(0x10U)) - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_4 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_3)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_4)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_2));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_62 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_34)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_4)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_60));
    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_12) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_12_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_9_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_12_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_8_valid;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_12_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_8_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_12_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_9_valid;
    } else {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_12_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_8_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_12_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_9_valid;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_12_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_9_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_12_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_8_valid;
    }
    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_13) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_13_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_11_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_13_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_10_valid;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_13_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_10_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_13_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_11_valid;
    } else {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_13_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_10_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_13_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_11_valid;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_13_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_11_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_13_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_10_valid;
    }
    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_27) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_27_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_23_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_27_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_22_valid;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_27_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_22_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_27_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_23_valid;
    } else {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_27_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_22_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_27_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_23_valid;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_27_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_23_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_27_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_22_valid;
    }
    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_28) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_28_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_25_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_28_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_24_valid;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_28_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_24_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_28_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_25_valid;
    } else {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_28_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_24_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_28_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_25_valid;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_28_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_25_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_28_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_24_valid;
    }
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_4 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_4) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_5)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_5) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_4))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_35 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_35) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_63)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_5) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_62))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_12_wmask 
        = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_12_valid)
             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_12_wmask)
             : 0U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_12_valid)
                       ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_12_wmask)
                       : 0U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_12_idx 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_12_valid)
            ? ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_12)
                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_9_idx)
                : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_8_idx))
            : ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_12)
                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_8_idx)
                : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_9_idx)));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_13_wmask 
        = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_13_valid)
             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_13_wmask)
             : 0U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_13_valid)
                       ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_13_wmask)
                       : 0U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_13_idx 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_13_valid)
            ? ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_13)
                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_11_idx)
                : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_10_idx))
            : ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_13)
                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_10_idx)
                : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_11_idx)));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_26_wmask 
        = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_27_valid)
             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_27_wmask)
             : 0U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_27_valid)
                       ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_27_wmask)
                       : 0U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_26_idx 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_27_valid)
            ? ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_27)
                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_23_idx)
                : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_22_idx))
            : ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_27)
                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_22_idx)
                : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_23_idx)));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_27_wmask 
        = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_28_valid)
             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_28_wmask)
             : 0U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_28_valid)
                       ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_28_wmask)
                       : 0U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_27_idx 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_28_valid)
            ? ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_28)
                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_25_idx)
                : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_24_idx))
            : ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_28)
                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_24_idx)
                : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_25_idx)));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_6 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_4)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_5)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_4));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_64 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_35)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_5)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_62));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_14 
        = ((0x1fU & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_13_idx) 
                      >= (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr))
                      ? (0xfU & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_13_idx) 
                                 - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))
                      : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_13_idx) 
                          - (IData)(0x10U)) - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))) 
           > (0x1fU & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_12_idx) 
                        >= (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr))
                        ? (0xfU & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_12_idx) 
                                   - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))
                        : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_12_idx) 
                            - (IData)(0x10U)) - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_29 
        = ((0x1fU & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_27_idx) 
                      >= (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr))
                      ? (0xfU & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_27_idx) 
                                 - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))
                      : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_27_idx) 
                          - (IData)(0x10U)) - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))) 
           > (0x1fU & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_26_idx) 
                        >= (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr))
                        ? (0xfU & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_26_idx) 
                                   - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))
                        : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_26_idx) 
                            - (IData)(0x10U)) - (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__deqPtr)))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_5 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_5) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_7)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_6) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_6))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_36 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_36) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_65)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_6) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_64))));
    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_14) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_14_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_12_valid;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_14_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_12_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_14_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_13_valid;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_14_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_13_wmask;
    } else {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_14_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_13_valid;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_14_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_13_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_14_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_12_valid;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_14_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_12_wmask;
    }
    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_b_is_younger_29) {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_29_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_26_valid;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_29_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_26_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_29_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_27_valid;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_29_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_27_wmask;
    } else {
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_29_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_27_valid;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_29_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_27_wmask;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_29_valid 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_26_valid;
        vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_29_wmask 
            = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_res_26_wmask;
    }
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_8 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_5)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_6)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_6));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_66 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_36)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_6)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_64));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___sq_io_stlf_resp_0_wmask 
        = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_14_valid)
             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_14_wmask)
             : 0U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_14_valid)
                       ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_14_wmask)
                       : 0U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___sq_io_stlf_resp_1_wmask 
        = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_29_valid)
             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_older_29_wmask)
             : 0U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_29_valid)
                       ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__sq__DOT__winner_younger_29_wmask)
                       : 0U));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_6 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_6) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_9)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_7) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_8))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_37 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_37) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_67)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_7) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_66))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_10 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_6)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_7)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_8));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_68 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_37)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_7)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_66));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_7 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_7) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_11)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_8) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_10))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_38 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_38) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_69)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_8) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_68))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_12 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_7)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_8)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_10));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_70 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_38)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_8)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_68));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_8 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_8) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_13)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_9) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_12))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_39 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_39) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_71)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_9) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_70))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_14 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_8)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_9)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_12));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_72 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_39)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_9)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_70));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_9 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_9) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_15)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_10) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_14))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_40 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_40) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_73)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_10) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_72))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_16 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_9)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_10)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_14));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_74 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_40)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_10)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_72));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_10 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_10) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_17)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_11) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_16))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_41 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_41) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_75)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_11) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_74))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_18 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_10)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_11)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_16));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_76 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_41)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_11)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_74));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_11 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_11) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_19)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_12) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_18))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_42 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_42) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_77)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_12) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_76))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_20 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_11)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_12)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_18));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_78 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_42)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_12)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_76));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_12 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_12) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_21)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_13) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_20))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_43 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_43) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_79)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_13) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_78))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_22 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_12)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_13)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_20));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_80 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_43)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_13)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_78));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_13 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_13) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_23)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_14) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_22))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_44 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_44) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_81)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_14) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_80))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_24 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_13)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_14)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_22));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_82 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_44)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_14)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_80));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_14 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_14) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_25)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_15) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_24))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_45 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_45) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_83)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_15) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_82))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_26 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_14)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_15)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_24));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_84 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_45)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_15)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_82));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_15 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_15) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_27)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_16) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_26))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_46 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_46) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_85)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_16) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_84))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_28 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_15)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_16)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_26));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_86 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_46)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_16)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_84));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_16 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_16) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_29)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_17) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_28))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_47 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_47) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_87)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_17) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_86))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_30 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_16)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_17)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_28));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_88 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_47)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_17)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_86));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_17 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_17) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_31)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_18) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_30))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_48 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_48) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_89)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_18) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_88))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_32 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_17)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_18)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_30));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_90 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_48)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_18)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_88));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_18 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_18) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_33)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_19) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_32))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_49 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_49) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_91)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_19) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_90))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_34 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_18)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_19)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_32));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_92 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_49)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_19)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_90));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_19 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_19) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_35)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_20) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_34))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_50 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_50) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_93)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_20) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_92))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_36 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_19)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_20)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_34));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_94 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_50)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_20)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_92));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_20 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_20) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_37)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_21) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_36))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_51 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_51) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_95)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_21) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_94))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_38 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_20)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_21)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_36));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_96 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_51)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_21)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_94));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_21 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_21) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_39)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_22) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_38))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_52 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_52) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_97)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_22) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_96))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_40 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_21)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_22)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_38));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_98 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_52)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_22)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_96));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_22 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_22) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_41)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_23) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_40))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_53 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_53) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_99)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_23) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_98))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_42 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_22)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_23)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_40));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_100 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_53)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_23)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_98));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_23 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_23) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_43)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_24) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_42))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_54 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_54) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_101)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_24) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_100))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_44 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_23)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_24)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_42));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_102 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_54)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_24)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_100));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_24 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_24) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_45)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_25) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_44))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_55 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_55) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_103)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_25) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_102))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_46 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_24)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_25)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_44));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_104 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_55)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_25)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_102));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_25 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_25) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_47)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_26) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_46))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_56 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_56) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_105)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_26) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_104))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_48 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_25)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_26)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_46));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_106 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_56)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_26)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_104));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_26 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_26) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_49)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_27) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_48))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_57 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_57) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_107)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_27) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_106))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_50 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_26)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_27)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_48));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_108 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_57)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_27)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_106));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_27 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_27) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_51)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_28) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_50))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_58 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_58) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_109)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_28) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_108))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_52 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_27)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_28)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_50));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_110 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_58)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_28)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_108));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_28 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_28) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_53)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_29) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_52))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_59 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_59) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_111)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_29) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_110))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_54 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_28)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_29)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_52));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_112 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_59)
            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_29)
            : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_110));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_29 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_29) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_55)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_30) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_54))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_60 
        = ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_60) 
           & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_113)) 
              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_30) 
                 > (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_112))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__best_m_id 
        = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_30) 
            & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_56)) 
               | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_31) 
                  > ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_29)
                      ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_30)
                      : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_54)))))
            ? 0x1fU : ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_29)
                        ? 0x1eU : ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_28)
                                    ? 0x1dU : ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_27)
                                                ? 0x1cU
                                                : ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_26)
                                                    ? 0x1bU
                                                    : 
                                                   ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_25)
                                                     ? 0x1aU
                                                     : 
                                                    ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_24)
                                                      ? 0x19U
                                                      : 
                                                     ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_23)
                                                       ? 0x18U
                                                       : 
                                                      ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_22)
                                                        ? 0x17U
                                                        : 
                                                       ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_21)
                                                         ? 0x16U
                                                         : 
                                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_20)
                                                          ? 0x15U
                                                          : 
                                                         ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_19)
                                                           ? 0x14U
                                                           : 
                                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_18)
                                                            ? 0x13U
                                                            : 
                                                           ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_17)
                                                             ? 0x12U
                                                             : 
                                                            ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_16)
                                                              ? 0x11U
                                                              : 
                                                             ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_15)
                                                               ? 0x10U
                                                               : 
                                                              ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_14)
                                                                ? 0xfU
                                                                : 
                                                               ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_13)
                                                                 ? 0xeU
                                                                 : 
                                                                ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_12)
                                                                  ? 0xdU
                                                                  : 
                                                                 ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_11)
                                                                   ? 0xcU
                                                                   : 
                                                                  ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_10)
                                                                    ? 0xbU
                                                                    : 
                                                                   ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_9)
                                                                     ? 0xaU
                                                                     : 
                                                                    ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_8)
                                                                      ? 9U
                                                                      : 
                                                                     ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_7)
                                                                       ? 8U
                                                                       : 
                                                                      ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_6)
                                                                        ? 7U
                                                                        : 
                                                                       ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_5)
                                                                         ? 6U
                                                                         : 
                                                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_4)
                                                                          ? 5U
                                                                          : 
                                                                         ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_3)
                                                                           ? 4U
                                                                           : 
                                                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_2)
                                                                            ? 3U
                                                                            : 
                                                                           ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_1)
                                                                             ? 2U
                                                                             : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand)))))))))))))))))))))))))))))));
    vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__best_s_id 
        = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_61) 
            & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_114)) 
               | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_31) 
                  > ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_60)
                      ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__r_priority_30)
                      : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT___GEN_112)))))
            ? 0x1fU : ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_60)
                        ? 0x1eU : ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_59)
                                    ? 0x1dU : ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_58)
                                                ? 0x1cU
                                                : ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_57)
                                                    ? 0x1bU
                                                    : 
                                                   ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_56)
                                                     ? 0x1aU
                                                     : 
                                                    ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_55)
                                                      ? 0x19U
                                                      : 
                                                     ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_54)
                                                       ? 0x18U
                                                       : 
                                                      ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_53)
                                                        ? 0x17U
                                                        : 
                                                       ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_52)
                                                         ? 0x16U
                                                         : 
                                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_51)
                                                          ? 0x15U
                                                          : 
                                                         ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_50)
                                                           ? 0x14U
                                                           : 
                                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_49)
                                                            ? 0x13U
                                                            : 
                                                           ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_48)
                                                             ? 0x12U
                                                             : 
                                                            ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_47)
                                                              ? 0x11U
                                                              : 
                                                             ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_46)
                                                               ? 0x10U
                                                               : 
                                                              ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_45)
                                                                ? 0xfU
                                                                : 
                                                               ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_44)
                                                                 ? 0xeU
                                                                 : 
                                                                ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_43)
                                                                  ? 0xdU
                                                                  : 
                                                                 ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_42)
                                                                   ? 0xcU
                                                                   : 
                                                                  ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_41)
                                                                    ? 0xbU
                                                                    : 
                                                                   ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_40)
                                                                     ? 0xaU
                                                                     : 
                                                                    ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_39)
                                                                      ? 9U
                                                                      : 
                                                                     ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_38)
                                                                       ? 8U
                                                                       : 
                                                                      ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_37)
                                                                        ? 7U
                                                                        : 
                                                                       ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_36)
                                                                         ? 6U
                                                                         : 
                                                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_35)
                                                                          ? 5U
                                                                          : 
                                                                         ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_34)
                                                                           ? 4U
                                                                           : 
                                                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_33)
                                                                            ? 3U
                                                                            : 
                                                                           ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_better_32)
                                                                             ? 2U
                                                                             : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT__plic__DOT__is_cand_31)))))))))))))))))))))))))))))));
}

void VZaqalSoCTop___024root___nba_sequent__TOP__0(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__1(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__2(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask0(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask0\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 0;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__0(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__1(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__2(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__3(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__4(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__5(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__6(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask1(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask1\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 1;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__3(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__4(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__5(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__6(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__7(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__8(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__9(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask2(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask2\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 2;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__7(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__8(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__9(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__10(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__11(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__12(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__13(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask3(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask3\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 3;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__10(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__11(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__12(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__13(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__14(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__15(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__16(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__17(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask4(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask4\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 4;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__14(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__15(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__16(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__17(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__18(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__19(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__20(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask5(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask5\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 5;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__18(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__19(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__20(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__21(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__22(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__23(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__24(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__25(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__26(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__27(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__28(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__29(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask6(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask6\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 6;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__21(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__22(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__23(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__24(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__25(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__26(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__27(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__28(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__29(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__30(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__31(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__32(VZaqalSoCTop___024root* vlSelf);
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
        VZaqalSoCTop___024root___nba_sequent__TOP__30(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__31(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__32(vlSelf);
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
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__42(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__43(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__44(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask9(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask9\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 9;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__42(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__43(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__44(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__45(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__46(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__47(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask10(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask10\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 10;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__45(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__46(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__47(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__48(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__49(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__50(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__51(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask11(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask11\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 11;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__48(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__49(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__50(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__51(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__52(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__53(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask12(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask12\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 12;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__52(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__53(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__54(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__55(VZaqalSoCTop___024root* vlSelf);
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
        VZaqalSoCTop___024root___nba_sequent__TOP__54(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__55(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__56(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__57(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__58(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__59(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__60(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask14(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask14\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 14;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__58(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__59(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__60(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__61(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask15(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask15\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 15;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__61(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__62(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__63(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask16(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask16\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 16;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__62(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__63(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__65(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__66(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask17(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask17\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 17;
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

void VZaqalSoCTop___024root__nba_mtask18(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask18\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 18;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__67(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__68(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__69(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__70(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__71(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask19(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask19\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 19;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__70(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__71(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__72(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__73(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask20(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask20\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 20;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__72(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__73(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__74(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask21(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask21\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 21;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__74(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__75(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask22(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask22\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 22;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__75(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__76(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__77(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__78(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__79(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask23(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask23\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 23;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__77(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__78(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__79(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__80(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__81(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__82(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask24(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask24\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 24;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__80(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__81(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__82(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__83(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__84(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__85(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask25(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask25\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 25;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__83(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__84(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__85(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__87(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__88(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__89(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask26(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask26\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 26;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__87(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__88(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__89(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__90(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__91(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask27(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask27\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 27;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__90(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__91(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__92(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__93(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask28(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask28\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 28;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__92(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__93(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__94(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__95(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask29(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask29\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 29;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__94(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__95(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__96(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__97(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__98(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask30(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask30\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 30;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__96(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__97(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__98(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__99(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__100(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__101(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask31(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask31\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 31;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__99(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__100(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__101(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__102(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__103(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__104(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask32(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask32\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 32;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__102(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__103(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__104(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__105(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__106(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__107(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask33(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask33\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 33;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__105(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__106(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__107(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__108(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__109(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask34(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask34\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 34;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__108(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__109(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__110(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__111(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__112(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__113(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__114(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask35(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask35\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 35;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__110(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__111(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__112(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__113(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__114(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__115(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask36(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask36\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 36;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__115(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__116(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__117(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__118(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__119(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask37(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask37\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 37;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__116(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__117(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__118(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__119(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__120(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__121(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask38(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask38\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 38;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__120(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__121(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__122(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__123(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__124(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__125(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask39(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask39\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 39;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__122(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__123(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__124(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__125(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__126(VZaqalSoCTop___024root* vlSelf);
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
        VZaqalSoCTop___024root___nba_sequent__TOP__126(vlSelf);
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
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__137(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__138(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask44(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask44\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 44;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__137(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__138(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__139(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__140(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask45(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask45\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 45;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__139(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__140(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__141(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__142(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask46(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask46\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 46;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__141(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__142(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root___nba_sequent__TOP__143(VZaqalSoCTop___024root* vlSelf);
void VZaqalSoCTop___024root___nba_sequent__TOP__144(VZaqalSoCTop___024root* vlSelf);

void VZaqalSoCTop___024root__nba_mtask47(VZaqalSoCTop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__nba_mtask47\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    static constexpr unsigned taskId = 47;
    Verilated::mtaskId(taskId);
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VZaqalSoCTop___024root___nba_sequent__TOP__143(vlSelf);
        VZaqalSoCTop___024root___nba_sequent__TOP__144(vlSelf);
    }
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
}

void VZaqalSoCTop___024root____Vthread__nba__s0__t0(void* voidSelf, bool even_cycle) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root____Vthread__nba__s0__t0\n"); );
    // Body
    VZaqalSoCTop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VZaqalSoCTop___024root*>(voidSelf);
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VZaqalSoCTop___024root__nba_mtask7(vlSelf);
    vlSelf->__Vm_mtaskstate_16.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_19.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_25.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_14.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask14(vlSelf);
    vlSelf->__Vm_mtaskstate_20.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_21.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_22.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_23.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_24.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_25.signalUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask3(vlSelf);
    vlSelf->__Vm_mtaskstate_20.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_24.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_26.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_11.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask11(vlSelf);
    vlSelf->__Vm_mtaskstate_20.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_21.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_24.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_26.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_18.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask18(vlSelf);
    vlSelf->__Vm_mtaskstate_20.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_21.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_24.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_26.signalUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask4(vlSelf);
    vlSelf->__Vm_mtaskstate_26.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_28.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_17.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask17(vlSelf);
    vlSelf->__Vm_mtaskstate_31.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_27.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask27(vlSelf);
    vlSelf->__Vm_mtaskstate_29.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_31.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_30.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask30(vlSelf);
    vlSelf->__Vm_mtaskstate_32.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask32(vlSelf);
    vlSelf->__Vm_mtaskstate_35.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_36.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask36(vlSelf);
    vlSelf->__Vm_mtaskstate_39.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_41.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_42.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_43.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_44.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_46.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_47.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_40.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask40(vlSelf);
    vlSelf->__Vm_mtaskstate_45.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask45(vlSelf);
    vlSelf->__Vm_mtaskstate_final__0nba.signalUpstreamDone(even_cycle);
}

void VZaqalSoCTop___024root____Vthread__nba__s0__t1(void* voidSelf, bool even_cycle) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root____Vthread__nba__s0__t1\n"); );
    // Body
    VZaqalSoCTop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VZaqalSoCTop___024root*>(voidSelf);
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VZaqalSoCTop___024root__nba_mtask8(vlSelf);
    vlSelf->__Vm_mtaskstate_10.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_11.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_13.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_14.signalUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask6(vlSelf);
    vlSelf->__Vm_mtaskstate_19.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_23.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_25.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_15.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask15(vlSelf);
    vlSelf->__Vm_mtaskstate_18.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_19.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_25.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_16.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask16(vlSelf);
    vlSelf->__Vm_mtaskstate_20.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_21.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_22.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask22(vlSelf);
    vlSelf->__Vm_mtaskstate_28.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_24.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask24(vlSelf);
    vlSelf->__Vm_mtaskstate_30.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_31.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_29.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask29(vlSelf);
    vlSelf->__Vm_mtaskstate_36.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_34.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask34(vlSelf);
    vlSelf->__Vm_mtaskstate_36.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_42.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask42(vlSelf);
    vlSelf->__Vm_mtaskstate_44.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask44(vlSelf);
    vlSelf->__Vm_mtaskstate_41.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask41(vlSelf);
    vlSelf->__Vm_mtaskstate_final__0nba.signalUpstreamDone(even_cycle);
}

void VZaqalSoCTop___024root____Vthread__nba__s0__t2(void* voidSelf, bool even_cycle) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root____Vthread__nba__s0__t2\n"); );
    // Body
    VZaqalSoCTop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VZaqalSoCTop___024root*>(voidSelf);
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VZaqalSoCTop___024root__nba_mtask9(vlSelf);
    vlSelf->__Vm_mtaskstate_11.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_13.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_15.signalUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask1(vlSelf);
    vlSelf->__Vm_mtaskstate_17.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_21.signalUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask2(vlSelf);
    vlSelf->__Vm_mtaskstate_17.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_18.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_19.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_25.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_23.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask23(vlSelf);
    vlSelf->__Vm_mtaskstate_28.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_10.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask10(vlSelf);
    vlSelf->__Vm_mtaskstate_21.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_20.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask20(vlSelf);
    vlSelf->__Vm_mtaskstate_27.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_28.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_26.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask26(vlSelf);
    vlSelf->__Vm_mtaskstate_32.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_34.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_33.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask33(vlSelf);
    vlSelf->__Vm_mtaskstate_39.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_40.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_41.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_42.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_44.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_45.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_46.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_35.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask35(vlSelf);
    vlSelf->__Vm_mtaskstate_43.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask43(vlSelf);
    vlSelf->__Vm_mtaskstate_47.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask47(vlSelf);
    vlSelf->__Vm_mtaskstate_final__0nba.signalUpstreamDone(even_cycle);
}

void VZaqalSoCTop___024root____Vthread__nba__s0__t3(void* voidSelf, bool even_cycle) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root____Vthread__nba__s0__t3\n"); );
    // Body
    VZaqalSoCTop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VZaqalSoCTop___024root*>(voidSelf);
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VZaqalSoCTop___024root__nba_mtask0(vlSelf);
    vlSelf->__Vm_mtaskstate_11.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_15.signalUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask12(vlSelf);
    vlSelf->__Vm_mtaskstate_15.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_17.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_23.signalUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask5(vlSelf);
    vlSelf->__Vm_mtaskstate_20.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_23.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_13.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask13(vlSelf);
    vlSelf->__Vm_mtaskstate_20.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_19.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask19(vlSelf);
    vlSelf->__Vm_mtaskstate_20.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_26.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_25.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask25(vlSelf);
    vlSelf->__Vm_mtaskstate_26.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_27.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_21.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask21(vlSelf);
    vlSelf->__Vm_mtaskstate_27.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_28.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask28(vlSelf);
    vlSelf->__Vm_mtaskstate_29.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_30.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_31.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask31(vlSelf);
    vlSelf->__Vm_mtaskstate_32.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_33.signalUpstreamDone(even_cycle);
    vlSelf->__Vm_mtaskstate_34.signalUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask37(vlSelf);
    VZaqalSoCTop___024root__nba_mtask38(vlSelf);
    vlSelf->__Vm_mtaskstate_39.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask39(vlSelf);
    vlSelf->__Vm_mtaskstate_46.waitUntilUpstreamDone(even_cycle);
    VZaqalSoCTop___024root__nba_mtask46(vlSelf);
    vlSelf->__Vm_mtaskstate_final__0nba.signalUpstreamDone(even_cycle);
}
