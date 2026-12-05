// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VZaqalSoCTop__Syms.h"


void VZaqalSoCTop___024root__trace_chg_3_sub_9(VZaqalSoCTop___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__trace_chg_3_sub_9\n"); );
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 168475);
    VlWide<4>/*127:0*/ __Vtemp_1;
    VlWide<4>/*127:0*/ __Vtemp_2;
    VlWide<4>/*127:0*/ __Vtemp_4;
    VlWide<4>/*127:0*/ __Vtemp_21;
    VlWide<4>/*127:0*/ __Vtemp_23;
    VlWide<26>/*831:0*/ __Vtemp_38;
    VlWide<26>/*831:0*/ __Vtemp_53;
    VlWide<26>/*831:0*/ __Vtemp_68;
    VlWide<4>/*127:0*/ __Vtemp_69;
    VlWide<3>/*95:0*/ __Vtemp_70;
    VlWide<3>/*95:0*/ __Vtemp_71;
    VlWide<3>/*95:0*/ __Vtemp_72;
    VlWide<26>/*831:0*/ __Vtemp_87;
    // Body
    bufp->chgBit(oldp+0,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_416) 
                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_0_uop_decode_is_atomic)) 
                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_419) 
                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_1_uop_decode_is_atomic)) 
                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_422) 
                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_2_uop_decode_is_atomic)) 
                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_425) 
                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_3_uop_decode_is_atomic)) 
                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_428) 
                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_4_uop_decode_is_atomic)) 
                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_431) 
                                          & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_5_uop_decode_is_atomic)) 
                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_434) 
                                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_6_uop_decode_is_atomic)) 
                                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_437) 
                                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_7_uop_decode_is_atomic)) 
                                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_440) 
                                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_8_uop_decode_is_atomic)) 
                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_443) 
                                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_9_uop_decode_is_atomic)) 
                                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_446) 
                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_10_uop_decode_is_atomic)) 
                                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_449) 
                                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_11_uop_decode_is_atomic)) 
                                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_452) 
                                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_12_uop_decode_is_atomic)) 
                                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_455) 
                                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_13_uop_decode_is_atomic)) 
                                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_458) 
                                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_14_uop_decode_is_atomic)) 
                                                                    | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_461) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_15_uop_decode_is_atomic)))))))))))))))))));
    bufp->chgQData(oldp+1,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_416)
                              ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_0_uop_decode_imm
                              : 0ULL) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_419)
                                           ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_1_uop_decode_imm
                                           : 0ULL) 
                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_422)
                                              ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_2_uop_decode_imm
                                              : 0ULL) 
                                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_425)
                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_3_uop_decode_imm
                                                 : 0ULL) 
                                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_428)
                                                    ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_4_uop_decode_imm
                                                    : 0ULL) 
                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_431)
                                                       ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_5_uop_decode_imm
                                                       : 0ULL) 
                                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_434)
                                                          ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_6_uop_decode_imm
                                                          : 0ULL) 
                                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_437)
                                                             ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_7_uop_decode_imm
                                                             : 0ULL) 
                                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_440)
                                                                ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_8_uop_decode_imm
                                                                : 0ULL) 
                                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_443)
                                                                   ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_9_uop_decode_imm
                                                                   : 0ULL) 
                                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_446)
                                                                      ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_10_uop_decode_imm
                                                                      : 0ULL) 
                                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_449)
                                                                         ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_11_uop_decode_imm
                                                                         : 0ULL) 
                                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_452)
                                                                            ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_12_uop_decode_imm
                                                                            : 0ULL) 
                                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_455)
                                                                               ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_13_uop_decode_imm
                                                                               : 0ULL) 
                                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_458)
                                                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_14_uop_decode_imm
                                                                                 : 0ULL) 
                                                                                | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_461)
                                                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_15_uop_decode_imm
                                                                                 : 0ULL))))))))))))))))),64);
    bufp->chgBit(oldp+3,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_417) 
                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_0_uop_uop_epoch)) 
                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_420) 
                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_1_uop_uop_epoch)) 
                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_423) 
                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_2_uop_uop_epoch)) 
                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_426) 
                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_3_uop_uop_epoch)) 
                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_429) 
                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_4_uop_uop_epoch)) 
                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_432) 
                                          & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_5_uop_uop_epoch)) 
                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_435) 
                                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_6_uop_uop_epoch)) 
                                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_438) 
                                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_7_uop_uop_epoch)) 
                                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_441) 
                                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_8_uop_uop_epoch)) 
                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_444) 
                                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_9_uop_uop_epoch)) 
                                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_447) 
                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_10_uop_uop_epoch)) 
                                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_450) 
                                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_11_uop_uop_epoch)) 
                                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_453) 
                                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_12_uop_uop_epoch)) 
                                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_456) 
                                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_13_uop_uop_epoch)) 
                                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_459) 
                                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_14_uop_uop_epoch)) 
                                                                    | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_462) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_15_uop_uop_epoch)))))))))))))))))));
    bufp->chgBit(oldp+4,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_417) 
                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_0_uop_decode_is_sw)) 
                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_420) 
                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_1_uop_decode_is_sw)) 
                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_423) 
                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_2_uop_decode_is_sw)) 
                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_426) 
                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_3_uop_decode_is_sw)) 
                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_429) 
                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_4_uop_decode_is_sw)) 
                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_432) 
                                          & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_5_uop_decode_is_sw)) 
                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_435) 
                                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_6_uop_decode_is_sw)) 
                                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_438) 
                                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_7_uop_decode_is_sw)) 
                                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_441) 
                                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_8_uop_decode_is_sw)) 
                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_444) 
                                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_9_uop_decode_is_sw)) 
                                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_447) 
                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_10_uop_decode_is_sw)) 
                                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_450) 
                                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_11_uop_decode_is_sw)) 
                                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_453) 
                                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_12_uop_decode_is_sw)) 
                                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_456) 
                                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_13_uop_decode_is_sw)) 
                                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_459) 
                                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_14_uop_decode_is_sw)) 
                                                                    | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_462) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_15_uop_decode_is_sw)))))))))))))))))));
    bufp->chgBit(oldp+5,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_417) 
                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_0_uop_decode_is_atomic)) 
                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_420) 
                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_1_uop_decode_is_atomic)) 
                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_423) 
                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_2_uop_decode_is_atomic)) 
                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_426) 
                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_3_uop_decode_is_atomic)) 
                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_429) 
                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_4_uop_decode_is_atomic)) 
                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_432) 
                                          & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_5_uop_decode_is_atomic)) 
                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_435) 
                                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_6_uop_decode_is_atomic)) 
                                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_438) 
                                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_7_uop_decode_is_atomic)) 
                                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_441) 
                                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_8_uop_decode_is_atomic)) 
                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_444) 
                                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_9_uop_decode_is_atomic)) 
                                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_447) 
                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_10_uop_decode_is_atomic)) 
                                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_450) 
                                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_11_uop_decode_is_atomic)) 
                                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_453) 
                                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_12_uop_decode_is_atomic)) 
                                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_456) 
                                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_13_uop_decode_is_atomic)) 
                                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_459) 
                                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_14_uop_decode_is_atomic)) 
                                                                    | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_462) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_15_uop_decode_is_atomic)))))))))))))))))));
    bufp->chgQData(oldp+6,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_417)
                              ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_0_uop_decode_imm
                              : 0ULL) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_420)
                                           ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_1_uop_decode_imm
                                           : 0ULL) 
                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_423)
                                              ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_2_uop_decode_imm
                                              : 0ULL) 
                                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_426)
                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_3_uop_decode_imm
                                                 : 0ULL) 
                                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_429)
                                                    ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_4_uop_decode_imm
                                                    : 0ULL) 
                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_432)
                                                       ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_5_uop_decode_imm
                                                       : 0ULL) 
                                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_435)
                                                          ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_6_uop_decode_imm
                                                          : 0ULL) 
                                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_438)
                                                             ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_7_uop_decode_imm
                                                             : 0ULL) 
                                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_441)
                                                                ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_8_uop_decode_imm
                                                                : 0ULL) 
                                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_444)
                                                                   ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_9_uop_decode_imm
                                                                   : 0ULL) 
                                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_447)
                                                                      ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_10_uop_decode_imm
                                                                      : 0ULL) 
                                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_450)
                                                                         ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_11_uop_decode_imm
                                                                         : 0ULL) 
                                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_453)
                                                                            ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_12_uop_decode_imm
                                                                            : 0ULL) 
                                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_456)
                                                                               ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_13_uop_decode_imm
                                                                               : 0ULL) 
                                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_459)
                                                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_14_uop_decode_imm
                                                                                 : 0ULL) 
                                                                                | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_462)
                                                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_15_uop_decode_imm
                                                                                 : 0ULL))))))))))))))))),64);
    bufp->chgBit(oldp+8,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_418) 
                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_0_uop_uop_epoch)) 
                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_421) 
                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_1_uop_uop_epoch)) 
                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_424) 
                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_2_uop_uop_epoch)) 
                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_427) 
                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_3_uop_uop_epoch)) 
                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_430) 
                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_4_uop_uop_epoch)) 
                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_433) 
                                          & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_5_uop_uop_epoch)) 
                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_436) 
                                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_6_uop_uop_epoch)) 
                                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_439) 
                                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_7_uop_uop_epoch)) 
                                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_442) 
                                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_8_uop_uop_epoch)) 
                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_445) 
                                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_9_uop_uop_epoch)) 
                                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_448) 
                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_10_uop_uop_epoch)) 
                                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_451) 
                                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_11_uop_uop_epoch)) 
                                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_454) 
                                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_12_uop_uop_epoch)) 
                                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_457) 
                                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_13_uop_uop_epoch)) 
                                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_460) 
                                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_14_uop_uop_epoch)) 
                                                                    | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_463) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_15_uop_uop_epoch)))))))))))))))))));
    bufp->chgBit(oldp+9,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_418) 
                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_0_uop_decode_is_sw)) 
                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_421) 
                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_1_uop_decode_is_sw)) 
                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_424) 
                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_2_uop_decode_is_sw)) 
                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_427) 
                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_3_uop_decode_is_sw)) 
                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_430) 
                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_4_uop_decode_is_sw)) 
                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_433) 
                                          & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_5_uop_decode_is_sw)) 
                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_436) 
                                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_6_uop_decode_is_sw)) 
                                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_439) 
                                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_7_uop_decode_is_sw)) 
                                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_442) 
                                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_8_uop_decode_is_sw)) 
                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_445) 
                                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_9_uop_decode_is_sw)) 
                                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_448) 
                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_10_uop_decode_is_sw)) 
                                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_451) 
                                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_11_uop_decode_is_sw)) 
                                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_454) 
                                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_12_uop_decode_is_sw)) 
                                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_457) 
                                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_13_uop_decode_is_sw)) 
                                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_460) 
                                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_14_uop_decode_is_sw)) 
                                                                    | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_463) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_15_uop_decode_is_sw)))))))))))))))))));
    bufp->chgBit(oldp+10,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_418) 
                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_0_uop_decode_is_atomic)) 
                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_421) 
                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_1_uop_decode_is_atomic)) 
                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_424) 
                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_2_uop_decode_is_atomic)) 
                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_427) 
                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_3_uop_decode_is_atomic)) 
                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_430) 
                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_4_uop_decode_is_atomic)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_433) 
                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_5_uop_decode_is_atomic)) 
                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_436) 
                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_6_uop_decode_is_atomic)) 
                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_439) 
                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_7_uop_decode_is_atomic)) 
                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_442) 
                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_8_uop_decode_is_atomic)) 
                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_445) 
                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_9_uop_decode_is_atomic)) 
                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_448) 
                                                          & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_10_uop_decode_is_atomic)) 
                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_451) 
                                                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_11_uop_decode_is_atomic)) 
                                                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_454) 
                                                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_12_uop_decode_is_atomic)) 
                                                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_457) 
                                                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_13_uop_decode_is_atomic)) 
                                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_460) 
                                                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_14_uop_decode_is_atomic)) 
                                                                     | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_463) 
                                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_15_uop_decode_is_atomic)))))))))))))))))));
    bufp->chgQData(oldp+11,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_418)
                               ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_0_uop_decode_imm
                               : 0ULL) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_421)
                                            ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_1_uop_decode_imm
                                            : 0ULL) 
                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_424)
                                               ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_2_uop_decode_imm
                                               : 0ULL) 
                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_427)
                                                  ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_3_uop_decode_imm
                                                  : 0ULL) 
                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_430)
                                                     ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_4_uop_decode_imm
                                                     : 0ULL) 
                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_433)
                                                        ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_5_uop_decode_imm
                                                        : 0ULL) 
                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_436)
                                                           ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_6_uop_decode_imm
                                                           : 0ULL) 
                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_439)
                                                              ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_7_uop_decode_imm
                                                              : 0ULL) 
                                                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_442)
                                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_8_uop_decode_imm
                                                                 : 0ULL) 
                                                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_445)
                                                                    ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_9_uop_decode_imm
                                                                    : 0ULL) 
                                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_448)
                                                                       ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_10_uop_decode_imm
                                                                       : 0ULL) 
                                                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_451)
                                                                          ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_11_uop_decode_imm
                                                                          : 0ULL) 
                                                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_454)
                                                                             ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_12_uop_decode_imm
                                                                             : 0ULL) 
                                                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_457)
                                                                                ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_13_uop_decode_imm
                                                                                : 0ULL) 
                                                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_460)
                                                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_14_uop_decode_imm
                                                                                 : 0ULL) 
                                                                                | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT____VdfgRegularize_heae28a10_0_463)
                                                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_15_uop_decode_imm
                                                                                 : 0ULL))))))))))))))))),64);
    bufp->chgBit(oldp+13,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_400) 
                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_is_fsqrt)) 
                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_404) 
                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_is_fsqrt)) 
                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_408) 
                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_is_fsqrt)) 
                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_412) 
                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_is_fsqrt)) 
                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_416) 
                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_is_fsqrt)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_420) 
                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_is_fsqrt)) 
                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_424) 
                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_is_fsqrt)) 
                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_428) 
                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_is_fsqrt)) 
                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_432) 
                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_is_fsqrt)) 
                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_436) 
                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_is_fsqrt)) 
                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_440) 
                                                          & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_is_fsqrt)) 
                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_444) 
                                                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_is_fsqrt)) 
                                                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_448) 
                                                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_is_fsqrt)) 
                                                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_452) 
                                                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_is_fsqrt)) 
                                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_456) 
                                                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_is_fsqrt)) 
                                                                     | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_460) 
                                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_is_fsqrt)))))))))))))))))));
    bufp->chgBit(oldp+14,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_401) 
                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_is_fsqrt)) 
                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_405) 
                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_is_fsqrt)) 
                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_409) 
                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_is_fsqrt)) 
                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_413) 
                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_is_fsqrt)) 
                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_417) 
                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_is_fsqrt)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_421) 
                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_is_fsqrt)) 
                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_425) 
                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_is_fsqrt)) 
                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_429) 
                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_is_fsqrt)) 
                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_433) 
                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_is_fsqrt)) 
                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_437) 
                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_is_fsqrt)) 
                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_441) 
                                                          & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_is_fsqrt)) 
                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_445) 
                                                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_is_fsqrt)) 
                                                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_449) 
                                                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_is_fsqrt)) 
                                                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_453) 
                                                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_is_fsqrt)) 
                                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_457) 
                                                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_is_fsqrt)) 
                                                                     | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_461) 
                                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_is_fsqrt)))))))))))))))))));
    bufp->chgIData(oldp+15,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_402)
                               ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_uop_inst_raw
                               : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_406)
                                          ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_uop_inst_raw
                                          : 0U) | (
                                                   ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_410)
                                                     ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_uop_inst_raw
                                                     : 0U) 
                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_414)
                                                        ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_uop_inst_raw
                                                        : 0U) 
                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_418)
                                                           ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_uop_inst_raw
                                                           : 0U) 
                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_422)
                                                              ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_uop_inst_raw
                                                              : 0U) 
                                                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_426)
                                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_uop_inst_raw
                                                                 : 0U) 
                                                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_430)
                                                                    ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_uop_inst_raw
                                                                    : 0U) 
                                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_434)
                                                                       ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_uop_inst_raw
                                                                       : 0U) 
                                                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_438)
                                                                          ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_uop_inst_raw
                                                                          : 0U) 
                                                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_442)
                                                                             ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_uop_inst_raw
                                                                             : 0U) 
                                                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_446)
                                                                                ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_uop_inst_raw
                                                                                : 0U) 
                                                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_450)
                                                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_uop_inst_raw
                                                                                 : 0U) 
                                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_454)
                                                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_uop_inst_raw
                                                                                 : 0U) 
                                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_458)
                                                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_uop_inst_raw
                                                                                 : 0U) 
                                                                                | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_462)
                                                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_uop_inst_raw
                                                                                 : 0U))))))))))))))))),32);
    bufp->chgBit(oldp+16,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_402) 
                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_is_fsqrt)) 
                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_406) 
                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_is_fsqrt)) 
                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_410) 
                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_is_fsqrt)) 
                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_414) 
                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_is_fsqrt)) 
                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_418) 
                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_is_fsqrt)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_422) 
                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_is_fsqrt)) 
                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_426) 
                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_is_fsqrt)) 
                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_430) 
                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_is_fsqrt)) 
                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_434) 
                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_is_fsqrt)) 
                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_438) 
                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_is_fsqrt)) 
                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_442) 
                                                          & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_is_fsqrt)) 
                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_446) 
                                                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_is_fsqrt)) 
                                                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_450) 
                                                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_is_fsqrt)) 
                                                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_454) 
                                                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_is_fsqrt)) 
                                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_458) 
                                                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_is_fsqrt)) 
                                                                     | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_462) 
                                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_is_fsqrt)))))))))))))))))));
    bufp->chgIData(oldp+17,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_403)
                               ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_uop_inst_raw
                               : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_407)
                                          ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_uop_inst_raw
                                          : 0U) | (
                                                   ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_411)
                                                     ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_uop_inst_raw
                                                     : 0U) 
                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_415)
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
                                                                                 : 0U))))))))))))))))),32);
    bufp->chgCData(oldp+18,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_403)
                               ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_pdest)
                               : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_407)
                                          ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_pdest)
                                          : 0U) | (
                                                   ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_411)
                                                     ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_pdest)
                                                     : 0U) 
                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_415)
                                                        ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_pdest)
                                                        : 0U) 
                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_419)
                                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_pdest)
                                                           : 0U) 
                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_423)
                                                              ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_pdest)
                                                              : 0U) 
                                                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_427)
                                                                 ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_pdest)
                                                                 : 0U) 
                                                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_431)
                                                                    ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_pdest)
                                                                    : 0U) 
                                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_435)
                                                                       ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_pdest)
                                                                       : 0U) 
                                                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_439)
                                                                          ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_pdest)
                                                                          : 0U) 
                                                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_443)
                                                                             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_pdest)
                                                                             : 0U) 
                                                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_447)
                                                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_pdest)
                                                                                : 0U) 
                                                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_451)
                                                                                 ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_pdest)
                                                                                 : 0U) 
                                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_455)
                                                                                 ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_pdest)
                                                                                 : 0U) 
                                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_459)
                                                                                 ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_pdest)
                                                                                 : 0U) 
                                                                                | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_463)
                                                                                 ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_pdest)
                                                                                 : 0U))))))))))))))))),8);
    bufp->chgBit(oldp+19,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_val_int_0) 
                            & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_int_is_flushed_0)) 
                               & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_is_div_op0)) 
                                  & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_is_mul_op0)) 
                                     & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__is_amx_multi0)) 
                                        & ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_int_0_decode_is_vec_strided)) 
                                           & (~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__is_async_interrupt)))))))) 
                           | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___io_exuWriteback_0_bits_robIdx_T_1) 
                              | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___io_exuWriteback_0_bits_robIdx_T)))));
    bufp->chgBit(oldp+20,(((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_int_is_flushed_1)) 
                           & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT____VdfgRegularize_ha7c02441_0_66) 
                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_val_int_1)))));
    bufp->chgBit(oldp+21,(((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_int_is_flushed_2)) 
                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_val_int_2))));
    bufp->chgBit(oldp+22,(((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_int_is_flushed_3)) 
                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_val_int_3))));
    bufp->chgBit(oldp+23,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_val_fp_0) 
                           | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_val_fp_2))));
    bufp->chgBit(oldp+24,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_val_fp_1) 
                           | ((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_is_fpdiv)) 
                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_val_fp_3)))));
    bufp->chgBit(oldp+25,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___dispatch_io_memOut_0_valid) 
                           & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__is_store) 
                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT____VdfgRegularize_h8e7c020d_0_21)))));
    bufp->chgBit(oldp+26,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___dispatch_io_memOut_1_valid) 
                           & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__is_store_1) 
                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT____VdfgRegularize_h8e7c020d_0_22)))));
    bufp->chgBit(oldp+27,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___dispatch_io_memOut_2_valid) 
                           & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__is_store_2) 
                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT____VdfgRegularize_h8e7c020d_0_23)))));
    bufp->chgBit(oldp+28,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___dispatch_io_memOut_3_valid) 
                           & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__is_store_3) 
                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT____VdfgRegularize_h8e7c020d_0_24)))));
    bufp->chgBit(oldp+29,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___dispatch_io_memOut_4_valid) 
                           & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__is_store_4) 
                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT____VdfgRegularize_h8e7c020d_0_25)))));
    bufp->chgBit(oldp+30,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___dispatch_io_memOut_5_valid) 
                           & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__is_store_5) 
                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT____VdfgRegularize_h8e7c020d_0_26)))));
    bufp->chgBit(oldp+31,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___dispatch_io_memOut_0_valid) 
                           & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__is_load) 
                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT____VdfgRegularize_h8e7c020d_0_21)))));
    bufp->chgBit(oldp+32,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___dispatch_io_memOut_1_valid) 
                           & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__is_load_1) 
                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT____VdfgRegularize_h8e7c020d_0_22)))));
    bufp->chgBit(oldp+33,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___dispatch_io_memOut_2_valid) 
                           & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__is_load_2) 
                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT____VdfgRegularize_h8e7c020d_0_23)))));
    bufp->chgBit(oldp+34,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___dispatch_io_memOut_3_valid) 
                           & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__is_load_3) 
                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT____VdfgRegularize_h8e7c020d_0_24)))));
    bufp->chgBit(oldp+35,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___dispatch_io_memOut_4_valid) 
                           & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__is_load_4) 
                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT____VdfgRegularize_h8e7c020d_0_25)))));
    bufp->chgBit(oldp+36,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___dispatch_io_memOut_5_valid) 
                           & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__is_load_5) 
                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT____VdfgRegularize_h8e7c020d_0_26)))));
    bufp->chgBit(oldp+37,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT____VdfgRegularize_ha7c02441_0_71) 
                           | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_1_decode_is_fmv_w_x) 
                              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_1_decode_is_fcvt_i2f) 
                                 | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_1_decode_is_fmv_d_x) 
                                    | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_1_decode_is_fminmax) 
                                       | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_1_decode_is_fsgnj) 
                                          | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_1_decode_is_fcvt_d_s) 
                                             | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_1_decode_is_fcvt_s_d))))))))));
    bufp->chgBit(oldp+38,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT____VdfgRegularize_h8184d557_0_0) 
                           | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_2_decode_is_fmv_w_x) 
                              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_2_decode_is_fcvt_i2f) 
                                 | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_2_decode_is_fmv_d_x) 
                                    | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_2_decode_is_fminmax) 
                                       | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_2_decode_is_fsgnj) 
                                          | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_2_decode_is_fcvt_d_s) 
                                             | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_2_decode_is_fcvt_s_d))))))))));
    bufp->chgBit(oldp+39,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT____VdfgRegularize_ha7c02441_0_70) 
                           | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_3_decode_is_fmv_w_x) 
                              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_3_decode_is_fcvt_i2f) 
                                 | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_3_decode_is_fmv_d_x) 
                                    | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_3_decode_is_fminmax) 
                                       | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_3_decode_is_fsgnj) 
                                          | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_3_decode_is_fcvt_d_s) 
                                             | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_3_decode_is_fcvt_s_d))))))))));
    bufp->chgBit(oldp+40,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_int_0_decode_is_addw) 
                           | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__alu_0__DOT____VdfgRegularize_hc43d1ec1_0_4))));
    bufp->chgBit(oldp+41,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_int_1_decode_is_addw) 
                           | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__alu_1__DOT____VdfgRegularize_hc43d1ec1_0_4))));
    bufp->chgBit(oldp+42,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__bru_0__DOT__io_taken_0) 
                            != (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_int_0_uop_is_predicted_taken)) 
                           | (((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT____VdfgRegularize_ha7c02441_0_73)) 
                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_int_0_uop_is_predicted_taken)) 
                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__bru_0__DOT__io_taken_0) 
                                  & (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__bru_0__DOT__redirect_target 
                                     != vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_int_0_uop_predicted_target)) 
                                 | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__bru_0__DOT__is_misaligned))))));
    bufp->chgBit(oldp+43,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__bru_1__DOT__io_taken_0) 
                            != (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_int_1_uop_is_predicted_taken)) 
                           | (((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT____VdfgRegularize_ha7c02441_0_72)) 
                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_int_1_uop_is_predicted_taken)) 
                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__bru_1__DOT__io_taken_0) 
                                  & (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__bru_1__DOT__redirect_target 
                                     != vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_int_1_uop_predicted_target)) 
                                 | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__bru_1__DOT__is_misaligned))))));
    bufp->chgQData(oldp+44,((0xa00000000ULL | (((QData)((IData)(
                                                                (3U 
                                                                 == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT__r_mstatus_fs)))) 
                                                << 0x3fU) 
                                               | (QData)((IData)(
                                                                 (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT__r_mstatus_fs) 
                                                                   << 0xdU) 
                                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT__r_mstatus_mpp) 
                                                                      << 0xbU) 
                                                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT__r_mstatus_spp) 
                                                                         << 8U) 
                                                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT__r_mstatus_mpie) 
                                                                            << 7U) 
                                                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT__r_mstatus_spie) 
                                                                               << 5U) 
                                                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT__r_mstatus_mie) 
                                                                                << 3U) 
                                                                                | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT__r_mstatus_sie) 
                                                                                << 1U)))))))))))),64);
    bufp->chgBit(oldp+46,((0U != ((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT__mip_wire 
                                   & vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT__r_mie) 
                                  & (((~ vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT__r_mideleg) 
                                      & (- (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT__m_int_global_en)))) 
                                     | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT__r_mideleg 
                                        & (- (QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT__s_int_global_en)))))))));
    bufp->chgQData(oldp+47,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT___mip_wire_T_2) 
                              & ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT__r_mie 
                                          >> 0xbU)) 
                                 & ((~ (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT__r_mideleg 
                                                >> 0xbU))) 
                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT__m_int_global_en))))
                              ? 0x800000000000000bULL
                              : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT___mip_wire_T_13) 
                                  & ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT__r_mie 
                                              >> 3U)) 
                                     & ((~ (IData)(
                                                   (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT__r_mideleg 
                                                    >> 3U))) 
                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT__m_int_global_en))))
                                  ? 0x8000000000000003ULL
                                  : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT___mip_wire_T_8) 
                                      & ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT__r_mie 
                                                  >> 7U)) 
                                         & ((~ (IData)(
                                                       (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT__r_mideleg 
                                                        >> 7U))) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT__m_int_global_en))))
                                      ? 0x8000000000000007ULL
                                      : (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT___mip_wire_T_5) 
                                          & ((IData)(
                                                     (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT__r_mie 
                                                      >> 9U)) 
                                             & ((IData)(
                                                        (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT__r_mideleg 
                                                         >> 9U)) 
                                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT__s_int_global_en))))
                                          ? 0x8000000000000009ULL
                                          : (((IData)(
                                                      (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT__r_mip 
                                                       >> 1U)) 
                                              & ((IData)(
                                                         (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT__r_mie 
                                                          >> 1U)) 
                                                 & ((IData)(
                                                            (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT__r_mideleg 
                                                             >> 1U)) 
                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT__s_int_global_en))))
                                              ? 0x8000000000000001ULL
                                              : (((IData)(
                                                          (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT__r_mip 
                                                           >> 5U)) 
                                                  & ((IData)(
                                                             (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT__r_mie 
                                                              >> 5U)) 
                                                     & ((IData)(
                                                                (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT__r_mideleg 
                                                                 >> 5U)) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__csr__DOT__s_int_global_en))))
                                                  ? 0x8000000000000005ULL
                                                  : 0ULL))))))),64);
    bufp->chgQData(oldp+49,(((0U != (vlSelfRef.__VdfgRegularize_h3c5bdd75_0_753 
                                     >> 0x1fU)) ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___dpi_ptw_rdata
                              : (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN[
                                                  (((IData)(0x3fU) 
                                                    + 
                                                    (0x1ffffU 
                                                     & VL_SHIFTL_III(17,17,32, 
                                                                     (0x7ffU 
                                                                      & (IData)(
                                                                                (vlSelfRef.__VdfgRegularize_h3c5bdd75_0_753 
                                                                                >> 3U))), 6U))) 
                                                   >> 5U)])) 
                                  << ((0U == (0x1fU 
                                              & VL_SHIFTL_III(17,17,32, 
                                                              (0x7ffU 
                                                               & (IData)(
                                                                         (vlSelfRef.__VdfgRegularize_h3c5bdd75_0_753 
                                                                          >> 3U))), 6U)))
                                       ? 0x20U : ((IData)(0x40U) 
                                                  - 
                                                  (0x1fU 
                                                   & VL_SHIFTL_III(17,17,32, 
                                                                   (0x7ffU 
                                                                    & (IData)(
                                                                              (vlSelfRef.__VdfgRegularize_h3c5bdd75_0_753 
                                                                               >> 3U))), 6U))))) 
                                 | (((0U == (0x1fU 
                                             & VL_SHIFTL_III(17,17,32, 
                                                             (0x7ffU 
                                                              & (IData)(
                                                                        (vlSelfRef.__VdfgRegularize_h3c5bdd75_0_753 
                                                                         >> 3U))), 6U)))
                                      ? 0ULL : ((QData)((IData)(
                                                                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN[
                                                                (((IData)(0x1fU) 
                                                                  + 
                                                                  (0x1ffffU 
                                                                   & VL_SHIFTL_III(17,17,32, 
                                                                                (0x7ffU 
                                                                                & (IData)(
                                                                                (vlSelfRef.__VdfgRegularize_h3c5bdd75_0_753 
                                                                                >> 3U))), 6U))) 
                                                                 >> 5U)])) 
                                                << 
                                                ((IData)(0x20U) 
                                                 - 
                                                 (0x1fU 
                                                  & VL_SHIFTL_III(17,17,32, 
                                                                  (0x7ffU 
                                                                   & (IData)(
                                                                             (vlSelfRef.__VdfgRegularize_h3c5bdd75_0_753 
                                                                              >> 3U))), 6U))))) 
                                    | ((QData)((IData)(
                                                       vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dmem__DOT___GEN[
                                                       (0xfffU 
                                                        & (VL_SHIFTL_III(17,17,32, 
                                                                         (0x7ffU 
                                                                          & (IData)(
                                                                                (vlSelfRef.__VdfgRegularize_h3c5bdd75_0_753 
                                                                                >> 3U))), 6U) 
                                                           >> 5U))])) 
                                       >> (0x1fU & 
                                           VL_SHIFTL_III(17,17,32, 
                                                         (0x7ffU 
                                                          & (IData)(
                                                                    (vlSelfRef.__VdfgRegularize_h3c5bdd75_0_753 
                                                                     >> 3U))), 6U))))))),64);
    __Vtemp_1[0U] = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__vlsu__DOT____VdfgRegularize_h1754bd24_0_30[0U];
    __Vtemp_1[1U] = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__vlsu__DOT____VdfgRegularize_h1754bd24_0_30[1U];
    __Vtemp_1[2U] = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__vlsu__DOT____VdfgRegularize_h1754bd24_0_30[2U];
    __Vtemp_1[3U] = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__vlsu__DOT____VdfgRegularize_h1754bd24_0_30[3U];
    VL_SHIFTL_WWI(128,128,7, __Vtemp_2, __Vtemp_1, 
                  (0x78U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__vlsu__DOT___current_stride_addr_T_1) 
                            << 3U)));
    if ((1U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__vlsu__DOT__state))) {
        __Vtemp_4[0U] = __Vtemp_2[0U];
        __Vtemp_4[1U] = __Vtemp_2[1U];
        __Vtemp_4[2U] = __Vtemp_2[2U];
        __Vtemp_4[3U] = __Vtemp_2[3U];
    } else {
        __Vtemp_4[0U] = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vrf_io_rdata3[0U];
        __Vtemp_4[1U] = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vrf_io_rdata3[1U];
        __Vtemp_4[2U] = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vrf_io_rdata3[2U];
        __Vtemp_4[3U] = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___vrf_io_rdata3[3U];
    }
    bufp->chgWData(oldp+51,(__Vtemp_4),128);
    bufp->chgQData(oldp+55,(((0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fpIq_io_deq_0_bits_psrs1))
                              ? 0ULL : (((QData)((IData)(
                                                         vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpRC__DOT___GEN_1[
                                                         (((IData)(0x3fU) 
                                                           + 
                                                           (0x7ffU 
                                                            & VL_SHIFTL_III(11,11,32, 
                                                                            (0x1fU 
                                                                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fpIq_io_deq_0_bits_psrs1)), 6U))) 
                                                          >> 5U)])) 
                                         << ((0U == 
                                              (0x1fU 
                                               & VL_SHIFTL_III(11,11,32, 
                                                               (0x1fU 
                                                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fpIq_io_deq_0_bits_psrs1)), 6U)))
                                              ? 0x20U
                                              : ((IData)(0x40U) 
                                                 - 
                                                 (0x1fU 
                                                  & VL_SHIFTL_III(11,11,32, 
                                                                  (0x1fU 
                                                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fpIq_io_deq_0_bits_psrs1)), 6U))))) 
                                        | (((0U == 
                                             (0x1fU 
                                              & VL_SHIFTL_III(11,11,32, 
                                                              (0x1fU 
                                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fpIq_io_deq_0_bits_psrs1)), 6U)))
                                             ? 0ULL
                                             : ((QData)((IData)(
                                                                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpRC__DOT___GEN_1[
                                                                (((IData)(0x1fU) 
                                                                  + 
                                                                  (0x7ffU 
                                                                   & VL_SHIFTL_III(11,11,32, 
                                                                                (0x1fU 
                                                                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fpIq_io_deq_0_bits_psrs1)), 6U))) 
                                                                 >> 5U)])) 
                                                << 
                                                ((IData)(0x20U) 
                                                 - 
                                                 (0x1fU 
                                                  & VL_SHIFTL_III(11,11,32, 
                                                                  (0x1fU 
                                                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fpIq_io_deq_0_bits_psrs1)), 6U))))) 
                                           | ((QData)((IData)(
                                                              vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpRC__DOT___GEN_1[
                                                              (0x3fU 
                                                               & (VL_SHIFTL_III(11,11,32, 
                                                                                (0x1fU 
                                                                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fpIq_io_deq_0_bits_psrs1)), 6U) 
                                                                  >> 5U))])) 
                                              >> (0x1fU 
                                                  & VL_SHIFTL_III(11,11,32, 
                                                                  (0x1fU 
                                                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fpIq_io_deq_0_bits_psrs1)), 6U))))))),64);
    bufp->chgQData(oldp+57,(((0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fpIq_io_deq_1_bits_psrs1))
                              ? 0ULL : (((QData)((IData)(
                                                         vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpRC__DOT___GEN_1[
                                                         (((IData)(0x3fU) 
                                                           + 
                                                           (0x7ffU 
                                                            & VL_SHIFTL_III(11,11,32, 
                                                                            (0x1fU 
                                                                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fpIq_io_deq_1_bits_psrs1)), 6U))) 
                                                          >> 5U)])) 
                                         << ((0U == 
                                              (0x1fU 
                                               & VL_SHIFTL_III(11,11,32, 
                                                               (0x1fU 
                                                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fpIq_io_deq_1_bits_psrs1)), 6U)))
                                              ? 0x20U
                                              : ((IData)(0x40U) 
                                                 - 
                                                 (0x1fU 
                                                  & VL_SHIFTL_III(11,11,32, 
                                                                  (0x1fU 
                                                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fpIq_io_deq_1_bits_psrs1)), 6U))))) 
                                        | (((0U == 
                                             (0x1fU 
                                              & VL_SHIFTL_III(11,11,32, 
                                                              (0x1fU 
                                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fpIq_io_deq_1_bits_psrs1)), 6U)))
                                             ? 0ULL
                                             : ((QData)((IData)(
                                                                vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpRC__DOT___GEN_1[
                                                                (((IData)(0x1fU) 
                                                                  + 
                                                                  (0x7ffU 
                                                                   & VL_SHIFTL_III(11,11,32, 
                                                                                (0x1fU 
                                                                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fpIq_io_deq_1_bits_psrs1)), 6U))) 
                                                                 >> 5U)])) 
                                                << 
                                                ((IData)(0x20U) 
                                                 - 
                                                 (0x1fU 
                                                  & VL_SHIFTL_III(11,11,32, 
                                                                  (0x1fU 
                                                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fpIq_io_deq_1_bits_psrs1)), 6U))))) 
                                           | ((QData)((IData)(
                                                              vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpRC__DOT___GEN_1[
                                                              (0x3fU 
                                                               & (VL_SHIFTL_III(11,11,32, 
                                                                                (0x1fU 
                                                                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fpIq_io_deq_1_bits_psrs1)), 6U) 
                                                                  >> 5U))])) 
                                              >> (0x1fU 
                                                  & VL_SHIFTL_III(11,11,32, 
                                                                  (0x1fU 
                                                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fpIq_io_deq_1_bits_psrs1)), 6U))))))),64);
    bufp->chgQData(oldp+59,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__is_dp_reg)
                              ? (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__res_s)) 
                                  << 0x3fU) | (((QData)((IData)(
                                                                ((0x7ffU 
                                                                  == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__res_e))
                                                                  ? 0x7ffU
                                                                  : 
                                                                 (VL_GTS_III(12, 0U, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__res_e))
                                                                   ? 0U
                                                                   : 
                                                                  (0x7ffU 
                                                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__res_e)))))) 
                                                << 0x34U) 
                                               | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__res_m))
                              : (0xffffffff00000000ULL 
                                 | (QData)((IData)(
                                                   (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__res_s) 
                                                     << 0x1fU) 
                                                    | (((VL_LTS_III(12, 0xfeU, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__res_e))
                                                          ? 0xffU
                                                          : 
                                                         (VL_GTS_III(12, 0U, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__res_e))
                                                           ? 0U
                                                           : 
                                                          (0xffU 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__res_e)))) 
                                                        << 0x17U) 
                                                       | (0x7fffffU 
                                                          & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpdiv__DOT__res_m))))))))),64);
    bufp->chgQData(oldp+61,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_0_decode_is_fp_double)
                              ? (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT__final_s)) 
                                  << 0x3fU) | (((QData)((IData)(
                                                                ((0U 
                                                                  == 
                                                                  (((((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT___res_m_abs_T_4[0U] 
                                                                       | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT___res_m_abs_T_4[1U]) 
                                                                      | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT___res_m_abs_T_4[2U]) 
                                                                     | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT___res_m_abs_T_4[3U]) 
                                                                    | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT___res_m_abs_T_4[4U]) 
                                                                   | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT___res_m_abs_T_4[5U]))
                                                                  ? 0U
                                                                  : 
                                                                 ((0x7ffU 
                                                                   == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT___final_e_val_T))
                                                                   ? 0x7ffU
                                                                   : 
                                                                  (VL_GTS_III(12, 0U, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT___final_e_val_T))
                                                                    ? 0U
                                                                    : 
                                                                   (0x7ffU 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT___final_e_val_T))))))) 
                                                << 0x34U) 
                                               | ((0U 
                                                   == 
                                                   (((((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT___res_m_abs_T_4[0U] 
                                                        | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT___res_m_abs_T_4[1U]) 
                                                       | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT___res_m_abs_T_4[2U]) 
                                                      | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT___res_m_abs_T_4[3U]) 
                                                     | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT___res_m_abs_T_4[4U]) 
                                                    | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT___res_m_abs_T_4[5U]))
                                                   ? 0ULL
                                                   : 
                                                  (0xfffffffffffffULL 
                                                   & (((QData)((IData)(
                                                                       vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT__norm_m[7U])) 
                                                       << 0x15U) 
                                                      | ((QData)((IData)(
                                                                         vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT__norm_m[6U])) 
                                                         >> 0xbU))))))
                              : (0xffffffff00000000ULL 
                                 | (QData)((IData)(
                                                   (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT__final_s) 
                                                     << 0x1fU) 
                                                    | ((((0U 
                                                          == 
                                                          (((((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT___res_m_abs_T_4[0U] 
                                                               | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT___res_m_abs_T_4[1U]) 
                                                              | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT___res_m_abs_T_4[2U]) 
                                                             | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT___res_m_abs_T_4[3U]) 
                                                            | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT___res_m_abs_T_4[4U]) 
                                                           | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT___res_m_abs_T_4[5U]))
                                                          ? 0U
                                                          : 
                                                         (VL_LTS_III(12, 0xfeU, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT___final_e_val_T))
                                                           ? 0xffU
                                                           : 
                                                          (VL_GTS_III(12, 0U, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT___final_e_val_T))
                                                            ? 0U
                                                            : 
                                                           (0xffU 
                                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT___final_e_val_T))))) 
                                                        << 0x17U) 
                                                       | ((0U 
                                                           == 
                                                           (((((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT___res_m_abs_T_4[0U] 
                                                                | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT___res_m_abs_T_4[1U]) 
                                                               | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT___res_m_abs_T_4[2U]) 
                                                              | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT___res_m_abs_T_4[3U]) 
                                                             | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT___res_m_abs_T_4[4U]) 
                                                            | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT___res_m_abs_T_4[5U]))
                                                           ? 0U
                                                           : 
                                                          (0x7fffffU 
                                                           & (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_0__DOT__norm_m[7U] 
                                                              >> 8U)))))))))),64);
    bufp->chgQData(oldp+63,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_1_decode_is_fp_double)
                              ? (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT__final_s)) 
                                  << 0x3fU) | (((QData)((IData)(
                                                                ((0U 
                                                                  == 
                                                                  (((((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT___res_m_abs_T_4[0U] 
                                                                       | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT___res_m_abs_T_4[1U]) 
                                                                      | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT___res_m_abs_T_4[2U]) 
                                                                     | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT___res_m_abs_T_4[3U]) 
                                                                    | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT___res_m_abs_T_4[4U]) 
                                                                   | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT___res_m_abs_T_4[5U]))
                                                                  ? 0U
                                                                  : 
                                                                 ((0x7ffU 
                                                                   == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT___final_e_val_T))
                                                                   ? 0x7ffU
                                                                   : 
                                                                  (VL_GTS_III(12, 0U, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT___final_e_val_T))
                                                                    ? 0U
                                                                    : 
                                                                   (0x7ffU 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT___final_e_val_T))))))) 
                                                << 0x34U) 
                                               | ((0U 
                                                   == 
                                                   (((((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT___res_m_abs_T_4[0U] 
                                                        | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT___res_m_abs_T_4[1U]) 
                                                       | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT___res_m_abs_T_4[2U]) 
                                                      | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT___res_m_abs_T_4[3U]) 
                                                     | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT___res_m_abs_T_4[4U]) 
                                                    | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT___res_m_abs_T_4[5U]))
                                                   ? 0ULL
                                                   : 
                                                  (0xfffffffffffffULL 
                                                   & (((QData)((IData)(
                                                                       vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT__norm_m[7U])) 
                                                       << 0x15U) 
                                                      | ((QData)((IData)(
                                                                         vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT__norm_m[6U])) 
                                                         >> 0xbU))))))
                              : (0xffffffff00000000ULL 
                                 | (QData)((IData)(
                                                   (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT__final_s) 
                                                     << 0x1fU) 
                                                    | ((((0U 
                                                          == 
                                                          (((((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT___res_m_abs_T_4[0U] 
                                                               | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT___res_m_abs_T_4[1U]) 
                                                              | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT___res_m_abs_T_4[2U]) 
                                                             | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT___res_m_abs_T_4[3U]) 
                                                            | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT___res_m_abs_T_4[4U]) 
                                                           | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT___res_m_abs_T_4[5U]))
                                                          ? 0U
                                                          : 
                                                         (VL_LTS_III(12, 0xfeU, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT___final_e_val_T))
                                                           ? 0xffU
                                                           : 
                                                          (VL_GTS_III(12, 0U, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT___final_e_val_T))
                                                            ? 0U
                                                            : 
                                                           (0xffU 
                                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT___final_e_val_T))))) 
                                                        << 0x17U) 
                                                       | ((0U 
                                                           == 
                                                           (((((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT___res_m_abs_T_4[0U] 
                                                                | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT___res_m_abs_T_4[1U]) 
                                                               | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT___res_m_abs_T_4[2U]) 
                                                              | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT___res_m_abs_T_4[3U]) 
                                                             | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT___res_m_abs_T_4[4U]) 
                                                            | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT___res_m_abs_T_4[5U]))
                                                           ? 0U
                                                           : 
                                                          (0x7fffffU 
                                                           & (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_1__DOT__norm_m[7U] 
                                                              >> 8U)))))))))),64);
    bufp->chgQData(oldp+65,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_2_decode_is_fp_double)
                              ? (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT__final_s)) 
                                  << 0x3fU) | (((QData)((IData)(
                                                                ((0U 
                                                                  == 
                                                                  (((((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT___res_m_abs_T_4[0U] 
                                                                       | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT___res_m_abs_T_4[1U]) 
                                                                      | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT___res_m_abs_T_4[2U]) 
                                                                     | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT___res_m_abs_T_4[3U]) 
                                                                    | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT___res_m_abs_T_4[4U]) 
                                                                   | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT___res_m_abs_T_4[5U]))
                                                                  ? 0U
                                                                  : 
                                                                 ((0x7ffU 
                                                                   == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT___final_e_val_T))
                                                                   ? 0x7ffU
                                                                   : 
                                                                  (VL_GTS_III(12, 0U, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT___final_e_val_T))
                                                                    ? 0U
                                                                    : 
                                                                   (0x7ffU 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT___final_e_val_T))))))) 
                                                << 0x34U) 
                                               | ((0U 
                                                   == 
                                                   (((((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT___res_m_abs_T_4[0U] 
                                                        | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT___res_m_abs_T_4[1U]) 
                                                       | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT___res_m_abs_T_4[2U]) 
                                                      | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT___res_m_abs_T_4[3U]) 
                                                     | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT___res_m_abs_T_4[4U]) 
                                                    | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT___res_m_abs_T_4[5U]))
                                                   ? 0ULL
                                                   : 
                                                  (0xfffffffffffffULL 
                                                   & (((QData)((IData)(
                                                                       vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT__norm_m[7U])) 
                                                       << 0x15U) 
                                                      | ((QData)((IData)(
                                                                         vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT__norm_m[6U])) 
                                                         >> 0xbU))))))
                              : (0xffffffff00000000ULL 
                                 | (QData)((IData)(
                                                   (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT__final_s) 
                                                     << 0x1fU) 
                                                    | ((((0U 
                                                          == 
                                                          (((((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT___res_m_abs_T_4[0U] 
                                                               | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT___res_m_abs_T_4[1U]) 
                                                              | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT___res_m_abs_T_4[2U]) 
                                                             | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT___res_m_abs_T_4[3U]) 
                                                            | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT___res_m_abs_T_4[4U]) 
                                                           | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT___res_m_abs_T_4[5U]))
                                                          ? 0U
                                                          : 
                                                         (VL_LTS_III(12, 0xfeU, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT___final_e_val_T))
                                                           ? 0xffU
                                                           : 
                                                          (VL_GTS_III(12, 0U, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT___final_e_val_T))
                                                            ? 0U
                                                            : 
                                                           (0xffU 
                                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT___final_e_val_T))))) 
                                                        << 0x17U) 
                                                       | ((0U 
                                                           == 
                                                           (((((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT___res_m_abs_T_4[0U] 
                                                                | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT___res_m_abs_T_4[1U]) 
                                                               | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT___res_m_abs_T_4[2U]) 
                                                              | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT___res_m_abs_T_4[3U]) 
                                                             | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT___res_m_abs_T_4[4U]) 
                                                            | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT___res_m_abs_T_4[5U]))
                                                           ? 0U
                                                           : 
                                                          (0x7fffffU 
                                                           & (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_2__DOT__norm_m[7U] 
                                                              >> 8U)))))))))),64);
    bufp->chgQData(oldp+67,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_fp_3_decode_is_fp_double)
                              ? (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT__final_s)) 
                                  << 0x3fU) | (((QData)((IData)(
                                                                ((0U 
                                                                  == 
                                                                  (((((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT___res_m_abs_T_4[0U] 
                                                                       | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT___res_m_abs_T_4[1U]) 
                                                                      | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT___res_m_abs_T_4[2U]) 
                                                                     | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT___res_m_abs_T_4[3U]) 
                                                                    | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT___res_m_abs_T_4[4U]) 
                                                                   | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT___res_m_abs_T_4[5U]))
                                                                  ? 0U
                                                                  : 
                                                                 ((0x7ffU 
                                                                   == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT___final_e_val_T))
                                                                   ? 0x7ffU
                                                                   : 
                                                                  (VL_GTS_III(12, 0U, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT___final_e_val_T))
                                                                    ? 0U
                                                                    : 
                                                                   (0x7ffU 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT___final_e_val_T))))))) 
                                                << 0x34U) 
                                               | ((0U 
                                                   == 
                                                   (((((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT___res_m_abs_T_4[0U] 
                                                        | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT___res_m_abs_T_4[1U]) 
                                                       | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT___res_m_abs_T_4[2U]) 
                                                      | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT___res_m_abs_T_4[3U]) 
                                                     | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT___res_m_abs_T_4[4U]) 
                                                    | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT___res_m_abs_T_4[5U]))
                                                   ? 0ULL
                                                   : 
                                                  (0xfffffffffffffULL 
                                                   & (((QData)((IData)(
                                                                       vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT__norm_m[7U])) 
                                                       << 0x15U) 
                                                      | ((QData)((IData)(
                                                                         vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT__norm_m[6U])) 
                                                         >> 0xbU))))))
                              : (0xffffffff00000000ULL 
                                 | (QData)((IData)(
                                                   (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT__final_s) 
                                                     << 0x1fU) 
                                                    | ((((0U 
                                                          == 
                                                          (((((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT___res_m_abs_T_4[0U] 
                                                               | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT___res_m_abs_T_4[1U]) 
                                                              | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT___res_m_abs_T_4[2U]) 
                                                             | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT___res_m_abs_T_4[3U]) 
                                                            | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT___res_m_abs_T_4[4U]) 
                                                           | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT___res_m_abs_T_4[5U]))
                                                          ? 0U
                                                          : 
                                                         (VL_LTS_III(12, 0xfeU, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT___final_e_val_T))
                                                           ? 0xffU
                                                           : 
                                                          (VL_GTS_III(12, 0U, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT___final_e_val_T))
                                                            ? 0U
                                                            : 
                                                           (0xffU 
                                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT___final_e_val_T))))) 
                                                        << 0x17U) 
                                                       | ((0U 
                                                           == 
                                                           (((((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT___res_m_abs_T_4[0U] 
                                                                | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT___res_m_abs_T_4[1U]) 
                                                               | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT___res_m_abs_T_4[2U]) 
                                                              | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT___res_m_abs_T_4[3U]) 
                                                             | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT___res_m_abs_T_4[4U]) 
                                                            | vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT___res_m_abs_T_4[5U]))
                                                           ? 0U
                                                           : 
                                                          (0x7fffffU 
                                                           & (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__fpu_3__DOT__norm_m[7U] 
                                                              >> 8U)))))))))),64);
    bufp->chgCData(oldp+69,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__load_req_0)
                              ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_agu_uop_0_pdest)
                              : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_agu_uop_1_pdest))),8);
    bufp->chgQData(oldp+70,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__load_q__DOT__empty)
                              ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT____Vcellinp__load_q__io_enq_bits_addr
                              : (((QData)((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__load_q__DOT__ram_ext__DOT__Memory
                                                  [vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__load_q__DOT__deq_ptr_value][1U])) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__load_q__DOT__ram_ext__DOT__Memory
                                                              [vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__load_q__DOT__deq_ptr_value][0U]))))),64);
    __Vtemp_21[0U] = (IData)((((QData)((IData)(((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_7_robIdx) 
                                                  << 0x15U) 
                                                 | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_6_robIdx) 
                                                    << 0xeU)) 
                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_5_robIdx) 
                                                    << 7U) 
                                                   | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_4_robIdx))))) 
                               << 0x1cU) | (QData)((IData)(
                                                           ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_3_robIdx) 
                                                              << 0x15U) 
                                                             | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_2_robIdx) 
                                                                << 0xeU)) 
                                                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_1_robIdx) 
                                                                << 7U) 
                                                               | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_0_robIdx)))))));
    __Vtemp_21[1U] = (((IData)((((QData)((IData)(((
                                                   ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_15_robIdx) 
                                                    << 0x15U) 
                                                   | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_14_robIdx) 
                                                      << 0xeU)) 
                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_13_robIdx) 
                                                      << 7U) 
                                                     | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_12_robIdx))))) 
                                 << 0x1cU) | (QData)((IData)(
                                                             ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_11_robIdx) 
                                                                << 0x15U) 
                                                               | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_10_robIdx) 
                                                                  << 0xeU)) 
                                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_9_robIdx) 
                                                                  << 7U) 
                                                                 | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_8_robIdx))))))) 
                       << 0x18U) | (IData)(((((QData)((IData)(
                                                              ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_7_robIdx) 
                                                                 << 0x15U) 
                                                                | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_6_robIdx) 
                                                                   << 0xeU)) 
                                                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_5_robIdx) 
                                                                   << 7U) 
                                                                  | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_4_robIdx))))) 
                                              << 0x1cU) 
                                             | (QData)((IData)(
                                                               ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_3_robIdx) 
                                                                  << 0x15U) 
                                                                 | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_2_robIdx) 
                                                                    << 0xeU)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_1_robIdx) 
                                                                    << 7U) 
                                                                   | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_0_robIdx)))))) 
                                            >> 0x20U)));
    __Vtemp_21[2U] = (((IData)((((QData)((IData)(((
                                                   ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_15_robIdx) 
                                                    << 0x15U) 
                                                   | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_14_robIdx) 
                                                      << 0xeU)) 
                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_13_robIdx) 
                                                      << 7U) 
                                                     | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_12_robIdx))))) 
                                 << 0x1cU) | (QData)((IData)(
                                                             ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_11_robIdx) 
                                                                << 0x15U) 
                                                               | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_10_robIdx) 
                                                                  << 0xeU)) 
                                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_9_robIdx) 
                                                                  << 7U) 
                                                                 | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_8_robIdx))))))) 
                       >> 8U) | ((IData)(((((QData)((IData)(
                                                            ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_15_robIdx) 
                                                               << 0x15U) 
                                                              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_14_robIdx) 
                                                                 << 0xeU)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_13_robIdx) 
                                                                 << 7U) 
                                                                | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_12_robIdx))))) 
                                            << 0x1cU) 
                                           | (QData)((IData)(
                                                             ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_11_robIdx) 
                                                                << 0x15U) 
                                                               | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_10_robIdx) 
                                                                  << 0xeU)) 
                                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_9_robIdx) 
                                                                  << 7U) 
                                                                 | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_8_robIdx)))))) 
                                          >> 0x20U)) 
                                 << 0x18U));
    __Vtemp_21[3U] = ((IData)(((((QData)((IData)(((
                                                   ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_15_robIdx) 
                                                    << 0x15U) 
                                                   | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_14_robIdx) 
                                                      << 0xeU)) 
                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_13_robIdx) 
                                                      << 7U) 
                                                     | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_12_robIdx))))) 
                                 << 0x1cU) | (QData)((IData)(
                                                             ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_11_robIdx) 
                                                                << 0x15U) 
                                                               | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_10_robIdx) 
                                                                  << 0xeU)) 
                                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_9_robIdx) 
                                                                  << 7U) 
                                                                 | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_8_robIdx)))))) 
                               >> 0x20U)) >> 8U);
    bufp->chgCData(oldp+72,(((0x6fU >= (0x7fU & ((IData)(7U) 
                                                 * (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__best_match_idx))))
                              ? (0x7fU & (((0U == (0x1fU 
                                                   & ((IData)(7U) 
                                                      * (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__best_match_idx))))
                                            ? 0U : 
                                           (__Vtemp_21[
                                            (((IData)(6U) 
                                              + (0x7fU 
                                                 & ((IData)(7U) 
                                                    * (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__best_match_idx)))) 
                                             >> 5U)] 
                                            << ((IData)(0x20U) 
                                                - (0x1fU 
                                                   & ((IData)(7U) 
                                                      * (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__best_match_idx)))))) 
                                          | (__Vtemp_21[
                                             (3U & 
                                              (((IData)(7U) 
                                                * (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__best_match_idx)) 
                                               >> 5U))] 
                                             >> (0x1fU 
                                                 & ((IData)(7U) 
                                                    * (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__best_match_idx))))))
                              : 0U)),7);
    __Vtemp_23[0U] = ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_3_snapshotIdx) 
                        << 0x18U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_2_snapshotIdx) 
                                     << 0x10U)) | (
                                                   ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_1_snapshotIdx) 
                                                    << 8U) 
                                                   | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_0_snapshotIdx)));
    __Vtemp_23[1U] = ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_7_snapshotIdx) 
                        << 0x18U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_6_snapshotIdx) 
                                     << 0x10U)) | (
                                                   ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_5_snapshotIdx) 
                                                    << 8U) 
                                                   | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_4_snapshotIdx)));
    __Vtemp_23[2U] = (IData)((((QData)((IData)(((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_15_snapshotIdx) 
                                                  << 0x18U) 
                                                 | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_14_snapshotIdx) 
                                                    << 0x10U)) 
                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_13_snapshotIdx) 
                                                    << 8U) 
                                                   | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_12_snapshotIdx))))) 
                               << 0x20U) | (QData)((IData)(
                                                           ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_11_snapshotIdx) 
                                                              << 0x18U) 
                                                             | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_10_snapshotIdx) 
                                                                << 0x10U)) 
                                                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_9_snapshotIdx) 
                                                                << 8U) 
                                                               | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_8_snapshotIdx)))))));
    __Vtemp_23[3U] = (IData)(((((QData)((IData)(((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_15_snapshotIdx) 
                                                   << 0x18U) 
                                                  | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_14_snapshotIdx) 
                                                     << 0x10U)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_13_snapshotIdx) 
                                                     << 8U) 
                                                    | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_12_snapshotIdx))))) 
                                << 0x20U) | (QData)((IData)(
                                                            ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_11_snapshotIdx) 
                                                               << 0x18U) 
                                                              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_10_snapshotIdx) 
                                                                 << 0x10U)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_9_snapshotIdx) 
                                                                 << 8U) 
                                                                | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__entries_8_snapshotIdx)))))) 
                              >> 0x20U));
    bufp->chgCData(oldp+73,((0xffU & (((0U == (0x1fU 
                                               & VL_SHIFTL_III(7,7,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__best_match_idx), 3U)))
                                        ? 0U : (__Vtemp_23[
                                                (((IData)(7U) 
                                                  + 
                                                  (0x7fU 
                                                   & VL_SHIFTL_III(7,7,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__best_match_idx), 3U))) 
                                                 >> 5U)] 
                                                << 
                                                ((IData)(0x20U) 
                                                 - 
                                                 (0x1fU 
                                                  & VL_SHIFTL_III(7,7,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__best_match_idx), 3U))))) 
                                      | (__Vtemp_23[
                                         (3U & (VL_SHIFTL_III(7,7,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__best_match_idx), 3U) 
                                                >> 5U))] 
                                         >> (0x1fU 
                                             & VL_SHIFTL_III(7,7,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lq__DOT__best_match_idx), 3U)))))),8);
    bufp->chgQData(oldp+74,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_agu_uop_2_decode_is_lb)
                              ? 0ULL : ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_agu_uop_2_decode_is_lbu)
                                         ? 0ULL : ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_agu_uop_2_decode_is_lh)
                                                    ? 0ULL
                                                    : 
                                                   ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_agu_uop_2_decode_is_lhu)
                                                     ? 0ULL
                                                     : 
                                                    (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_agu_uop_2_decode_is_lr_w) 
                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_agu_uop_2_decode_is_lw) 
                                                         | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_agu_uop_2_decode_is_flw) 
                                                            | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_agu_uop_2_decode_is_fsw))))
                                                      ? 0ULL
                                                      : 
                                                     ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_agu_uop_2_decode_is_lwu)
                                                       ? 0ULL
                                                       : 
                                                      (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_agu_uop_2_decode_is_ld) 
                                                        | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_agu_uop_2_decode_is_lr_d) 
                                                           | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_agu_uop_2_decode_is_fld) 
                                                              | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_agu_uop_2_decode_is_fsd))))
                                                        ? 0ULL
                                                        : 
                                                       ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_agu_uop_2_decode_is_sc)
                                                         ? (QData)((IData)(
                                                                           (1U 
                                                                            & (~ 
                                                                               ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lsu_2__DOT__reserve_valid) 
                                                                                & (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__lsu_2__DOT__reserve_addr 
                                                                                == vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_agu_paddr_2))))))
                                                         : 0ULL))))))))),64);
    bufp->chgBit(oldp+76,(((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__ptw_busy)) 
                           & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dtlb_wants_ptw) 
                              | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT___frontend_io_ptw_req_valid)))));
    bufp->chgQData(oldp+77,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dtlb_wants_ptw)
                              ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__dtlb_miss_vaddr
                              : vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ftq_skid__DOT__slot0_data_pc)),64);
    __Vtemp_38[0U] = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_0_ppn);
    __Vtemp_38[1U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_1_ppn) 
                       << 0x14U) | (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_0_ppn 
                                            >> 0x20U)));
    __Vtemp_38[2U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_1_ppn) 
                       >> 0xcU) | ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_1_ppn 
                                            >> 0x20U)) 
                                   << 0x14U));
    __Vtemp_38[3U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_2_ppn) 
                       << 8U) | ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_1_ppn 
                                          >> 0x20U)) 
                                 >> 0xcU));
    __Vtemp_38[4U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_2_ppn) 
                       >> 0x18U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_3_ppn) 
                                     << 0x1cU) | ((IData)(
                                                          (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_2_ppn 
                                                           >> 0x20U)) 
                                                  << 8U)));
    __Vtemp_38[5U] = (((0xffU & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_3_ppn) 
                                 >> 4U)) | ((IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_2_ppn 
                                                     >> 0x20U)) 
                                            >> 0x18U)) 
                      | ((0xfffff00U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_3_ppn) 
                                        >> 4U)) | ((IData)(
                                                           (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_3_ppn 
                                                            >> 0x20U)) 
                                                   << 0x1cU)));
    __Vtemp_38[6U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_4_ppn) 
                       << 0x10U) | ((0xffU & ((IData)(
                                                      (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_3_ppn 
                                                       >> 0x20U)) 
                                              >> 4U)) 
                                    | (0xfffff00U & 
                                       ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_3_ppn 
                                                 >> 0x20U)) 
                                        >> 4U))));
    __Vtemp_38[7U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_4_ppn) 
                       >> 0x10U) | ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_4_ppn 
                                             >> 0x20U)) 
                                    << 0x10U));
    __Vtemp_38[8U] = (((0xfff0U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_5_ppn) 
                                   << 4U)) | ((IData)(
                                                      (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_4_ppn 
                                                       >> 0x20U)) 
                                              >> 0x10U)) 
                      | (0xffff0000U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_5_ppn) 
                                        << 4U)));
    __Vtemp_38[9U] = ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_5_ppn) 
                        >> 0x1cU) | (0xfff0U & ((IData)(
                                                        (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_5_ppn 
                                                         >> 0x20U)) 
                                                << 4U))) 
                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_6_ppn) 
                          << 0x18U) | (0xffff0000U 
                                       & ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_5_ppn 
                                                   >> 0x20U)) 
                                          << 4U))));
    __Vtemp_38[0xaU] = (((0xffffU & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_6_ppn) 
                                     >> 8U)) | ((IData)(
                                                        (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_5_ppn 
                                                         >> 0x20U)) 
                                                >> 0x1cU)) 
                        | ((0xff0000U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_6_ppn) 
                                         >> 8U)) | 
                           ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_6_ppn 
                                     >> 0x20U)) << 0x18U)));
    __Vtemp_38[0xbU] = (((0xf000U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_7_ppn) 
                                     << 0xcU)) | (0xffffU 
                                                  & ((IData)(
                                                             (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_6_ppn 
                                                              >> 0x20U)) 
                                                     >> 8U))) 
                        | ((0xff0000U & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_7_ppn) 
                                          << 0xcU) 
                                         | ((IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_6_ppn 
                                                     >> 0x20U)) 
                                            >> 8U))) 
                           | (0xff000000U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_7_ppn) 
                                             << 0xcU))));
    __Vtemp_38[0xcU] = ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_7_ppn) 
                          >> 0x14U) | (0xf000U & ((IData)(
                                                          (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_7_ppn 
                                                           >> 0x20U)) 
                                                  << 0xcU))) 
                        | ((0xff0000U & ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_7_ppn 
                                                  >> 0x20U)) 
                                         << 0xcU)) 
                           | (0xff000000U & ((IData)(
                                                     (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_7_ppn 
                                                      >> 0x20U)) 
                                             << 0xcU))));
    __Vtemp_38[0xdU] = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_8_ppn);
    __Vtemp_38[0xeU] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_9_ppn) 
                         << 0x14U) | (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_8_ppn 
                                              >> 0x20U)));
    __Vtemp_38[0xfU] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_9_ppn) 
                         >> 0xcU) | ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_9_ppn 
                                              >> 0x20U)) 
                                     << 0x14U));
    __Vtemp_38[0x10U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_10_ppn) 
                          << 8U) | ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_9_ppn 
                                             >> 0x20U)) 
                                    >> 0xcU));
    __Vtemp_38[0x11U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_10_ppn) 
                          >> 0x18U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_11_ppn) 
                                        << 0x1cU) | 
                                       ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_10_ppn 
                                                 >> 0x20U)) 
                                        << 8U)));
    __Vtemp_38[0x12U] = (((0xffU & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_11_ppn) 
                                    >> 4U)) | ((IData)(
                                                       (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_10_ppn 
                                                        >> 0x20U)) 
                                               >> 0x18U)) 
                         | ((0xfffff00U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_11_ppn) 
                                           >> 4U)) 
                            | ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_11_ppn 
                                        >> 0x20U)) 
                               << 0x1cU)));
    __Vtemp_38[0x13U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_12_ppn) 
                          << 0x10U) | ((0xffU & ((IData)(
                                                         (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_11_ppn 
                                                          >> 0x20U)) 
                                                 >> 4U)) 
                                       | (0xfffff00U 
                                          & ((IData)(
                                                     (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_11_ppn 
                                                      >> 0x20U)) 
                                             >> 4U))));
    __Vtemp_38[0x14U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_12_ppn) 
                          >> 0x10U) | ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_12_ppn 
                                                >> 0x20U)) 
                                       << 0x10U));
    __Vtemp_38[0x15U] = (((0xfff0U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_13_ppn) 
                                      << 4U)) | ((IData)(
                                                         (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_12_ppn 
                                                          >> 0x20U)) 
                                                 >> 0x10U)) 
                         | (0xffff0000U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_13_ppn) 
                                           << 4U)));
    __Vtemp_38[0x16U] = ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_13_ppn) 
                           >> 0x1cU) | (0xfff0U & ((IData)(
                                                           (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_13_ppn 
                                                            >> 0x20U)) 
                                                   << 4U))) 
                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_14_ppn) 
                             << 0x18U) | (0xffff0000U 
                                          & ((IData)(
                                                     (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_13_ppn 
                                                      >> 0x20U)) 
                                             << 4U))));
    __Vtemp_38[0x17U] = (((0xffffU & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_14_ppn) 
                                      >> 8U)) | ((IData)(
                                                         (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_13_ppn 
                                                          >> 0x20U)) 
                                                 >> 0x1cU)) 
                         | ((0xff0000U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_14_ppn) 
                                          >> 8U)) | 
                            ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_14_ppn 
                                      >> 0x20U)) << 0x18U)));
    __Vtemp_38[0x18U] = (((0xf000U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_15_ppn) 
                                      << 0xcU)) | (0xffffU 
                                                   & ((IData)(
                                                              (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_14_ppn 
                                                               >> 0x20U)) 
                                                      >> 8U))) 
                         | ((0xff0000U & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_15_ppn) 
                                           << 0xcU) 
                                          | ((IData)(
                                                     (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_14_ppn 
                                                      >> 0x20U)) 
                                             >> 8U))) 
                            | (0xff000000U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_15_ppn) 
                                              << 0xcU))));
    __Vtemp_38[0x19U] = ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_15_ppn) 
                           >> 0x14U) | (0xf000U & ((IData)(
                                                           (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_15_ppn 
                                                            >> 0x20U)) 
                                                   << 0xcU))) 
                         | ((0xff0000U & ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_15_ppn 
                                                   >> 0x20U)) 
                                          << 0xcU)) 
                            | (0xff000000U & ((IData)(
                                                      (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT__tlb_15_ppn 
                                                       >> 0x20U)) 
                                              << 0xcU))));
    bufp->chgQData(oldp+79,(((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___tlb_0_io_hit)
                                ? ((0x33fU >= (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT____VdfgRegularize_h9a05168d_0_1))
                                    ? (((QData)((IData)(
                                                        __Vtemp_38[
                                                        (((IData)(0x33U) 
                                                          + (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT____VdfgRegularize_h9a05168d_0_1)) 
                                                         >> 5U)])) 
                                        << ((0U == 
                                             (0x1fU 
                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT____VdfgRegularize_h9a05168d_0_1)))
                                             ? 0x20U
                                             : ((IData)(0x40U) 
                                                - (0x1fU 
                                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT____VdfgRegularize_h9a05168d_0_1))))) 
                                       | (((0U == (0x1fU 
                                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT____VdfgRegularize_h9a05168d_0_1)))
                                            ? 0ULL : 
                                           ((QData)((IData)(
                                                            __Vtemp_38[
                                                            (((IData)(0x1fU) 
                                                              + (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT____VdfgRegularize_h9a05168d_0_1)) 
                                                             >> 5U)])) 
                                            << ((IData)(0x20U) 
                                                - (0x1fU 
                                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT____VdfgRegularize_h9a05168d_0_1))))) 
                                          | ((QData)((IData)(
                                                             __Vtemp_38[
                                                             ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT____VdfgRegularize_h9a05168d_0_1) 
                                                              >> 5U)])) 
                                             >> (0x1fU 
                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_0__DOT____VdfgRegularize_h9a05168d_0_1)))))
                                    : 0ULL) : (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__agu_vaddr 
                                               >> 0xcU)) 
                              << 0xcU) | (QData)((IData)(
                                                         (0xfffU 
                                                          & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__agu_vaddr)))))),64);
    __Vtemp_53[0U] = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_0_ppn);
    __Vtemp_53[1U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_1_ppn) 
                       << 0x14U) | (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_0_ppn 
                                            >> 0x20U)));
    __Vtemp_53[2U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_1_ppn) 
                       >> 0xcU) | ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_1_ppn 
                                            >> 0x20U)) 
                                   << 0x14U));
    __Vtemp_53[3U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_2_ppn) 
                       << 8U) | ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_1_ppn 
                                          >> 0x20U)) 
                                 >> 0xcU));
    __Vtemp_53[4U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_2_ppn) 
                       >> 0x18U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_3_ppn) 
                                     << 0x1cU) | ((IData)(
                                                          (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_2_ppn 
                                                           >> 0x20U)) 
                                                  << 8U)));
    __Vtemp_53[5U] = (((0xffU & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_3_ppn) 
                                 >> 4U)) | ((IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_2_ppn 
                                                     >> 0x20U)) 
                                            >> 0x18U)) 
                      | ((0xfffff00U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_3_ppn) 
                                        >> 4U)) | ((IData)(
                                                           (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_3_ppn 
                                                            >> 0x20U)) 
                                                   << 0x1cU)));
    __Vtemp_53[6U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_4_ppn) 
                       << 0x10U) | ((0xffU & ((IData)(
                                                      (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_3_ppn 
                                                       >> 0x20U)) 
                                              >> 4U)) 
                                    | (0xfffff00U & 
                                       ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_3_ppn 
                                                 >> 0x20U)) 
                                        >> 4U))));
    __Vtemp_53[7U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_4_ppn) 
                       >> 0x10U) | ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_4_ppn 
                                             >> 0x20U)) 
                                    << 0x10U));
    __Vtemp_53[8U] = (((0xfff0U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_5_ppn) 
                                   << 4U)) | ((IData)(
                                                      (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_4_ppn 
                                                       >> 0x20U)) 
                                              >> 0x10U)) 
                      | (0xffff0000U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_5_ppn) 
                                        << 4U)));
    __Vtemp_53[9U] = ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_5_ppn) 
                        >> 0x1cU) | (0xfff0U & ((IData)(
                                                        (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_5_ppn 
                                                         >> 0x20U)) 
                                                << 4U))) 
                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_6_ppn) 
                          << 0x18U) | (0xffff0000U 
                                       & ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_5_ppn 
                                                   >> 0x20U)) 
                                          << 4U))));
    __Vtemp_53[0xaU] = (((0xffffU & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_6_ppn) 
                                     >> 8U)) | ((IData)(
                                                        (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_5_ppn 
                                                         >> 0x20U)) 
                                                >> 0x1cU)) 
                        | ((0xff0000U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_6_ppn) 
                                         >> 8U)) | 
                           ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_6_ppn 
                                     >> 0x20U)) << 0x18U)));
    __Vtemp_53[0xbU] = (((0xf000U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_7_ppn) 
                                     << 0xcU)) | (0xffffU 
                                                  & ((IData)(
                                                             (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_6_ppn 
                                                              >> 0x20U)) 
                                                     >> 8U))) 
                        | ((0xff0000U & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_7_ppn) 
                                          << 0xcU) 
                                         | ((IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_6_ppn 
                                                     >> 0x20U)) 
                                            >> 8U))) 
                           | (0xff000000U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_7_ppn) 
                                             << 0xcU))));
    __Vtemp_53[0xcU] = ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_7_ppn) 
                          >> 0x14U) | (0xf000U & ((IData)(
                                                          (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_7_ppn 
                                                           >> 0x20U)) 
                                                  << 0xcU))) 
                        | ((0xff0000U & ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_7_ppn 
                                                  >> 0x20U)) 
                                         << 0xcU)) 
                           | (0xff000000U & ((IData)(
                                                     (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_7_ppn 
                                                      >> 0x20U)) 
                                             << 0xcU))));
    __Vtemp_53[0xdU] = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_8_ppn);
    __Vtemp_53[0xeU] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_9_ppn) 
                         << 0x14U) | (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_8_ppn 
                                              >> 0x20U)));
    __Vtemp_53[0xfU] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_9_ppn) 
                         >> 0xcU) | ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_9_ppn 
                                              >> 0x20U)) 
                                     << 0x14U));
    __Vtemp_53[0x10U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_10_ppn) 
                          << 8U) | ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_9_ppn 
                                             >> 0x20U)) 
                                    >> 0xcU));
    __Vtemp_53[0x11U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_10_ppn) 
                          >> 0x18U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_11_ppn) 
                                        << 0x1cU) | 
                                       ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_10_ppn 
                                                 >> 0x20U)) 
                                        << 8U)));
    __Vtemp_53[0x12U] = (((0xffU & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_11_ppn) 
                                    >> 4U)) | ((IData)(
                                                       (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_10_ppn 
                                                        >> 0x20U)) 
                                               >> 0x18U)) 
                         | ((0xfffff00U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_11_ppn) 
                                           >> 4U)) 
                            | ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_11_ppn 
                                        >> 0x20U)) 
                               << 0x1cU)));
    __Vtemp_53[0x13U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_12_ppn) 
                          << 0x10U) | ((0xffU & ((IData)(
                                                         (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_11_ppn 
                                                          >> 0x20U)) 
                                                 >> 4U)) 
                                       | (0xfffff00U 
                                          & ((IData)(
                                                     (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_11_ppn 
                                                      >> 0x20U)) 
                                             >> 4U))));
    __Vtemp_53[0x14U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_12_ppn) 
                          >> 0x10U) | ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_12_ppn 
                                                >> 0x20U)) 
                                       << 0x10U));
    __Vtemp_53[0x15U] = (((0xfff0U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_13_ppn) 
                                      << 4U)) | ((IData)(
                                                         (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_12_ppn 
                                                          >> 0x20U)) 
                                                 >> 0x10U)) 
                         | (0xffff0000U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_13_ppn) 
                                           << 4U)));
    __Vtemp_53[0x16U] = ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_13_ppn) 
                           >> 0x1cU) | (0xfff0U & ((IData)(
                                                           (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_13_ppn 
                                                            >> 0x20U)) 
                                                   << 4U))) 
                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_14_ppn) 
                             << 0x18U) | (0xffff0000U 
                                          & ((IData)(
                                                     (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_13_ppn 
                                                      >> 0x20U)) 
                                             << 4U))));
    __Vtemp_53[0x17U] = (((0xffffU & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_14_ppn) 
                                      >> 8U)) | ((IData)(
                                                         (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_13_ppn 
                                                          >> 0x20U)) 
                                                 >> 0x1cU)) 
                         | ((0xff0000U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_14_ppn) 
                                          >> 8U)) | 
                            ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_14_ppn 
                                      >> 0x20U)) << 0x18U)));
    __Vtemp_53[0x18U] = (((0xf000U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_15_ppn) 
                                      << 0xcU)) | (0xffffU 
                                                   & ((IData)(
                                                              (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_14_ppn 
                                                               >> 0x20U)) 
                                                      >> 8U))) 
                         | ((0xff0000U & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_15_ppn) 
                                           << 0xcU) 
                                          | ((IData)(
                                                     (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_14_ppn 
                                                      >> 0x20U)) 
                                             >> 8U))) 
                            | (0xff000000U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_15_ppn) 
                                              << 0xcU))));
    __Vtemp_53[0x19U] = ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_15_ppn) 
                           >> 0x14U) | (0xf000U & ((IData)(
                                                           (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_15_ppn 
                                                            >> 0x20U)) 
                                                   << 0xcU))) 
                         | ((0xff0000U & ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_15_ppn 
                                                   >> 0x20U)) 
                                          << 0xcU)) 
                            | (0xff000000U & ((IData)(
                                                      (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT__tlb_15_ppn 
                                                       >> 0x20U)) 
                                              << 0xcU))));
    bufp->chgQData(oldp+81,(((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___tlb_1_io_hit)
                                ? ((0x33fU >= (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT____VdfgRegularize_h9a05168d_0_1))
                                    ? (((QData)((IData)(
                                                        __Vtemp_53[
                                                        (((IData)(0x33U) 
                                                          + (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT____VdfgRegularize_h9a05168d_0_1)) 
                                                         >> 5U)])) 
                                        << ((0U == 
                                             (0x1fU 
                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT____VdfgRegularize_h9a05168d_0_1)))
                                             ? 0x20U
                                             : ((IData)(0x40U) 
                                                - (0x1fU 
                                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT____VdfgRegularize_h9a05168d_0_1))))) 
                                       | (((0U == (0x1fU 
                                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT____VdfgRegularize_h9a05168d_0_1)))
                                            ? 0ULL : 
                                           ((QData)((IData)(
                                                            __Vtemp_53[
                                                            (((IData)(0x1fU) 
                                                              + (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT____VdfgRegularize_h9a05168d_0_1)) 
                                                             >> 5U)])) 
                                            << ((IData)(0x20U) 
                                                - (0x1fU 
                                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT____VdfgRegularize_h9a05168d_0_1))))) 
                                          | ((QData)((IData)(
                                                             __Vtemp_53[
                                                             ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT____VdfgRegularize_h9a05168d_0_1) 
                                                              >> 5U)])) 
                                             >> (0x1fU 
                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_1__DOT____VdfgRegularize_h9a05168d_0_1)))))
                                    : 0ULL) : (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__agu_vaddr_1 
                                               >> 0xcU)) 
                              << 0xcU) | (QData)((IData)(
                                                         (0xfffU 
                                                          & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__agu_vaddr_1)))))),64);
    __Vtemp_68[0U] = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_0_ppn);
    __Vtemp_68[1U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_1_ppn) 
                       << 0x14U) | (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_0_ppn 
                                            >> 0x20U)));
    __Vtemp_68[2U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_1_ppn) 
                       >> 0xcU) | ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_1_ppn 
                                            >> 0x20U)) 
                                   << 0x14U));
    __Vtemp_68[3U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_2_ppn) 
                       << 8U) | ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_1_ppn 
                                          >> 0x20U)) 
                                 >> 0xcU));
    __Vtemp_68[4U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_2_ppn) 
                       >> 0x18U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_3_ppn) 
                                     << 0x1cU) | ((IData)(
                                                          (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_2_ppn 
                                                           >> 0x20U)) 
                                                  << 8U)));
    __Vtemp_68[5U] = (((0xffU & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_3_ppn) 
                                 >> 4U)) | ((IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_2_ppn 
                                                     >> 0x20U)) 
                                            >> 0x18U)) 
                      | ((0xfffff00U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_3_ppn) 
                                        >> 4U)) | ((IData)(
                                                           (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_3_ppn 
                                                            >> 0x20U)) 
                                                   << 0x1cU)));
    __Vtemp_68[6U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_4_ppn) 
                       << 0x10U) | ((0xffU & ((IData)(
                                                      (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_3_ppn 
                                                       >> 0x20U)) 
                                              >> 4U)) 
                                    | (0xfffff00U & 
                                       ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_3_ppn 
                                                 >> 0x20U)) 
                                        >> 4U))));
    __Vtemp_68[7U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_4_ppn) 
                       >> 0x10U) | ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_4_ppn 
                                             >> 0x20U)) 
                                    << 0x10U));
    __Vtemp_68[8U] = (((0xfff0U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_5_ppn) 
                                   << 4U)) | ((IData)(
                                                      (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_4_ppn 
                                                       >> 0x20U)) 
                                              >> 0x10U)) 
                      | (0xffff0000U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_5_ppn) 
                                        << 4U)));
    __Vtemp_68[9U] = ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_5_ppn) 
                        >> 0x1cU) | (0xfff0U & ((IData)(
                                                        (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_5_ppn 
                                                         >> 0x20U)) 
                                                << 4U))) 
                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_6_ppn) 
                          << 0x18U) | (0xffff0000U 
                                       & ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_5_ppn 
                                                   >> 0x20U)) 
                                          << 4U))));
    __Vtemp_68[0xaU] = (((0xffffU & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_6_ppn) 
                                     >> 8U)) | ((IData)(
                                                        (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_5_ppn 
                                                         >> 0x20U)) 
                                                >> 0x1cU)) 
                        | ((0xff0000U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_6_ppn) 
                                         >> 8U)) | 
                           ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_6_ppn 
                                     >> 0x20U)) << 0x18U)));
    __Vtemp_68[0xbU] = (((0xf000U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_7_ppn) 
                                     << 0xcU)) | (0xffffU 
                                                  & ((IData)(
                                                             (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_6_ppn 
                                                              >> 0x20U)) 
                                                     >> 8U))) 
                        | ((0xff0000U & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_7_ppn) 
                                          << 0xcU) 
                                         | ((IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_6_ppn 
                                                     >> 0x20U)) 
                                            >> 8U))) 
                           | (0xff000000U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_7_ppn) 
                                             << 0xcU))));
    __Vtemp_68[0xcU] = ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_7_ppn) 
                          >> 0x14U) | (0xf000U & ((IData)(
                                                          (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_7_ppn 
                                                           >> 0x20U)) 
                                                  << 0xcU))) 
                        | ((0xff0000U & ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_7_ppn 
                                                  >> 0x20U)) 
                                         << 0xcU)) 
                           | (0xff000000U & ((IData)(
                                                     (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_7_ppn 
                                                      >> 0x20U)) 
                                             << 0xcU))));
    __Vtemp_68[0xdU] = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_8_ppn);
    __Vtemp_68[0xeU] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_9_ppn) 
                         << 0x14U) | (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_8_ppn 
                                              >> 0x20U)));
    __Vtemp_68[0xfU] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_9_ppn) 
                         >> 0xcU) | ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_9_ppn 
                                              >> 0x20U)) 
                                     << 0x14U));
    __Vtemp_68[0x10U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_10_ppn) 
                          << 8U) | ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_9_ppn 
                                             >> 0x20U)) 
                                    >> 0xcU));
    __Vtemp_68[0x11U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_10_ppn) 
                          >> 0x18U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_11_ppn) 
                                        << 0x1cU) | 
                                       ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_10_ppn 
                                                 >> 0x20U)) 
                                        << 8U)));
    __Vtemp_68[0x12U] = (((0xffU & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_11_ppn) 
                                    >> 4U)) | ((IData)(
                                                       (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_10_ppn 
                                                        >> 0x20U)) 
                                               >> 0x18U)) 
                         | ((0xfffff00U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_11_ppn) 
                                           >> 4U)) 
                            | ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_11_ppn 
                                        >> 0x20U)) 
                               << 0x1cU)));
    __Vtemp_68[0x13U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_12_ppn) 
                          << 0x10U) | ((0xffU & ((IData)(
                                                         (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_11_ppn 
                                                          >> 0x20U)) 
                                                 >> 4U)) 
                                       | (0xfffff00U 
                                          & ((IData)(
                                                     (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_11_ppn 
                                                      >> 0x20U)) 
                                             >> 4U))));
    __Vtemp_68[0x14U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_12_ppn) 
                          >> 0x10U) | ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_12_ppn 
                                                >> 0x20U)) 
                                       << 0x10U));
    __Vtemp_68[0x15U] = (((0xfff0U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_13_ppn) 
                                      << 4U)) | ((IData)(
                                                         (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_12_ppn 
                                                          >> 0x20U)) 
                                                 >> 0x10U)) 
                         | (0xffff0000U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_13_ppn) 
                                           << 4U)));
    __Vtemp_68[0x16U] = ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_13_ppn) 
                           >> 0x1cU) | (0xfff0U & ((IData)(
                                                           (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_13_ppn 
                                                            >> 0x20U)) 
                                                   << 4U))) 
                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_14_ppn) 
                             << 0x18U) | (0xffff0000U 
                                          & ((IData)(
                                                     (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_13_ppn 
                                                      >> 0x20U)) 
                                             << 4U))));
    __Vtemp_68[0x17U] = (((0xffffU & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_14_ppn) 
                                      >> 8U)) | ((IData)(
                                                         (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_13_ppn 
                                                          >> 0x20U)) 
                                                 >> 0x1cU)) 
                         | ((0xff0000U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_14_ppn) 
                                          >> 8U)) | 
                            ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_14_ppn 
                                      >> 0x20U)) << 0x18U)));
    __Vtemp_68[0x18U] = (((0xf000U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_15_ppn) 
                                      << 0xcU)) | (0xffffU 
                                                   & ((IData)(
                                                              (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_14_ppn 
                                                               >> 0x20U)) 
                                                      >> 8U))) 
                         | ((0xff0000U & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_15_ppn) 
                                           << 0xcU) 
                                          | ((IData)(
                                                     (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_14_ppn 
                                                      >> 0x20U)) 
                                             >> 8U))) 
                            | (0xff000000U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_15_ppn) 
                                              << 0xcU))));
    __Vtemp_68[0x19U] = ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_15_ppn) 
                           >> 0x14U) | (0xf000U & ((IData)(
                                                           (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_15_ppn 
                                                            >> 0x20U)) 
                                                   << 0xcU))) 
                         | ((0xff0000U & ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_15_ppn 
                                                   >> 0x20U)) 
                                          << 0xcU)) 
                            | (0xff000000U & ((IData)(
                                                      (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT__tlb_15_ppn 
                                                       >> 0x20U)) 
                                              << 0xcU))));
    bufp->chgQData(oldp+83,(((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___tlb_2_io_hit)
                                ? ((0x33fU >= (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT____VdfgRegularize_h9a05168d_0_1))
                                    ? (((QData)((IData)(
                                                        __Vtemp_68[
                                                        (((IData)(0x33U) 
                                                          + (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT____VdfgRegularize_h9a05168d_0_1)) 
                                                         >> 5U)])) 
                                        << ((0U == 
                                             (0x1fU 
                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT____VdfgRegularize_h9a05168d_0_1)))
                                             ? 0x20U
                                             : ((IData)(0x40U) 
                                                - (0x1fU 
                                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT____VdfgRegularize_h9a05168d_0_1))))) 
                                       | (((0U == (0x1fU 
                                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT____VdfgRegularize_h9a05168d_0_1)))
                                            ? 0ULL : 
                                           ((QData)((IData)(
                                                            __Vtemp_68[
                                                            (((IData)(0x1fU) 
                                                              + (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT____VdfgRegularize_h9a05168d_0_1)) 
                                                             >> 5U)])) 
                                            << ((IData)(0x20U) 
                                                - (0x1fU 
                                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT____VdfgRegularize_h9a05168d_0_1))))) 
                                          | ((QData)((IData)(
                                                             __Vtemp_68[
                                                             ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT____VdfgRegularize_h9a05168d_0_1) 
                                                              >> 5U)])) 
                                             >> (0x1fU 
                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__tlb_2__DOT____VdfgRegularize_h9a05168d_0_1)))))
                                    : 0ULL) : (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__agu_vaddr_2 
                                               >> 0xcU)) 
                              << 0xcU) | (QData)((IData)(
                                                         (0xfffU 
                                                          & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__agu_vaddr_2)))))),64);
    bufp->chgBit(oldp+85,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_int_0_decode_is_vec_store) 
                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_val_int_0))));
    if (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_int_0_decode_is_vec_strided) {
        __Vtemp_69[0U] = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__vlsu__DOT__gathered_reg[0U];
        __Vtemp_69[1U] = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__vlsu__DOT__gathered_reg[1U];
        __Vtemp_69[2U] = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__vlsu__DOT__gathered_reg[2U];
        __Vtemp_69[3U] = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__vlsu__DOT__gathered_reg[3U];
    } else {
        __Vtemp_69[0U] = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___dmem_io_vec_rdata[0U];
        __Vtemp_69[1U] = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___dmem_io_vec_rdata[1U];
        __Vtemp_69[2U] = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___dmem_io_vec_rdata[2U];
        __Vtemp_69[3U] = vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT___dmem_io_vec_rdata[3U];
    }
    bufp->chgWData(oldp+86,(__Vtemp_69),128);
    bufp->chgCData(oldp+90,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_int_0_decode_rd_is_vec)
                              ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_int_0_old_pdest)
                              : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__exe_uop_int_0_decode_vec_vd))),8);
    bufp->chgBit(oldp+91,(((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_is_int_wb_2)) 
                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_wu_fp_val_2))));
    bufp->chgBit(oldp+92,(((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___exec_io_redirect_valid)) 
                           & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch__DOT___io_vecOut_5_valid_T) 
                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch__DOT__is_fpu_5)))));
    bufp->chgIData(oldp+93,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_400)
                               ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_uop_inst_raw
                               : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_404)
                                          ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_uop_inst_raw
                                          : 0U) | (
                                                   ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_408)
                                                     ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_uop_inst_raw
                                                     : 0U) 
                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_412)
                                                        ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_uop_inst_raw
                                                        : 0U) 
                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_416)
                                                           ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_uop_inst_raw
                                                           : 0U) 
                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_420)
                                                              ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_uop_inst_raw
                                                              : 0U) 
                                                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_424)
                                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_uop_inst_raw
                                                                 : 0U) 
                                                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_428)
                                                                    ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_uop_inst_raw
                                                                    : 0U) 
                                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_432)
                                                                       ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_uop_inst_raw
                                                                       : 0U) 
                                                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_436)
                                                                          ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_uop_inst_raw
                                                                          : 0U) 
                                                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_440)
                                                                             ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_uop_inst_raw
                                                                             : 0U) 
                                                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_444)
                                                                                ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_uop_inst_raw
                                                                                : 0U) 
                                                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_448)
                                                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_uop_inst_raw
                                                                                 : 0U) 
                                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_452)
                                                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_uop_inst_raw
                                                                                 : 0U) 
                                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_456)
                                                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_uop_inst_raw
                                                                                 : 0U) 
                                                                                | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_460)
                                                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_uop_inst_raw
                                                                                 : 0U))))))))))))))))),32);
    bufp->chgBit(oldp+94,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_400) 
                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_uop_epoch)) 
                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_404) 
                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_uop_epoch)) 
                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_408) 
                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_uop_epoch)) 
                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_412) 
                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_uop_epoch)) 
                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_416) 
                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_uop_epoch)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_420) 
                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_uop_epoch)) 
                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_424) 
                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_uop_epoch)) 
                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_428) 
                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_uop_epoch)) 
                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_432) 
                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_uop_epoch)) 
                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_436) 
                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_uop_epoch)) 
                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_440) 
                                                          & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_uop_epoch)) 
                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_444) 
                                                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_uop_epoch)) 
                                                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_448) 
                                                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_uop_epoch)) 
                                                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_452) 
                                                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_uop_epoch)) 
                                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_456) 
                                                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_uop_epoch)) 
                                                                     | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_460) 
                                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_uop_epoch)))))))))))))))))));
    bufp->chgBit(oldp+95,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_400) 
                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_is_mulhsu)) 
                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_404) 
                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_is_mulhsu)) 
                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_408) 
                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_is_mulhsu)) 
                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_412) 
                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_is_mulhsu)) 
                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_416) 
                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_is_mulhsu)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_420) 
                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_is_mulhsu)) 
                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_424) 
                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_is_mulhsu)) 
                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_428) 
                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_is_mulhsu)) 
                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_432) 
                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_is_mulhsu)) 
                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_436) 
                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_is_mulhsu)) 
                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_440) 
                                                          & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_is_mulhsu)) 
                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_444) 
                                                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_is_mulhsu)) 
                                                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_448) 
                                                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_is_mulhsu)) 
                                                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_452) 
                                                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_is_mulhsu)) 
                                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_456) 
                                                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_is_mulhsu)) 
                                                                     | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_460) 
                                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_is_mulhsu)))))))))))))))))));
    bufp->chgBit(oldp+96,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_400) 
                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_is_remu)) 
                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_404) 
                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_is_remu)) 
                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_408) 
                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_is_remu)) 
                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_412) 
                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_is_remu)) 
                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_416) 
                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_is_remu)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_420) 
                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_is_remu)) 
                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_424) 
                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_is_remu)) 
                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_428) 
                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_is_remu)) 
                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_432) 
                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_is_remu)) 
                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_436) 
                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_is_remu)) 
                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_440) 
                                                          & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_is_remu)) 
                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_444) 
                                                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_is_remu)) 
                                                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_448) 
                                                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_is_remu)) 
                                                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_452) 
                                                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_is_remu)) 
                                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_456) 
                                                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_is_remu)) 
                                                                     | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_460) 
                                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_is_remu)))))))))))))))))));
    bufp->chgBit(oldp+97,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_400) 
                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_is_xorn)) 
                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_404) 
                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_is_xorn)) 
                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_408) 
                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_is_xorn)) 
                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_412) 
                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_is_xorn)) 
                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_416) 
                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_is_xorn)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_420) 
                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_is_xorn)) 
                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_424) 
                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_is_xorn)) 
                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_428) 
                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_is_xorn)) 
                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_432) 
                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_is_xorn)) 
                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_436) 
                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_is_xorn)) 
                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_440) 
                                                          & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_is_xorn)) 
                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_444) 
                                                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_is_xorn)) 
                                                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_448) 
                                                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_is_xorn)) 
                                                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_452) 
                                                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_is_xorn)) 
                                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_456) 
                                                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_is_xorn)) 
                                                                     | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_460) 
                                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_is_xorn)))))))))))))))))));
    bufp->chgCData(oldp+98,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_400)
                               ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_csr_cmd)
                               : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_404)
                                          ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_csr_cmd)
                                          : 0U) | (
                                                   ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_408)
                                                     ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_csr_cmd)
                                                     : 0U) 
                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_412)
                                                        ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_csr_cmd)
                                                        : 0U) 
                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_416)
                                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_csr_cmd)
                                                           : 0U) 
                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_420)
                                                              ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_csr_cmd)
                                                              : 0U) 
                                                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_424)
                                                                 ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_csr_cmd)
                                                                 : 0U) 
                                                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_428)
                                                                    ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_csr_cmd)
                                                                    : 0U) 
                                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_432)
                                                                       ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_csr_cmd)
                                                                       : 0U) 
                                                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_436)
                                                                          ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_csr_cmd)
                                                                          : 0U) 
                                                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_440)
                                                                             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_csr_cmd)
                                                                             : 0U) 
                                                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_444)
                                                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_csr_cmd)
                                                                                : 0U) 
                                                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_448)
                                                                                 ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_csr_cmd)
                                                                                 : 0U) 
                                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_452)
                                                                                 ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_csr_cmd)
                                                                                 : 0U) 
                                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_456)
                                                                                 ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_csr_cmd)
                                                                                 : 0U) 
                                                                                | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_460)
                                                                                 ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_csr_cmd)
                                                                                 : 0U))))))))))))))))),3);
    bufp->chgQData(oldp+99,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_400)
                               ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_imm
                               : 0ULL) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_404)
                                            ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_imm
                                            : 0ULL) 
                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_408)
                                               ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_imm
                                               : 0ULL) 
                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_412)
                                                  ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_imm
                                                  : 0ULL) 
                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_416)
                                                     ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_imm
                                                     : 0ULL) 
                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_420)
                                                        ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_imm
                                                        : 0ULL) 
                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_424)
                                                           ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_imm
                                                           : 0ULL) 
                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_428)
                                                              ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_imm
                                                              : 0ULL) 
                                                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_432)
                                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_imm
                                                                 : 0ULL) 
                                                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_436)
                                                                    ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_imm
                                                                    : 0ULL) 
                                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_440)
                                                                       ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_imm
                                                                       : 0ULL) 
                                                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_444)
                                                                          ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_imm
                                                                          : 0ULL) 
                                                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_448)
                                                                             ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_imm
                                                                             : 0ULL) 
                                                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_452)
                                                                                ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_imm
                                                                                : 0ULL) 
                                                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_456)
                                                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_imm
                                                                                 : 0ULL) 
                                                                                | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_460)
                                                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_imm
                                                                                 : 0ULL))))))))))))))))),64);
    bufp->chgBit(oldp+101,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_400) 
                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_rs1_is_vec)) 
                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_404) 
                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_rs1_is_vec)) 
                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_408) 
                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_rs1_is_vec)) 
                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_412) 
                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_rs1_is_vec)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_416) 
                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_rs1_is_vec)) 
                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_420) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_rs1_is_vec)) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_424) 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_rs1_is_vec)) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_428) 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_rs1_is_vec)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_432) 
                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_rs1_is_vec)) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_436) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_rs1_is_vec)) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_440) 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_rs1_is_vec)) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_444) 
                                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_rs1_is_vec)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_448) 
                                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_rs1_is_vec)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_452) 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_rs1_is_vec)) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_456) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_rs1_is_vec)) 
                                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_460) 
                                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_rs1_is_vec)))))))))))))))))));
    bufp->chgBit(oldp+102,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_400) 
                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_rs2_is_vec)) 
                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_404) 
                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_rs2_is_vec)) 
                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_408) 
                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_rs2_is_vec)) 
                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_412) 
                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_rs2_is_vec)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_416) 
                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_rs2_is_vec)) 
                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_420) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_rs2_is_vec)) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_424) 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_rs2_is_vec)) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_428) 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_rs2_is_vec)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_432) 
                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_rs2_is_vec)) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_436) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_rs2_is_vec)) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_440) 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_rs2_is_vec)) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_444) 
                                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_rs2_is_vec)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_448) 
                                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_rs2_is_vec)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_452) 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_rs2_is_vec)) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_456) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_rs2_is_vec)) 
                                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_460) 
                                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_rs2_is_vec)))))))))))))))))));
    bufp->chgBit(oldp+103,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_400) 
                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_rd_is_vec)) 
                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_404) 
                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_rd_is_vec)) 
                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_408) 
                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_rd_is_vec)) 
                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_412) 
                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_rd_is_vec)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_416) 
                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_rd_is_vec)) 
                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_420) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_rd_is_vec)) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_424) 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_rd_is_vec)) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_428) 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_rd_is_vec)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_432) 
                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_rd_is_vec)) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_436) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_rd_is_vec)) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_440) 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_rd_is_vec)) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_444) 
                                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_rd_is_vec)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_448) 
                                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_rd_is_vec)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_452) 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_rd_is_vec)) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_456) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_rd_is_vec)) 
                                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_460) 
                                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_rd_is_vec)))))))))))))))))));
    bufp->chgBit(oldp+104,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_400) 
                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_is_amx)) 
                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_404) 
                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_is_amx)) 
                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_408) 
                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_is_amx)) 
                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_412) 
                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_is_amx)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_416) 
                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_is_amx)) 
                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_420) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_is_amx)) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_424) 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_is_amx)) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_428) 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_is_amx)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_432) 
                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_is_amx)) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_436) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_is_amx)) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_440) 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_is_amx)) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_444) 
                                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_is_amx)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_448) 
                                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_is_amx)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_452) 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_is_amx)) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_456) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_is_amx)) 
                                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_460) 
                                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_is_amx)))))))))))))))))));
    bufp->chgBit(oldp+105,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_400) 
                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_is_tld)) 
                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_404) 
                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_is_tld)) 
                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_408) 
                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_is_tld)) 
                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_412) 
                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_is_tld)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_416) 
                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_is_tld)) 
                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_420) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_is_tld)) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_424) 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_is_tld)) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_428) 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_is_tld)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_432) 
                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_is_tld)) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_436) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_is_tld)) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_440) 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_is_tld)) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_444) 
                                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_is_tld)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_448) 
                                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_is_tld)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_452) 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_is_tld)) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_456) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_is_tld)) 
                                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_460) 
                                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_is_tld)))))))))))))))))));
    bufp->chgBit(oldp+106,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_400) 
                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_is_tst)) 
                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_404) 
                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_is_tst)) 
                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_408) 
                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_is_tst)) 
                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_412) 
                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_is_tst)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_416) 
                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_is_tst)) 
                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_420) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_is_tst)) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_424) 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_is_tst)) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_428) 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_is_tst)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_432) 
                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_is_tst)) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_436) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_is_tst)) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_440) 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_is_tst)) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_444) 
                                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_is_tst)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_448) 
                                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_is_tst)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_452) 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_is_tst)) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_456) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_is_tst)) 
                                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_460) 
                                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_is_tst)))))))))))))))))));
    bufp->chgCData(oldp+107,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_400)
                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_amx_tdest)
                                : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_404)
                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_amx_tdest)
                                           : 0U) | 
                                         (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_408)
                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_amx_tdest)
                                            : 0U) | 
                                          (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_412)
                                             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_amx_tdest)
                                             : 0U) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_416)
                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_amx_tdest)
                                                : 0U) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_420)
                                                   ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_amx_tdest)
                                                   : 0U) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_424)
                                                      ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_amx_tdest)
                                                      : 0U) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_428)
                                                         ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_amx_tdest)
                                                         : 0U) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_432)
                                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_amx_tdest)
                                                            : 0U) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_436)
                                                               ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_amx_tdest)
                                                               : 0U) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_440)
                                                                  ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_amx_tdest)
                                                                  : 0U) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_444)
                                                                     ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_amx_tdest)
                                                                     : 0U) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_448)
                                                                        ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_amx_tdest)
                                                                        : 0U) 
                                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_452)
                                                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_amx_tdest)
                                                                           : 0U) 
                                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_456)
                                                                              ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_amx_tdest)
                                                                              : 0U) 
                                                                            | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_460)
                                                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_amx_tdest)
                                                                                : 0U))))))))))))))))),3);
    bufp->chgCData(oldp+108,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_400)
                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_vec_vs1)
                                : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_404)
                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_vec_vs1)
                                           : 0U) | 
                                         (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_408)
                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_vec_vs1)
                                            : 0U) | 
                                          (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_412)
                                             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_vec_vs1)
                                             : 0U) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_416)
                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_vec_vs1)
                                                : 0U) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_420)
                                                   ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_vec_vs1)
                                                   : 0U) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_424)
                                                      ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_vec_vs1)
                                                      : 0U) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_428)
                                                         ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_vec_vs1)
                                                         : 0U) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_432)
                                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_vec_vs1)
                                                            : 0U) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_436)
                                                               ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_vec_vs1)
                                                               : 0U) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_440)
                                                                  ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_vec_vs1)
                                                                  : 0U) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_444)
                                                                     ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_vec_vs1)
                                                                     : 0U) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_448)
                                                                        ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_vec_vs1)
                                                                        : 0U) 
                                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_452)
                                                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_vec_vs1)
                                                                           : 0U) 
                                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_456)
                                                                              ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_vec_vs1)
                                                                              : 0U) 
                                                                            | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_460)
                                                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_vec_vs1)
                                                                                : 0U))))))))))))))))),5);
    bufp->chgSData(oldp+109,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_400)
                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_vec_zimm)
                                : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_404)
                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_vec_zimm)
                                           : 0U) | 
                                         (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_408)
                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_vec_zimm)
                                            : 0U) | 
                                          (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_412)
                                             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_vec_zimm)
                                             : 0U) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_416)
                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_vec_zimm)
                                                : 0U) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_420)
                                                   ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_vec_zimm)
                                                   : 0U) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_424)
                                                      ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_vec_zimm)
                                                      : 0U) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_428)
                                                         ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_vec_zimm)
                                                         : 0U) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_432)
                                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_vec_zimm)
                                                            : 0U) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_436)
                                                               ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_vec_zimm)
                                                               : 0U) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_440)
                                                                  ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_vec_zimm)
                                                                  : 0U) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_444)
                                                                     ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_vec_zimm)
                                                                     : 0U) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_448)
                                                                        ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_vec_zimm)
                                                                        : 0U) 
                                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_452)
                                                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_vec_zimm)
                                                                           : 0U) 
                                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_456)
                                                                              ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_vec_zimm)
                                                                              : 0U) 
                                                                            | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_460)
                                                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_vec_zimm)
                                                                                : 0U))))))))))))))))),11);
    bufp->chgBit(oldp+110,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_400) 
                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_is_vec_store)) 
                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_404) 
                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_is_vec_store)) 
                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_408) 
                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_is_vec_store)) 
                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_412) 
                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_is_vec_store)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_416) 
                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_is_vec_store)) 
                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_420) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_is_vec_store)) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_424) 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_is_vec_store)) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_428) 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_is_vec_store)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_432) 
                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_is_vec_store)) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_436) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_is_vec_store)) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_440) 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_is_vec_store)) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_444) 
                                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_is_vec_store)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_448) 
                                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_is_vec_store)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_452) 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_is_vec_store)) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_456) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_is_vec_store)) 
                                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_460) 
                                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_is_vec_store)))))))))))))))))));
    bufp->chgCData(oldp+111,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_400)
                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_vec_funct3)
                                : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_404)
                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_vec_funct3)
                                           : 0U) | 
                                         (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_408)
                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_vec_funct3)
                                            : 0U) | 
                                          (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_412)
                                             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_vec_funct3)
                                             : 0U) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_416)
                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_vec_funct3)
                                                : 0U) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_420)
                                                   ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_vec_funct3)
                                                   : 0U) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_424)
                                                      ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_vec_funct3)
                                                      : 0U) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_428)
                                                         ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_vec_funct3)
                                                         : 0U) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_432)
                                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_vec_funct3)
                                                            : 0U) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_436)
                                                               ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_vec_funct3)
                                                               : 0U) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_440)
                                                                  ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_vec_funct3)
                                                                  : 0U) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_444)
                                                                     ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_vec_funct3)
                                                                     : 0U) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_448)
                                                                        ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_vec_funct3)
                                                                        : 0U) 
                                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_452)
                                                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_vec_funct3)
                                                                           : 0U) 
                                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_456)
                                                                              ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_vec_funct3)
                                                                              : 0U) 
                                                                            | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_460)
                                                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_vec_funct3)
                                                                                : 0U))))))))))))))))),3);
    bufp->chgCData(oldp+112,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_400)
                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_vec_simm5)
                                : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_404)
                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_vec_simm5)
                                           : 0U) | 
                                         (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_408)
                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_vec_simm5)
                                            : 0U) | 
                                          (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_412)
                                             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_vec_simm5)
                                             : 0U) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_416)
                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_vec_simm5)
                                                : 0U) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_420)
                                                   ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_vec_simm5)
                                                   : 0U) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_424)
                                                      ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_vec_simm5)
                                                      : 0U) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_428)
                                                         ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_vec_simm5)
                                                         : 0U) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_432)
                                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_vec_simm5)
                                                            : 0U) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_436)
                                                               ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_vec_simm5)
                                                               : 0U) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_440)
                                                                  ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_vec_simm5)
                                                                  : 0U) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_444)
                                                                     ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_vec_simm5)
                                                                     : 0U) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_448)
                                                                        ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_vec_simm5)
                                                                        : 0U) 
                                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_452)
                                                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_vec_simm5)
                                                                           : 0U) 
                                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_456)
                                                                              ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_vec_simm5)
                                                                              : 0U) 
                                                                            | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_460)
                                                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_vec_simm5)
                                                                                : 0U))))))))))))))))),5);
    bufp->chgCData(oldp+113,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_400)
                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_old_pdest)
                                : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_404)
                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_old_pdest)
                                           : 0U) | 
                                         (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_408)
                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_old_pdest)
                                            : 0U) | 
                                          (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_412)
                                             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_old_pdest)
                                             : 0U) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_416)
                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_old_pdest)
                                                : 0U) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_420)
                                                   ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_old_pdest)
                                                   : 0U) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_424)
                                                      ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_old_pdest)
                                                      : 0U) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_428)
                                                         ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_old_pdest)
                                                         : 0U) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_432)
                                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_old_pdest)
                                                            : 0U) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_436)
                                                               ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_old_pdest)
                                                               : 0U) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_440)
                                                                  ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_old_pdest)
                                                                  : 0U) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_444)
                                                                     ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_old_pdest)
                                                                     : 0U) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_448)
                                                                        ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_old_pdest)
                                                                        : 0U) 
                                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_452)
                                                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_old_pdest)
                                                                           : 0U) 
                                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_456)
                                                                              ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_old_pdest)
                                                                              : 0U) 
                                                                            | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_460)
                                                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_old_pdest)
                                                                                : 0U))))))))))))))))),8);
    bufp->chgCData(oldp+114,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_400)
                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_snapshotIdx)
                                : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_404)
                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_snapshotIdx)
                                           : 0U) | 
                                         (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_408)
                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_snapshotIdx)
                                            : 0U) | 
                                          (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_412)
                                             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_snapshotIdx)
                                             : 0U) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_416)
                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_snapshotIdx)
                                                : 0U) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_420)
                                                   ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_snapshotIdx)
                                                   : 0U) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_424)
                                                      ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_snapshotIdx)
                                                      : 0U) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_428)
                                                         ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_snapshotIdx)
                                                         : 0U) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_432)
                                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_snapshotIdx)
                                                            : 0U) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_436)
                                                               ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_snapshotIdx)
                                                               : 0U) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_440)
                                                                  ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_snapshotIdx)
                                                                  : 0U) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_444)
                                                                     ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_snapshotIdx)
                                                                     : 0U) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_448)
                                                                        ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_snapshotIdx)
                                                                        : 0U) 
                                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_452)
                                                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_snapshotIdx)
                                                                           : 0U) 
                                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_456)
                                                                              ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_snapshotIdx)
                                                                              : 0U) 
                                                                            | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_460)
                                                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_snapshotIdx)
                                                                                : 0U))))))))))))))))),8);
    bufp->chgIData(oldp+115,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_401)
                                ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_uop_inst_raw
                                : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_405)
                                           ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_uop_inst_raw
                                           : 0U) | 
                                         (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_409)
                                            ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_uop_inst_raw
                                            : 0U) | 
                                          (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_413)
                                             ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_uop_inst_raw
                                             : 0U) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_417)
                                                ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_uop_inst_raw
                                                : 0U) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_421)
                                                   ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_uop_inst_raw
                                                   : 0U) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_425)
                                                      ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_uop_inst_raw
                                                      : 0U) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_429)
                                                         ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_uop_inst_raw
                                                         : 0U) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_433)
                                                            ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_uop_inst_raw
                                                            : 0U) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_437)
                                                               ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_uop_inst_raw
                                                               : 0U) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_441)
                                                                  ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_uop_inst_raw
                                                                  : 0U) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_445)
                                                                     ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_uop_inst_raw
                                                                     : 0U) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_449)
                                                                        ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_uop_inst_raw
                                                                        : 0U) 
                                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_453)
                                                                           ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_uop_inst_raw
                                                                           : 0U) 
                                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_457)
                                                                              ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_uop_inst_raw
                                                                              : 0U) 
                                                                            | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_461)
                                                                                ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_uop_inst_raw
                                                                                : 0U))))))))))))))))),32);
    bufp->chgBit(oldp+116,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_401) 
                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_uop_epoch)) 
                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_405) 
                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_uop_epoch)) 
                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_409) 
                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_uop_epoch)) 
                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_413) 
                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_uop_epoch)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_417) 
                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_uop_epoch)) 
                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_421) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_uop_epoch)) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_425) 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_uop_epoch)) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_429) 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_uop_epoch)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_433) 
                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_uop_epoch)) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_437) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_uop_epoch)) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_441) 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_uop_epoch)) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_445) 
                                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_uop_epoch)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_449) 
                                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_uop_epoch)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_453) 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_uop_epoch)) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_457) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_uop_epoch)) 
                                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_461) 
                                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_uop_epoch)))))))))))))))))));
    bufp->chgBit(oldp+117,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_401) 
                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_is_mulhsu)) 
                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_405) 
                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_is_mulhsu)) 
                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_409) 
                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_is_mulhsu)) 
                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_413) 
                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_is_mulhsu)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_417) 
                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_is_mulhsu)) 
                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_421) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_is_mulhsu)) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_425) 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_is_mulhsu)) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_429) 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_is_mulhsu)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_433) 
                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_is_mulhsu)) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_437) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_is_mulhsu)) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_441) 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_is_mulhsu)) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_445) 
                                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_is_mulhsu)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_449) 
                                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_is_mulhsu)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_453) 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_is_mulhsu)) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_457) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_is_mulhsu)) 
                                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_461) 
                                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_is_mulhsu)))))))))))))))))));
    bufp->chgBit(oldp+118,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_401) 
                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_is_remu)) 
                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_405) 
                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_is_remu)) 
                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_409) 
                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_is_remu)) 
                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_413) 
                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_is_remu)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_417) 
                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_is_remu)) 
                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_421) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_is_remu)) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_425) 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_is_remu)) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_429) 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_is_remu)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_433) 
                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_is_remu)) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_437) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_is_remu)) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_441) 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_is_remu)) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_445) 
                                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_is_remu)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_449) 
                                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_is_remu)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_453) 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_is_remu)) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_457) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_is_remu)) 
                                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_461) 
                                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_is_remu)))))))))))))))))));
    bufp->chgBit(oldp+119,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_401) 
                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_is_xorn)) 
                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_405) 
                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_is_xorn)) 
                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_409) 
                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_is_xorn)) 
                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_413) 
                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_is_xorn)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_417) 
                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_is_xorn)) 
                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_421) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_is_xorn)) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_425) 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_is_xorn)) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_429) 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_is_xorn)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_433) 
                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_is_xorn)) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_437) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_is_xorn)) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_441) 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_is_xorn)) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_445) 
                                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_is_xorn)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_449) 
                                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_is_xorn)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_453) 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_is_xorn)) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_457) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_is_xorn)) 
                                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_461) 
                                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_is_xorn)))))))))))))))))));
    bufp->chgCData(oldp+120,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_401)
                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_csr_cmd)
                                : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_405)
                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_csr_cmd)
                                           : 0U) | 
                                         (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_409)
                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_csr_cmd)
                                            : 0U) | 
                                          (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_413)
                                             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_csr_cmd)
                                             : 0U) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_417)
                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_csr_cmd)
                                                : 0U) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_421)
                                                   ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_csr_cmd)
                                                   : 0U) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_425)
                                                      ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_csr_cmd)
                                                      : 0U) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_429)
                                                         ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_csr_cmd)
                                                         : 0U) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_433)
                                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_csr_cmd)
                                                            : 0U) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_437)
                                                               ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_csr_cmd)
                                                               : 0U) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_441)
                                                                  ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_csr_cmd)
                                                                  : 0U) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_445)
                                                                     ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_csr_cmd)
                                                                     : 0U) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_449)
                                                                        ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_csr_cmd)
                                                                        : 0U) 
                                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_453)
                                                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_csr_cmd)
                                                                           : 0U) 
                                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_457)
                                                                              ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_csr_cmd)
                                                                              : 0U) 
                                                                            | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_461)
                                                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_csr_cmd)
                                                                                : 0U))))))))))))))))),3);
    bufp->chgQData(oldp+121,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_401)
                                ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_imm
                                : 0ULL) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_405)
                                             ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_imm
                                             : 0ULL) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_409)
                                                ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_imm
                                                : 0ULL) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_413)
                                                   ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_imm
                                                   : 0ULL) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_417)
                                                      ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_imm
                                                      : 0ULL) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_421)
                                                         ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_imm
                                                         : 0ULL) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_425)
                                                            ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_imm
                                                            : 0ULL) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_429)
                                                               ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_imm
                                                               : 0ULL) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_433)
                                                                  ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_imm
                                                                  : 0ULL) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_437)
                                                                     ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_imm
                                                                     : 0ULL) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_441)
                                                                        ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_imm
                                                                        : 0ULL) 
                                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_445)
                                                                           ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_imm
                                                                           : 0ULL) 
                                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_449)
                                                                              ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_imm
                                                                              : 0ULL) 
                                                                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_453)
                                                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_imm
                                                                                 : 0ULL) 
                                                                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_457)
                                                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_imm
                                                                                 : 0ULL) 
                                                                                | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_461)
                                                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_imm
                                                                                 : 0ULL))))))))))))))))),64);
    bufp->chgBit(oldp+123,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_401) 
                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_rd_is_vec)) 
                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_405) 
                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_rd_is_vec)) 
                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_409) 
                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_rd_is_vec)) 
                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_413) 
                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_rd_is_vec)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_417) 
                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_rd_is_vec)) 
                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_421) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_rd_is_vec)) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_425) 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_rd_is_vec)) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_429) 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_rd_is_vec)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_433) 
                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_rd_is_vec)) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_437) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_rd_is_vec)) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_441) 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_rd_is_vec)) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_445) 
                                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_rd_is_vec)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_449) 
                                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_rd_is_vec)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_453) 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_rd_is_vec)) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_457) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_rd_is_vec)) 
                                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_461) 
                                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_rd_is_vec)))))))))))))))))));
    bufp->chgCData(oldp+124,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_401)
                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_snapshotIdx)
                                : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_405)
                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_snapshotIdx)
                                           : 0U) | 
                                         (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_409)
                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_snapshotIdx)
                                            : 0U) | 
                                          (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_413)
                                             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_snapshotIdx)
                                             : 0U) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_417)
                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_snapshotIdx)
                                                : 0U) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_421)
                                                   ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_snapshotIdx)
                                                   : 0U) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_425)
                                                      ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_snapshotIdx)
                                                      : 0U) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_429)
                                                         ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_snapshotIdx)
                                                         : 0U) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_433)
                                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_snapshotIdx)
                                                            : 0U) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_437)
                                                               ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_snapshotIdx)
                                                               : 0U) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_441)
                                                                  ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_snapshotIdx)
                                                                  : 0U) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_445)
                                                                     ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_snapshotIdx)
                                                                     : 0U) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_449)
                                                                        ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_snapshotIdx)
                                                                        : 0U) 
                                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_453)
                                                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_snapshotIdx)
                                                                           : 0U) 
                                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_457)
                                                                              ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_snapshotIdx)
                                                                              : 0U) 
                                                                            | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_461)
                                                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_snapshotIdx)
                                                                                : 0U))))))))))))))))),8);
    bufp->chgBit(oldp+125,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_402) 
                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_uop_epoch)) 
                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_406) 
                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_uop_epoch)) 
                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_410) 
                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_uop_epoch)) 
                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_414) 
                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_uop_epoch)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_418) 
                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_uop_epoch)) 
                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_422) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_uop_epoch)) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_426) 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_uop_epoch)) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_430) 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_uop_epoch)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_434) 
                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_uop_epoch)) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_438) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_uop_epoch)) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_442) 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_uop_epoch)) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_446) 
                                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_uop_epoch)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_450) 
                                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_uop_epoch)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_454) 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_uop_epoch)) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_458) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_uop_epoch)) 
                                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_462) 
                                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_uop_epoch)))))))))))))))))));
    bufp->chgBit(oldp+126,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_402) 
                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_is_xorn)) 
                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_406) 
                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_is_xorn)) 
                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_410) 
                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_is_xorn)) 
                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_414) 
                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_is_xorn)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_418) 
                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_is_xorn)) 
                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_422) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_is_xorn)) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_426) 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_is_xorn)) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_430) 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_is_xorn)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_434) 
                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_is_xorn)) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_438) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_is_xorn)) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_442) 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_is_xorn)) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_446) 
                                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_is_xorn)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_450) 
                                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_is_xorn)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_454) 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_is_xorn)) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_458) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_is_xorn)) 
                                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_462) 
                                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_is_xorn)))))))))))))))))));
    bufp->chgCData(oldp+127,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_402)
                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_csr_cmd)
                                : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_406)
                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_csr_cmd)
                                           : 0U) | 
                                         (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_410)
                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_csr_cmd)
                                            : 0U) | 
                                          (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_414)
                                             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_csr_cmd)
                                             : 0U) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_418)
                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_csr_cmd)
                                                : 0U) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_422)
                                                   ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_csr_cmd)
                                                   : 0U) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_426)
                                                      ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_csr_cmd)
                                                      : 0U) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_430)
                                                         ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_csr_cmd)
                                                         : 0U) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_434)
                                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_csr_cmd)
                                                            : 0U) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_438)
                                                               ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_csr_cmd)
                                                               : 0U) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_442)
                                                                  ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_csr_cmd)
                                                                  : 0U) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_446)
                                                                     ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_csr_cmd)
                                                                     : 0U) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_450)
                                                                        ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_csr_cmd)
                                                                        : 0U) 
                                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_454)
                                                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_csr_cmd)
                                                                           : 0U) 
                                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_458)
                                                                              ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_csr_cmd)
                                                                              : 0U) 
                                                                            | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_462)
                                                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_csr_cmd)
                                                                                : 0U))))))))))))))))),3);
    bufp->chgQData(oldp+128,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_402)
                                ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_imm
                                : 0ULL) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_406)
                                             ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_imm
                                             : 0ULL) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_410)
                                                ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_imm
                                                : 0ULL) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_414)
                                                   ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_imm
                                                   : 0ULL) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_418)
                                                      ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_imm
                                                      : 0ULL) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_422)
                                                         ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_imm
                                                         : 0ULL) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_426)
                                                            ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_imm
                                                            : 0ULL) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_430)
                                                               ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_imm
                                                               : 0ULL) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_434)
                                                                  ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_imm
                                                                  : 0ULL) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_438)
                                                                     ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_imm
                                                                     : 0ULL) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_442)
                                                                        ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_imm
                                                                        : 0ULL) 
                                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_446)
                                                                           ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_imm
                                                                           : 0ULL) 
                                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_450)
                                                                              ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_imm
                                                                              : 0ULL) 
                                                                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_454)
                                                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_imm
                                                                                 : 0ULL) 
                                                                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_458)
                                                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_imm
                                                                                 : 0ULL) 
                                                                                | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_462)
                                                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_imm
                                                                                 : 0ULL))))))))))))))))),64);
    bufp->chgBit(oldp+130,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_402) 
                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_rd_is_vec)) 
                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_406) 
                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_rd_is_vec)) 
                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_410) 
                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_rd_is_vec)) 
                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_414) 
                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_rd_is_vec)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_418) 
                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_rd_is_vec)) 
                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_422) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_rd_is_vec)) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_426) 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_rd_is_vec)) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_430) 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_rd_is_vec)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_434) 
                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_rd_is_vec)) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_438) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_rd_is_vec)) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_442) 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_rd_is_vec)) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_446) 
                                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_rd_is_vec)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_450) 
                                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_rd_is_vec)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_454) 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_rd_is_vec)) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_458) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_rd_is_vec)) 
                                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_462) 
                                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_rd_is_vec)))))))))))))))))));
    bufp->chgCData(oldp+131,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_402)
                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_snapshotIdx)
                                : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_406)
                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_snapshotIdx)
                                           : 0U) | 
                                         (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_410)
                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_snapshotIdx)
                                            : 0U) | 
                                          (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_414)
                                             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_snapshotIdx)
                                             : 0U) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_418)
                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_snapshotIdx)
                                                : 0U) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_422)
                                                   ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_snapshotIdx)
                                                   : 0U) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_426)
                                                      ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_snapshotIdx)
                                                      : 0U) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_430)
                                                         ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_snapshotIdx)
                                                         : 0U) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_434)
                                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_snapshotIdx)
                                                            : 0U) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_438)
                                                               ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_snapshotIdx)
                                                               : 0U) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_442)
                                                                  ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_snapshotIdx)
                                                                  : 0U) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_446)
                                                                     ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_snapshotIdx)
                                                                     : 0U) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_450)
                                                                        ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_snapshotIdx)
                                                                        : 0U) 
                                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_454)
                                                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_snapshotIdx)
                                                                           : 0U) 
                                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_458)
                                                                              ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_snapshotIdx)
                                                                              : 0U) 
                                                                            | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_462)
                                                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_snapshotIdx)
                                                                                : 0U))))))))))))))))),8);
    bufp->chgBit(oldp+132,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_403) 
                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_uop_epoch)) 
                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_407) 
                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_uop_epoch)) 
                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_411) 
                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_uop_epoch)) 
                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_415) 
                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_uop_epoch)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_419) 
                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_uop_epoch)) 
                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_423) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_uop_epoch)) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_427) 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_uop_epoch)) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_431) 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_uop_epoch)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_435) 
                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_uop_epoch)) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_439) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_uop_epoch)) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_443) 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_uop_epoch)) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_447) 
                                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_uop_epoch)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_451) 
                                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_uop_epoch)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_455) 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_uop_epoch)) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_459) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_uop_epoch)) 
                                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_463) 
                                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_uop_epoch)))))))))))))))))));
    bufp->chgBit(oldp+133,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_403) 
                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_is_xorn)) 
                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_407) 
                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_is_xorn)) 
                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_411) 
                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_is_xorn)) 
                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_415) 
                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_is_xorn)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_419) 
                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_is_xorn)) 
                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_423) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_is_xorn)) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_427) 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_is_xorn)) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_431) 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_is_xorn)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_435) 
                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_is_xorn)) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_439) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_is_xorn)) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_443) 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_is_xorn)) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_447) 
                                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_is_xorn)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_451) 
                                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_is_xorn)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_455) 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_is_xorn)) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_459) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_is_xorn)) 
                                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_463) 
                                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_is_xorn)))))))))))))))))));
    bufp->chgCData(oldp+134,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_403)
                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_csr_cmd)
                                : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_407)
                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_csr_cmd)
                                           : 0U) | 
                                         (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_411)
                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_csr_cmd)
                                            : 0U) | 
                                          (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_415)
                                             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_csr_cmd)
                                             : 0U) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_419)
                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_csr_cmd)
                                                : 0U) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_423)
                                                   ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_csr_cmd)
                                                   : 0U) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_427)
                                                      ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_csr_cmd)
                                                      : 0U) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_431)
                                                         ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_csr_cmd)
                                                         : 0U) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_435)
                                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_csr_cmd)
                                                            : 0U) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_439)
                                                               ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_csr_cmd)
                                                               : 0U) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_443)
                                                                  ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_csr_cmd)
                                                                  : 0U) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_447)
                                                                     ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_csr_cmd)
                                                                     : 0U) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_451)
                                                                        ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_csr_cmd)
                                                                        : 0U) 
                                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_455)
                                                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_csr_cmd)
                                                                           : 0U) 
                                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_459)
                                                                              ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_csr_cmd)
                                                                              : 0U) 
                                                                            | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_463)
                                                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_csr_cmd)
                                                                                : 0U))))))))))))))))),3);
    bufp->chgQData(oldp+135,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_403)
                                ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_imm
                                : 0ULL) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_407)
                                             ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_imm
                                             : 0ULL) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_411)
                                                ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_imm
                                                : 0ULL) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_415)
                                                   ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_imm
                                                   : 0ULL) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_419)
                                                      ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_imm
                                                      : 0ULL) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_423)
                                                         ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_imm
                                                         : 0ULL) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_427)
                                                            ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_imm
                                                            : 0ULL) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_431)
                                                               ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_imm
                                                               : 0ULL) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_435)
                                                                  ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_imm
                                                                  : 0ULL) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_439)
                                                                     ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_imm
                                                                     : 0ULL) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_443)
                                                                        ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_imm
                                                                        : 0ULL) 
                                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_447)
                                                                           ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_imm
                                                                           : 0ULL) 
                                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_451)
                                                                              ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_imm
                                                                              : 0ULL) 
                                                                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_455)
                                                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_imm
                                                                                 : 0ULL) 
                                                                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_459)
                                                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_imm
                                                                                 : 0ULL) 
                                                                                | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_463)
                                                                                 ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_imm
                                                                                 : 0ULL))))))))))))))))),64);
    bufp->chgBit(oldp+137,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_403) 
                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_decode_rd_is_vec)) 
                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_407) 
                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_decode_rd_is_vec)) 
                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_411) 
                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_decode_rd_is_vec)) 
                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_415) 
                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_decode_rd_is_vec)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_419) 
                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_decode_rd_is_vec)) 
                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_423) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_decode_rd_is_vec)) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_427) 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_decode_rd_is_vec)) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_431) 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_decode_rd_is_vec)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_435) 
                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_decode_rd_is_vec)) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_439) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_decode_rd_is_vec)) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_443) 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_decode_rd_is_vec)) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_447) 
                                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_decode_rd_is_vec)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_451) 
                                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_decode_rd_is_vec)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_455) 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_decode_rd_is_vec)) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_459) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_decode_rd_is_vec)) 
                                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_463) 
                                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_decode_rd_is_vec)))))))))))))))))));
    bufp->chgCData(oldp+138,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_403)
                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_0_uop_snapshotIdx)
                                : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_407)
                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_1_uop_snapshotIdx)
                                           : 0U) | 
                                         (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_411)
                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_2_uop_snapshotIdx)
                                            : 0U) | 
                                          (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_415)
                                             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_3_uop_snapshotIdx)
                                             : 0U) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_419)
                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_4_uop_snapshotIdx)
                                                : 0U) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_423)
                                                   ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_5_uop_snapshotIdx)
                                                   : 0U) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_427)
                                                      ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_6_uop_snapshotIdx)
                                                      : 0U) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_431)
                                                         ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_7_uop_snapshotIdx)
                                                         : 0U) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_435)
                                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_8_uop_snapshotIdx)
                                                            : 0U) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_439)
                                                               ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_9_uop_snapshotIdx)
                                                               : 0U) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_443)
                                                                  ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_10_uop_snapshotIdx)
                                                                  : 0U) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_447)
                                                                     ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_11_uop_snapshotIdx)
                                                                     : 0U) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_451)
                                                                        ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_12_uop_snapshotIdx)
                                                                        : 0U) 
                                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_455)
                                                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_13_uop_snapshotIdx)
                                                                           : 0U) 
                                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_459)
                                                                              ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_14_uop_snapshotIdx)
                                                                              : 0U) 
                                                                            | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT____VdfgRegularize_hb3f26619_0_463)
                                                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpIq__DOT__entries_15_uop_snapshotIdx)
                                                                                : 0U))))))))))))))))),8);
    bufp->chgBit(oldp+139,((1U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_0_buf__DOT__slot0_data_decode_rs1_is_fp)
                                   ? ((0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_0_buf__DOT__slot0_data_psrs1)) 
                                      | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpBusyTable__DOT___GEN_28225[
                                         ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_0_buf__DOT__slot0_data_psrs1) 
                                          >> 5U)] >> 
                                         (0x1fU & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_0_buf__DOT__slot0_data_psrs1))))
                                   : ((0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_0_buf__DOT__slot0_data_psrs1)) 
                                      | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intBusyTable__DOT___GEN_28225[
                                         ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_0_buf__DOT__slot0_data_psrs1) 
                                          >> 5U)] >> 
                                         (0x1fU & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_0_buf__DOT__slot0_data_psrs1))))))));
    bufp->chgBit(oldp+140,((1U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_1_buf__DOT__slot0_data_decode_rs1_is_fp)
                                   ? ((0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_1_buf__DOT__slot0_data_psrs1)) 
                                      | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpBusyTable__DOT___GEN_28225[
                                         ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_1_buf__DOT__slot0_data_psrs1) 
                                          >> 5U)] >> 
                                         (0x1fU & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_1_buf__DOT__slot0_data_psrs1))))
                                   : ((0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_1_buf__DOT__slot0_data_psrs1)) 
                                      | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intBusyTable__DOT___GEN_28225[
                                         ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_1_buf__DOT__slot0_data_psrs1) 
                                          >> 5U)] >> 
                                         (0x1fU & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_1_buf__DOT__slot0_data_psrs1))))))));
    bufp->chgBit(oldp+141,((1U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_2_buf__DOT__slot0_data_decode_rs1_is_fp)
                                   ? ((0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_2_buf__DOT__slot0_data_psrs1)) 
                                      | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpBusyTable__DOT___GEN_28225[
                                         ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_2_buf__DOT__slot0_data_psrs1) 
                                          >> 5U)] >> 
                                         (0x1fU & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_2_buf__DOT__slot0_data_psrs1))))
                                   : ((0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_2_buf__DOT__slot0_data_psrs1)) 
                                      | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intBusyTable__DOT___GEN_28225[
                                         ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_2_buf__DOT__slot0_data_psrs1) 
                                          >> 5U)] >> 
                                         (0x1fU & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_2_buf__DOT__slot0_data_psrs1))))))));
    bufp->chgBit(oldp+142,((1U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_3_buf__DOT__slot0_data_decode_rs1_is_fp)
                                   ? ((0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_3_buf__DOT__slot0_data_psrs1)) 
                                      | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpBusyTable__DOT___GEN_28225[
                                         ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_3_buf__DOT__slot0_data_psrs1) 
                                          >> 5U)] >> 
                                         (0x1fU & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_3_buf__DOT__slot0_data_psrs1))))
                                   : ((0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_3_buf__DOT__slot0_data_psrs1)) 
                                      | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intBusyTable__DOT___GEN_28225[
                                         ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_3_buf__DOT__slot0_data_psrs1) 
                                          >> 5U)] >> 
                                         (0x1fU & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_3_buf__DOT__slot0_data_psrs1))))))));
    bufp->chgBit(oldp+143,((1U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_4_buf__DOT__slot0_data_decode_rs1_is_fp)
                                   ? ((0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_4_buf__DOT__slot0_data_psrs1)) 
                                      | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpBusyTable__DOT___GEN_28225[
                                         ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_4_buf__DOT__slot0_data_psrs1) 
                                          >> 5U)] >> 
                                         (0x1fU & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_4_buf__DOT__slot0_data_psrs1))))
                                   : ((0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_4_buf__DOT__slot0_data_psrs1)) 
                                      | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intBusyTable__DOT___GEN_28225[
                                         ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_4_buf__DOT__slot0_data_psrs1) 
                                          >> 5U)] >> 
                                         (0x1fU & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_4_buf__DOT__slot0_data_psrs1))))))));
    bufp->chgBit(oldp+144,((1U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_0_buf__DOT__slot0_data_decode_rs2_is_fp)
                                   ? ((0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_0_buf__DOT__slot0_data_psrs2)) 
                                      | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpBusyTable__DOT___GEN_28225[
                                         ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_0_buf__DOT__slot0_data_psrs2) 
                                          >> 5U)] >> 
                                         (0x1fU & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_0_buf__DOT__slot0_data_psrs2))))
                                   : ((0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_0_buf__DOT__slot0_data_psrs2)) 
                                      | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intBusyTable__DOT___GEN_28225[
                                         ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_0_buf__DOT__slot0_data_psrs2) 
                                          >> 5U)] >> 
                                         (0x1fU & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_0_buf__DOT__slot0_data_psrs2))))))));
    bufp->chgBit(oldp+145,((1U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_1_buf__DOT__slot0_data_decode_rs2_is_fp)
                                   ? ((0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_1_buf__DOT__slot0_data_psrs2)) 
                                      | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpBusyTable__DOT___GEN_28225[
                                         ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_1_buf__DOT__slot0_data_psrs2) 
                                          >> 5U)] >> 
                                         (0x1fU & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_1_buf__DOT__slot0_data_psrs2))))
                                   : ((0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_1_buf__DOT__slot0_data_psrs2)) 
                                      | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intBusyTable__DOT___GEN_28225[
                                         ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_1_buf__DOT__slot0_data_psrs2) 
                                          >> 5U)] >> 
                                         (0x1fU & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_1_buf__DOT__slot0_data_psrs2))))))));
    bufp->chgBit(oldp+146,((1U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_2_buf__DOT__slot0_data_decode_rs2_is_fp)
                                   ? ((0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_2_buf__DOT__slot0_data_psrs2)) 
                                      | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpBusyTable__DOT___GEN_28225[
                                         ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_2_buf__DOT__slot0_data_psrs2) 
                                          >> 5U)] >> 
                                         (0x1fU & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_2_buf__DOT__slot0_data_psrs2))))
                                   : ((0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_2_buf__DOT__slot0_data_psrs2)) 
                                      | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intBusyTable__DOT___GEN_28225[
                                         ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_2_buf__DOT__slot0_data_psrs2) 
                                          >> 5U)] >> 
                                         (0x1fU & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_2_buf__DOT__slot0_data_psrs2))))))));
    bufp->chgBit(oldp+147,((1U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_3_buf__DOT__slot0_data_decode_rs2_is_fp)
                                   ? ((0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_3_buf__DOT__slot0_data_psrs2)) 
                                      | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpBusyTable__DOT___GEN_28225[
                                         ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_3_buf__DOT__slot0_data_psrs2) 
                                          >> 5U)] >> 
                                         (0x1fU & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_3_buf__DOT__slot0_data_psrs2))))
                                   : ((0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_3_buf__DOT__slot0_data_psrs2)) 
                                      | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intBusyTable__DOT___GEN_28225[
                                         ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_3_buf__DOT__slot0_data_psrs2) 
                                          >> 5U)] >> 
                                         (0x1fU & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_3_buf__DOT__slot0_data_psrs2))))))));
    bufp->chgBit(oldp+148,((1U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_3_buf__DOT__slot0_data_decode_rs3_is_fp)
                                   ? ((0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_3_buf__DOT__slot0_data_psrs3)) 
                                      | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpBusyTable__DOT___GEN_28225[
                                         ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_3_buf__DOT__slot0_data_psrs3) 
                                          >> 5U)] >> 
                                         (0x1fU & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_3_buf__DOT__slot0_data_psrs3))))
                                   : ((0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_3_buf__DOT__slot0_data_psrs3)) 
                                      | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intBusyTable__DOT___GEN_28225[
                                         ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_3_buf__DOT__slot0_data_psrs3) 
                                          >> 5U)] >> 
                                         (0x1fU & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_3_buf__DOT__slot0_data_psrs3))))))));
    bufp->chgBit(oldp+149,((1U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_4_buf__DOT__slot0_data_decode_rs3_is_fp)
                                   ? ((0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_4_buf__DOT__slot0_data_psrs3)) 
                                      | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpBusyTable__DOT___GEN_28225[
                                         ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_4_buf__DOT__slot0_data_psrs3) 
                                          >> 5U)] >> 
                                         (0x1fU & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_4_buf__DOT__slot0_data_psrs3))))
                                   : ((0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_4_buf__DOT__slot0_data_psrs3)) 
                                      | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intBusyTable__DOT___GEN_28225[
                                         ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_4_buf__DOT__slot0_data_psrs3) 
                                          >> 5U)] >> 
                                         (0x1fU & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_4_buf__DOT__slot0_data_psrs3))))))));
    bufp->chgBit(oldp+150,((1U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_5_buf__DOT__slot0_data_decode_rs3_is_fp)
                                   ? ((0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_5_buf__DOT__slot0_data_psrs3)) 
                                      | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__fpBusyTable__DOT___GEN_28225[
                                         ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_5_buf__DOT__slot0_data_psrs3) 
                                          >> 5U)] >> 
                                         (0x1fU & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_5_buf__DOT__slot0_data_psrs3))))
                                   : ((0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_5_buf__DOT__slot0_data_psrs3)) 
                                      | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intBusyTable__DOT___GEN_28225[
                                         ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_5_buf__DOT__slot0_data_psrs3) 
                                          >> 5U)] >> 
                                         (0x1fU & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch_in_buffered_5_buf__DOT__slot0_data_psrs3))))))));
    __Vtemp_70[0U] = (IData)((((QData)((IData)(((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_7_uop_uop_ftqPtr) 
                                                  << 0x12U) 
                                                 | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_6_uop_uop_ftqPtr) 
                                                    << 0xcU)) 
                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_5_uop_uop_ftqPtr) 
                                                    << 6U) 
                                                   | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_4_uop_uop_ftqPtr))))) 
                               << 0x18U) | (QData)((IData)(
                                                           ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_3_uop_uop_ftqPtr) 
                                                              << 0x12U) 
                                                             | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_2_uop_uop_ftqPtr) 
                                                                << 0xcU)) 
                                                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_1_uop_uop_ftqPtr) 
                                                                << 6U) 
                                                               | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_0_uop_uop_ftqPtr)))))));
    __Vtemp_70[1U] = (((IData)((((QData)((IData)(((
                                                   ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_uop_ftqPtr) 
                                                    << 0x12U) 
                                                   | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_uop_ftqPtr) 
                                                      << 0xcU)) 
                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_uop_ftqPtr) 
                                                      << 6U) 
                                                     | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_uop_ftqPtr))))) 
                                 << 0x18U) | (QData)((IData)(
                                                             ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_uop_ftqPtr) 
                                                                << 0x12U) 
                                                               | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_uop_ftqPtr) 
                                                                  << 0xcU)) 
                                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_uop_ftqPtr) 
                                                                  << 6U) 
                                                                 | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_uop_ftqPtr))))))) 
                       << 0x10U) | (IData)(((((QData)((IData)(
                                                              ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_7_uop_uop_ftqPtr) 
                                                                 << 0x12U) 
                                                                | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_6_uop_uop_ftqPtr) 
                                                                   << 0xcU)) 
                                                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_5_uop_uop_ftqPtr) 
                                                                   << 6U) 
                                                                  | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_4_uop_uop_ftqPtr))))) 
                                              << 0x18U) 
                                             | (QData)((IData)(
                                                               ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_3_uop_uop_ftqPtr) 
                                                                  << 0x12U) 
                                                                 | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_2_uop_uop_ftqPtr) 
                                                                    << 0xcU)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_1_uop_uop_ftqPtr) 
                                                                    << 6U) 
                                                                   | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_0_uop_uop_ftqPtr)))))) 
                                            >> 0x20U)));
    __Vtemp_70[2U] = (((IData)((((QData)((IData)(((
                                                   ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_uop_ftqPtr) 
                                                    << 0x12U) 
                                                   | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_uop_ftqPtr) 
                                                      << 0xcU)) 
                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_uop_ftqPtr) 
                                                      << 6U) 
                                                     | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_uop_ftqPtr))))) 
                                 << 0x18U) | (QData)((IData)(
                                                             ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_uop_ftqPtr) 
                                                                << 0x12U) 
                                                               | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_uop_ftqPtr) 
                                                                  << 0xcU)) 
                                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_uop_ftqPtr) 
                                                                  << 6U) 
                                                                 | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_uop_ftqPtr))))))) 
                       >> 0x10U) | ((IData)(((((QData)((IData)(
                                                               ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_uop_ftqPtr) 
                                                                  << 0x12U) 
                                                                 | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_uop_ftqPtr) 
                                                                    << 0xcU)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_uop_ftqPtr) 
                                                                    << 6U) 
                                                                   | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_uop_ftqPtr))))) 
                                               << 0x18U) 
                                              | (QData)((IData)(
                                                                ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_uop_ftqPtr) 
                                                                   << 0x12U) 
                                                                  | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_uop_ftqPtr) 
                                                                     << 0xcU)) 
                                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_uop_ftqPtr) 
                                                                     << 6U) 
                                                                    | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_uop_ftqPtr)))))) 
                                             >> 0x20U)) 
                                    << 0x10U));
    bufp->chgCData(oldp+151,(((0x5fU >= (0x7fU & ((IData)(6U) 
                                                  * (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr))))
                               ? (0x3fU & (((0U == 
                                             (0x1fU 
                                              & ((IData)(6U) 
                                                 * (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr))))
                                             ? 0U : 
                                            (__Vtemp_70[
                                             (((IData)(5U) 
                                               + (0x7fU 
                                                  & ((IData)(6U) 
                                                     * (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)))) 
                                              >> 5U)] 
                                             << ((IData)(0x20U) 
                                                 - 
                                                 (0x1fU 
                                                  & ((IData)(6U) 
                                                     * (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)))))) 
                                           | (__Vtemp_70[
                                              (3U & 
                                               (((IData)(6U) 
                                                 * (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)) 
                                                >> 5U))] 
                                              >> (0x1fU 
                                                  & ((IData)(6U) 
                                                     * (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr))))))
                               : 0U)),6);
    bufp->chgBit(oldp+152,((1U & (((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_decode_is_mul) 
                                       << 0xfU) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_decode_is_mul) 
                                                   << 0xeU)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_decode_is_mul) 
                                         << 0xdU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_decode_is_mul) 
                                         << 0xcU))) 
                                    | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_decode_is_mul) 
                                         << 0xbU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_decode_is_mul) 
                                         << 0xaU)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_decode_is_mul) 
                                           << 9U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_decode_is_mul) 
                                           << 8U)))) 
                                   | (((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_7_uop_decode_is_mul) 
                                         << 7U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_6_uop_decode_is_mul) 
                                                   << 6U)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_5_uop_decode_is_mul) 
                                           << 5U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_4_uop_decode_is_mul) 
                                           << 4U))) 
                                      | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_3_uop_decode_is_mul) 
                                           << 3U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_2_uop_decode_is_mul) 
                                           << 2U)) 
                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_1_uop_decode_is_mul) 
                                             << 1U) 
                                            | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_0_uop_decode_is_mul))))) 
                                  >> (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)))));
    bufp->chgBit(oldp+153,((1U & (((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_decode_is_mulh) 
                                       << 0xfU) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_decode_is_mulh) 
                                                   << 0xeU)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_decode_is_mulh) 
                                         << 0xdU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_decode_is_mulh) 
                                         << 0xcU))) 
                                    | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_decode_is_mulh) 
                                         << 0xbU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_decode_is_mulh) 
                                         << 0xaU)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_decode_is_mulh) 
                                           << 9U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_decode_is_mulh) 
                                           << 8U)))) 
                                   | (((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_7_uop_decode_is_mulh) 
                                         << 7U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_6_uop_decode_is_mulh) 
                                                   << 6U)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_5_uop_decode_is_mulh) 
                                           << 5U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_4_uop_decode_is_mulh) 
                                           << 4U))) 
                                      | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_3_uop_decode_is_mulh) 
                                           << 3U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_2_uop_decode_is_mulh) 
                                           << 2U)) 
                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_1_uop_decode_is_mulh) 
                                             << 1U) 
                                            | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_0_uop_decode_is_mulh))))) 
                                  >> (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)))));
    bufp->chgBit(oldp+154,((1U & (((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_decode_is_mulhsu) 
                                       << 0xfU) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_decode_is_mulhsu) 
                                                   << 0xeU)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_decode_is_mulhsu) 
                                         << 0xdU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_decode_is_mulhsu) 
                                         << 0xcU))) 
                                    | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_decode_is_mulhsu) 
                                         << 0xbU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_decode_is_mulhsu) 
                                         << 0xaU)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_decode_is_mulhsu) 
                                           << 9U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_decode_is_mulhsu) 
                                           << 8U)))) 
                                   | (((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_7_uop_decode_is_mulhsu) 
                                         << 7U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_6_uop_decode_is_mulhsu) 
                                                   << 6U)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_5_uop_decode_is_mulhsu) 
                                           << 5U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_4_uop_decode_is_mulhsu) 
                                           << 4U))) 
                                      | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_3_uop_decode_is_mulhsu) 
                                           << 3U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_2_uop_decode_is_mulhsu) 
                                           << 2U)) 
                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_1_uop_decode_is_mulhsu) 
                                             << 1U) 
                                            | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_0_uop_decode_is_mulhsu))))) 
                                  >> (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)))));
    bufp->chgBit(oldp+155,((1U & (((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_decode_is_mulhu) 
                                       << 0xfU) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_decode_is_mulhu) 
                                                   << 0xeU)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_decode_is_mulhu) 
                                         << 0xdU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_decode_is_mulhu) 
                                         << 0xcU))) 
                                    | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_decode_is_mulhu) 
                                         << 0xbU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_decode_is_mulhu) 
                                         << 0xaU)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_decode_is_mulhu) 
                                           << 9U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_decode_is_mulhu) 
                                           << 8U)))) 
                                   | (((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_7_uop_decode_is_mulhu) 
                                         << 7U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_6_uop_decode_is_mulhu) 
                                                   << 6U)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_5_uop_decode_is_mulhu) 
                                           << 5U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_4_uop_decode_is_mulhu) 
                                           << 4U))) 
                                      | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_3_uop_decode_is_mulhu) 
                                           << 3U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_2_uop_decode_is_mulhu) 
                                           << 2U)) 
                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_1_uop_decode_is_mulhu) 
                                             << 1U) 
                                            | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_0_uop_decode_is_mulhu))))) 
                                  >> (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)))));
    bufp->chgBit(oldp+156,((1U & (((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_decode_is_mulw) 
                                       << 0xfU) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_decode_is_mulw) 
                                                   << 0xeU)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_decode_is_mulw) 
                                         << 0xdU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_decode_is_mulw) 
                                         << 0xcU))) 
                                    | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_decode_is_mulw) 
                                         << 0xbU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_decode_is_mulw) 
                                         << 0xaU)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_decode_is_mulw) 
                                           << 9U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_decode_is_mulw) 
                                           << 8U)))) 
                                   | (((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_7_uop_decode_is_mulw) 
                                         << 7U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_6_uop_decode_is_mulw) 
                                                   << 6U)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_5_uop_decode_is_mulw) 
                                           << 5U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_4_uop_decode_is_mulw) 
                                           << 4U))) 
                                      | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_3_uop_decode_is_mulw) 
                                           << 3U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_2_uop_decode_is_mulw) 
                                           << 2U)) 
                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_1_uop_decode_is_mulw) 
                                             << 1U) 
                                            | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_0_uop_decode_is_mulw))))) 
                                  >> (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)))));
    bufp->chgBit(oldp+157,((1U & (((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_decode_is_div) 
                                       << 0xfU) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_decode_is_div) 
                                                   << 0xeU)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_decode_is_div) 
                                         << 0xdU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_decode_is_div) 
                                         << 0xcU))) 
                                    | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_decode_is_div) 
                                         << 0xbU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_decode_is_div) 
                                         << 0xaU)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_decode_is_div) 
                                           << 9U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_decode_is_div) 
                                           << 8U)))) 
                                   | (((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_7_uop_decode_is_div) 
                                         << 7U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_6_uop_decode_is_div) 
                                                   << 6U)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_5_uop_decode_is_div) 
                                           << 5U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_4_uop_decode_is_div) 
                                           << 4U))) 
                                      | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_3_uop_decode_is_div) 
                                           << 3U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_2_uop_decode_is_div) 
                                           << 2U)) 
                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_1_uop_decode_is_div) 
                                             << 1U) 
                                            | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_0_uop_decode_is_div))))) 
                                  >> (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)))));
    bufp->chgBit(oldp+158,((1U & (((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_decode_is_divu) 
                                       << 0xfU) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_decode_is_divu) 
                                                   << 0xeU)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_decode_is_divu) 
                                         << 0xdU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_decode_is_divu) 
                                         << 0xcU))) 
                                    | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_decode_is_divu) 
                                         << 0xbU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_decode_is_divu) 
                                         << 0xaU)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_decode_is_divu) 
                                           << 9U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_decode_is_divu) 
                                           << 8U)))) 
                                   | (((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_7_uop_decode_is_divu) 
                                         << 7U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_6_uop_decode_is_divu) 
                                                   << 6U)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_5_uop_decode_is_divu) 
                                           << 5U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_4_uop_decode_is_divu) 
                                           << 4U))) 
                                      | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_3_uop_decode_is_divu) 
                                           << 3U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_2_uop_decode_is_divu) 
                                           << 2U)) 
                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_1_uop_decode_is_divu) 
                                             << 1U) 
                                            | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_0_uop_decode_is_divu))))) 
                                  >> (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)))));
    bufp->chgBit(oldp+159,((1U & (((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_decode_is_remu) 
                                       << 0xfU) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_decode_is_remu) 
                                                   << 0xeU)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_decode_is_remu) 
                                         << 0xdU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_decode_is_remu) 
                                         << 0xcU))) 
                                    | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_decode_is_remu) 
                                         << 0xbU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_decode_is_remu) 
                                         << 0xaU)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_decode_is_remu) 
                                           << 9U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_decode_is_remu) 
                                           << 8U)))) 
                                   | (((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_7_uop_decode_is_remu) 
                                         << 7U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_6_uop_decode_is_remu) 
                                                   << 6U)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_5_uop_decode_is_remu) 
                                           << 5U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_4_uop_decode_is_remu) 
                                           << 4U))) 
                                      | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_3_uop_decode_is_remu) 
                                           << 3U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_2_uop_decode_is_remu) 
                                           << 2U)) 
                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_1_uop_decode_is_remu) 
                                             << 1U) 
                                            | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_0_uop_decode_is_remu))))) 
                                  >> (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)))));
    bufp->chgBit(oldp+160,((1U & (((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_decode_is_divw) 
                                       << 0xfU) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_decode_is_divw) 
                                                   << 0xeU)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_decode_is_divw) 
                                         << 0xdU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_decode_is_divw) 
                                         << 0xcU))) 
                                    | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_decode_is_divw) 
                                         << 0xbU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_decode_is_divw) 
                                         << 0xaU)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_decode_is_divw) 
                                           << 9U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_decode_is_divw) 
                                           << 8U)))) 
                                   | (((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_7_uop_decode_is_divw) 
                                         << 7U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_6_uop_decode_is_divw) 
                                                   << 6U)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_5_uop_decode_is_divw) 
                                           << 5U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_4_uop_decode_is_divw) 
                                           << 4U))) 
                                      | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_3_uop_decode_is_divw) 
                                           << 3U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_2_uop_decode_is_divw) 
                                           << 2U)) 
                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_1_uop_decode_is_divw) 
                                             << 1U) 
                                            | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_0_uop_decode_is_divw))))) 
                                  >> (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)))));
    bufp->chgBit(oldp+161,((1U & (((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_decode_is_divuw) 
                                       << 0xfU) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_decode_is_divuw) 
                                                   << 0xeU)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_decode_is_divuw) 
                                         << 0xdU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_decode_is_divuw) 
                                         << 0xcU))) 
                                    | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_decode_is_divuw) 
                                         << 0xbU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_decode_is_divuw) 
                                         << 0xaU)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_decode_is_divuw) 
                                           << 9U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_decode_is_divuw) 
                                           << 8U)))) 
                                   | (((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_7_uop_decode_is_divuw) 
                                         << 7U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_6_uop_decode_is_divuw) 
                                                   << 6U)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_5_uop_decode_is_divuw) 
                                           << 5U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_4_uop_decode_is_divuw) 
                                           << 4U))) 
                                      | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_3_uop_decode_is_divuw) 
                                           << 3U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_2_uop_decode_is_divuw) 
                                           << 2U)) 
                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_1_uop_decode_is_divuw) 
                                             << 1U) 
                                            | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_0_uop_decode_is_divuw))))) 
                                  >> (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)))));
    bufp->chgBit(oldp+162,((1U & (((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_decode_is_remw) 
                                       << 0xfU) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_decode_is_remw) 
                                                   << 0xeU)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_decode_is_remw) 
                                         << 0xdU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_decode_is_remw) 
                                         << 0xcU))) 
                                    | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_decode_is_remw) 
                                         << 0xbU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_decode_is_remw) 
                                         << 0xaU)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_decode_is_remw) 
                                           << 9U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_decode_is_remw) 
                                           << 8U)))) 
                                   | (((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_7_uop_decode_is_remw) 
                                         << 7U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_6_uop_decode_is_remw) 
                                                   << 6U)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_5_uop_decode_is_remw) 
                                           << 5U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_4_uop_decode_is_remw) 
                                           << 4U))) 
                                      | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_3_uop_decode_is_remw) 
                                           << 3U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_2_uop_decode_is_remw) 
                                           << 2U)) 
                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_1_uop_decode_is_remw) 
                                             << 1U) 
                                            | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_0_uop_decode_is_remw))))) 
                                  >> (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)))));
    bufp->chgBit(oldp+163,((1U & (((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_decode_is_xor) 
                                       << 0xfU) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_decode_is_xor) 
                                                   << 0xeU)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_decode_is_xor) 
                                         << 0xdU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_decode_is_xor) 
                                         << 0xcU))) 
                                    | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_decode_is_xor) 
                                         << 0xbU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_decode_is_xor) 
                                         << 0xaU)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_decode_is_xor) 
                                           << 9U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_decode_is_xor) 
                                           << 8U)))) 
                                   | (((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_7_uop_decode_is_xor) 
                                         << 7U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_6_uop_decode_is_xor) 
                                                   << 6U)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_5_uop_decode_is_xor) 
                                           << 5U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_4_uop_decode_is_xor) 
                                           << 4U))) 
                                      | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_3_uop_decode_is_xor) 
                                           << 3U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_2_uop_decode_is_xor) 
                                           << 2U)) 
                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_1_uop_decode_is_xor) 
                                             << 1U) 
                                            | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_0_uop_decode_is_xor))))) 
                                  >> (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)))));
    bufp->chgBit(oldp+164,((1U & (((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_decode_is_ori) 
                                       << 0xfU) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_decode_is_ori) 
                                                   << 0xeU)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_decode_is_ori) 
                                         << 0xdU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_decode_is_ori) 
                                         << 0xcU))) 
                                    | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_decode_is_ori) 
                                         << 0xbU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_decode_is_ori) 
                                         << 0xaU)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_decode_is_ori) 
                                           << 9U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_decode_is_ori) 
                                           << 8U)))) 
                                   | (((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_7_uop_decode_is_ori) 
                                         << 7U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_6_uop_decode_is_ori) 
                                                   << 6U)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_5_uop_decode_is_ori) 
                                           << 5U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_4_uop_decode_is_ori) 
                                           << 4U))) 
                                      | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_3_uop_decode_is_ori) 
                                           << 3U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_2_uop_decode_is_ori) 
                                           << 2U)) 
                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_1_uop_decode_is_ori) 
                                             << 1U) 
                                            | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_0_uop_decode_is_ori))))) 
                                  >> (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)))));
    bufp->chgBit(oldp+165,((1U & (((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_decode_is_sra) 
                                       << 0xfU) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_decode_is_sra) 
                                                   << 0xeU)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_decode_is_sra) 
                                         << 0xdU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_decode_is_sra) 
                                         << 0xcU))) 
                                    | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_decode_is_sra) 
                                         << 0xbU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_decode_is_sra) 
                                         << 0xaU)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_decode_is_sra) 
                                           << 9U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_decode_is_sra) 
                                           << 8U)))) 
                                   | (((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_7_uop_decode_is_sra) 
                                         << 7U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_6_uop_decode_is_sra) 
                                                   << 6U)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_5_uop_decode_is_sra) 
                                           << 5U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_4_uop_decode_is_sra) 
                                           << 4U))) 
                                      | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_3_uop_decode_is_sra) 
                                           << 3U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_2_uop_decode_is_sra) 
                                           << 2U)) 
                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_1_uop_decode_is_sra) 
                                             << 1U) 
                                            | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_0_uop_decode_is_sra))))) 
                                  >> (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)))));
    bufp->chgBit(oldp+166,((1U & (((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_decode_is_srlw) 
                                       << 0xfU) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_decode_is_srlw) 
                                                   << 0xeU)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_decode_is_srlw) 
                                         << 0xdU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_decode_is_srlw) 
                                         << 0xcU))) 
                                    | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_decode_is_srlw) 
                                         << 0xbU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_decode_is_srlw) 
                                         << 0xaU)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_decode_is_srlw) 
                                           << 9U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_decode_is_srlw) 
                                           << 8U)))) 
                                   | (((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_7_uop_decode_is_srlw) 
                                         << 7U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_6_uop_decode_is_srlw) 
                                                   << 6U)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_5_uop_decode_is_srlw) 
                                           << 5U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_4_uop_decode_is_srlw) 
                                           << 4U))) 
                                      | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_3_uop_decode_is_srlw) 
                                           << 3U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_2_uop_decode_is_srlw) 
                                           << 2U)) 
                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_1_uop_decode_is_srlw) 
                                             << 1U) 
                                            | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_0_uop_decode_is_srlw))))) 
                                  >> (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)))));
    bufp->chgBit(oldp+167,((1U & (((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_decode_is_sraw) 
                                       << 0xfU) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_decode_is_sraw) 
                                                   << 0xeU)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_decode_is_sraw) 
                                         << 0xdU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_decode_is_sraw) 
                                         << 0xcU))) 
                                    | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_decode_is_sraw) 
                                         << 0xbU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_decode_is_sraw) 
                                         << 0xaU)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_decode_is_sraw) 
                                           << 9U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_decode_is_sraw) 
                                           << 8U)))) 
                                   | (((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_7_uop_decode_is_sraw) 
                                         << 7U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_6_uop_decode_is_sraw) 
                                                   << 6U)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_5_uop_decode_is_sraw) 
                                           << 5U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_4_uop_decode_is_sraw) 
                                           << 4U))) 
                                      | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_3_uop_decode_is_sraw) 
                                           << 3U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_2_uop_decode_is_sraw) 
                                           << 2U)) 
                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_1_uop_decode_is_sraw) 
                                             << 1U) 
                                            | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_0_uop_decode_is_sraw))))) 
                                  >> (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)))));
    bufp->chgBit(oldp+168,((1U & (((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_decode_is_slliw) 
                                       << 0xfU) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_decode_is_slliw) 
                                                   << 0xeU)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_decode_is_slliw) 
                                         << 0xdU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_decode_is_slliw) 
                                         << 0xcU))) 
                                    | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_decode_is_slliw) 
                                         << 0xbU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_decode_is_slliw) 
                                         << 0xaU)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_decode_is_slliw) 
                                           << 9U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_decode_is_slliw) 
                                           << 8U)))) 
                                   | (((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_7_uop_decode_is_slliw) 
                                         << 7U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_6_uop_decode_is_slliw) 
                                                   << 6U)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_5_uop_decode_is_slliw) 
                                           << 5U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_4_uop_decode_is_slliw) 
                                           << 4U))) 
                                      | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_3_uop_decode_is_slliw) 
                                           << 3U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_2_uop_decode_is_slliw) 
                                           << 2U)) 
                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_1_uop_decode_is_slliw) 
                                             << 1U) 
                                            | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_0_uop_decode_is_slliw))))) 
                                  >> (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)))));
    bufp->chgBit(oldp+169,((1U & (((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_decode_is_sltiu) 
                                       << 0xfU) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_decode_is_sltiu) 
                                                   << 0xeU)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_decode_is_sltiu) 
                                         << 0xdU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_decode_is_sltiu) 
                                         << 0xcU))) 
                                    | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_decode_is_sltiu) 
                                         << 0xbU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_decode_is_sltiu) 
                                         << 0xaU)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_decode_is_sltiu) 
                                           << 9U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_decode_is_sltiu) 
                                           << 8U)))) 
                                   | (((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_7_uop_decode_is_sltiu) 
                                         << 7U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_6_uop_decode_is_sltiu) 
                                                   << 6U)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_5_uop_decode_is_sltiu) 
                                           << 5U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_4_uop_decode_is_sltiu) 
                                           << 4U))) 
                                      | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_3_uop_decode_is_sltiu) 
                                           << 3U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_2_uop_decode_is_sltiu) 
                                           << 2U)) 
                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_1_uop_decode_is_sltiu) 
                                             << 1U) 
                                            | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_0_uop_decode_is_sltiu))))) 
                                  >> (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)))));
    bufp->chgBit(oldp+170,((1U & (((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_decode_is_branch) 
                                       << 0xfU) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_decode_is_branch) 
                                                   << 0xeU)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_decode_is_branch) 
                                         << 0xdU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_decode_is_branch) 
                                         << 0xcU))) 
                                    | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_decode_is_branch) 
                                         << 0xbU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_decode_is_branch) 
                                         << 0xaU)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_decode_is_branch) 
                                           << 9U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_decode_is_branch) 
                                           << 8U)))) 
                                   | (((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_7_uop_decode_is_branch) 
                                         << 7U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_6_uop_decode_is_branch) 
                                                   << 6U)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_5_uop_decode_is_branch) 
                                           << 5U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_4_uop_decode_is_branch) 
                                           << 4U))) 
                                      | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_3_uop_decode_is_branch) 
                                           << 3U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_2_uop_decode_is_branch) 
                                           << 2U)) 
                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_1_uop_decode_is_branch) 
                                             << 1U) 
                                            | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_0_uop_decode_is_branch))))) 
                                  >> (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)))));
    bufp->chgBit(oldp+171,((1U & (((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_decode_is_sh1add_uw) 
                                       << 0xfU) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_decode_is_sh1add_uw) 
                                                   << 0xeU)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_decode_is_sh1add_uw) 
                                         << 0xdU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_decode_is_sh1add_uw) 
                                         << 0xcU))) 
                                    | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_decode_is_sh1add_uw) 
                                         << 0xbU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_decode_is_sh1add_uw) 
                                         << 0xaU)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_decode_is_sh1add_uw) 
                                           << 9U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_decode_is_sh1add_uw) 
                                           << 8U)))) 
                                   | (((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_7_uop_decode_is_sh1add_uw) 
                                         << 7U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_6_uop_decode_is_sh1add_uw) 
                                                   << 6U)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_5_uop_decode_is_sh1add_uw) 
                                           << 5U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_4_uop_decode_is_sh1add_uw) 
                                           << 4U))) 
                                      | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_3_uop_decode_is_sh1add_uw) 
                                           << 3U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_2_uop_decode_is_sh1add_uw) 
                                           << 2U)) 
                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_1_uop_decode_is_sh1add_uw) 
                                             << 1U) 
                                            | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_0_uop_decode_is_sh1add_uw))))) 
                                  >> (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)))));
    bufp->chgBit(oldp+172,((1U & (((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_decode_is_roriw) 
                                       << 0xfU) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_decode_is_roriw) 
                                                   << 0xeU)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_decode_is_roriw) 
                                         << 0xdU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_decode_is_roriw) 
                                         << 0xcU))) 
                                    | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_decode_is_roriw) 
                                         << 0xbU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_decode_is_roriw) 
                                         << 0xaU)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_decode_is_roriw) 
                                           << 9U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_decode_is_roriw) 
                                           << 8U)))) 
                                   | (((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_7_uop_decode_is_roriw) 
                                         << 7U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_6_uop_decode_is_roriw) 
                                                   << 6U)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_5_uop_decode_is_roriw) 
                                           << 5U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_4_uop_decode_is_roriw) 
                                           << 4U))) 
                                      | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_3_uop_decode_is_roriw) 
                                           << 3U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_2_uop_decode_is_roriw) 
                                           << 2U)) 
                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_1_uop_decode_is_roriw) 
                                             << 1U) 
                                            | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_0_uop_decode_is_roriw))))) 
                                  >> (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)))));
    bufp->chgBit(oldp+173,((1U & (((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_decode_is_bext) 
                                       << 0xfU) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_decode_is_bext) 
                                                   << 0xeU)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_decode_is_bext) 
                                         << 0xdU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_decode_is_bext) 
                                         << 0xcU))) 
                                    | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_decode_is_bext) 
                                         << 0xbU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_decode_is_bext) 
                                         << 0xaU)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_decode_is_bext) 
                                           << 9U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_decode_is_bext) 
                                           << 8U)))) 
                                   | (((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_7_uop_decode_is_bext) 
                                         << 7U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_6_uop_decode_is_bext) 
                                                   << 6U)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_5_uop_decode_is_bext) 
                                           << 5U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_4_uop_decode_is_bext) 
                                           << 4U))) 
                                      | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_3_uop_decode_is_bext) 
                                           << 3U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_2_uop_decode_is_bext) 
                                           << 2U)) 
                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_1_uop_decode_is_bext) 
                                             << 1U) 
                                            | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_0_uop_decode_is_bext))))) 
                                  >> (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)))));
    bufp->chgBit(oldp+174,((1U & (((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_decode_rd_is_fp) 
                                       << 0xfU) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_decode_rd_is_fp) 
                                                   << 0xeU)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_decode_rd_is_fp) 
                                         << 0xdU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_decode_rd_is_fp) 
                                         << 0xcU))) 
                                    | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_decode_rd_is_fp) 
                                         << 0xbU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_decode_rd_is_fp) 
                                         << 0xaU)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_decode_rd_is_fp) 
                                           << 9U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_decode_rd_is_fp) 
                                           << 8U)))) 
                                   | (((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_7_uop_decode_rd_is_fp) 
                                         << 7U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_6_uop_decode_rd_is_fp) 
                                                   << 6U)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_5_uop_decode_rd_is_fp) 
                                           << 5U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_4_uop_decode_rd_is_fp) 
                                           << 4U))) 
                                      | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_3_uop_decode_rd_is_fp) 
                                           << 3U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_2_uop_decode_rd_is_fp) 
                                           << 2U)) 
                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_1_uop_decode_rd_is_fp) 
                                             << 1U) 
                                            | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_0_uop_decode_rd_is_fp))))) 
                                  >> (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)))));
    bufp->chgBit(oldp+175,((1U & (((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_decode_rs1_is_vec) 
                                       << 0xfU) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_decode_rs1_is_vec) 
                                                   << 0xeU)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_decode_rs1_is_vec) 
                                         << 0xdU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_decode_rs1_is_vec) 
                                         << 0xcU))) 
                                    | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_decode_rs1_is_vec) 
                                         << 0xbU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_decode_rs1_is_vec) 
                                         << 0xaU)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_decode_rs1_is_vec) 
                                           << 9U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_decode_rs1_is_vec) 
                                           << 8U)))) 
                                   | (((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_7_uop_decode_rs1_is_vec) 
                                         << 7U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_6_uop_decode_rs1_is_vec) 
                                                   << 6U)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_5_uop_decode_rs1_is_vec) 
                                           << 5U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_4_uop_decode_rs1_is_vec) 
                                           << 4U))) 
                                      | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_3_uop_decode_rs1_is_vec) 
                                           << 3U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_2_uop_decode_rs1_is_vec) 
                                           << 2U)) 
                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_1_uop_decode_rs1_is_vec) 
                                             << 1U) 
                                            | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_0_uop_decode_rs1_is_vec))))) 
                                  >> (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)))));
    bufp->chgBit(oldp+176,((1U & (((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_decode_rd_is_vec) 
                                       << 0xfU) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_decode_rd_is_vec) 
                                                   << 0xeU)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_decode_rd_is_vec) 
                                         << 0xdU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_decode_rd_is_vec) 
                                         << 0xcU))) 
                                    | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_decode_rd_is_vec) 
                                         << 0xbU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_decode_rd_is_vec) 
                                         << 0xaU)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_decode_rd_is_vec) 
                                           << 9U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_decode_rd_is_vec) 
                                           << 8U)))) 
                                   | (((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_7_uop_decode_rd_is_vec) 
                                         << 7U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_6_uop_decode_rd_is_vec) 
                                                   << 6U)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_5_uop_decode_rd_is_vec) 
                                           << 5U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_4_uop_decode_rd_is_vec) 
                                           << 4U))) 
                                      | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_3_uop_decode_rd_is_vec) 
                                           << 3U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_2_uop_decode_rd_is_vec) 
                                           << 2U)) 
                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_1_uop_decode_rd_is_vec) 
                                             << 1U) 
                                            | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_0_uop_decode_rd_is_vec))))) 
                                  >> (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)))));
    __Vtemp_71[0U] = (IData)((((QData)((IData)(((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_7_uop_decode_vec_vs1) 
                                                  << 0xfU) 
                                                 | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_6_uop_decode_vec_vs1) 
                                                    << 0xaU)) 
                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_5_uop_decode_vec_vs1) 
                                                    << 5U) 
                                                   | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_4_uop_decode_vec_vs1))))) 
                               << 0x14U) | (QData)((IData)(
                                                           ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_3_uop_decode_vec_vs1) 
                                                              << 0xfU) 
                                                             | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_2_uop_decode_vec_vs1) 
                                                                << 0xaU)) 
                                                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_1_uop_decode_vec_vs1) 
                                                                << 5U) 
                                                               | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_0_uop_decode_vec_vs1)))))));
    __Vtemp_71[1U] = (((IData)((((QData)((IData)(((
                                                   ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_decode_vec_vs1) 
                                                    << 0xfU) 
                                                   | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_decode_vec_vs1) 
                                                      << 0xaU)) 
                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_decode_vec_vs1) 
                                                      << 5U) 
                                                     | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_decode_vec_vs1))))) 
                                 << 0x14U) | (QData)((IData)(
                                                             ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_decode_vec_vs1) 
                                                                << 0xfU) 
                                                               | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_decode_vec_vs1) 
                                                                  << 0xaU)) 
                                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_decode_vec_vs1) 
                                                                  << 5U) 
                                                                 | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_decode_vec_vs1))))))) 
                       << 8U) | (IData)(((((QData)((IData)(
                                                           ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_7_uop_decode_vec_vs1) 
                                                              << 0xfU) 
                                                             | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_6_uop_decode_vec_vs1) 
                                                                << 0xaU)) 
                                                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_5_uop_decode_vec_vs1) 
                                                                << 5U) 
                                                               | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_4_uop_decode_vec_vs1))))) 
                                           << 0x14U) 
                                          | (QData)((IData)(
                                                            ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_3_uop_decode_vec_vs1) 
                                                               << 0xfU) 
                                                              | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_2_uop_decode_vec_vs1) 
                                                                 << 0xaU)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_1_uop_decode_vec_vs1) 
                                                                 << 5U) 
                                                                | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_0_uop_decode_vec_vs1)))))) 
                                         >> 0x20U)));
    __Vtemp_71[2U] = (((IData)((((QData)((IData)(((
                                                   ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_decode_vec_vs1) 
                                                    << 0xfU) 
                                                   | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_decode_vec_vs1) 
                                                      << 0xaU)) 
                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_decode_vec_vs1) 
                                                      << 5U) 
                                                     | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_decode_vec_vs1))))) 
                                 << 0x14U) | (QData)((IData)(
                                                             ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_decode_vec_vs1) 
                                                                << 0xfU) 
                                                               | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_decode_vec_vs1) 
                                                                  << 0xaU)) 
                                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_decode_vec_vs1) 
                                                                  << 5U) 
                                                                 | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_decode_vec_vs1))))))) 
                       >> 0x18U) | ((IData)(((((QData)((IData)(
                                                               ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_decode_vec_vs1) 
                                                                  << 0xfU) 
                                                                 | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_decode_vec_vs1) 
                                                                    << 0xaU)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_decode_vec_vs1) 
                                                                    << 5U) 
                                                                   | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_decode_vec_vs1))))) 
                                               << 0x14U) 
                                              | (QData)((IData)(
                                                                ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_decode_vec_vs1) 
                                                                   << 0xfU) 
                                                                  | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_decode_vec_vs1) 
                                                                     << 0xaU)) 
                                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_decode_vec_vs1) 
                                                                     << 5U) 
                                                                    | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_decode_vec_vs1)))))) 
                                             >> 0x20U)) 
                                    << 8U));
    bufp->chgCData(oldp+177,(((0x4fU >= (0x7fU & ((IData)(5U) 
                                                  * (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr))))
                               ? (0x1fU & (((0U == 
                                             (0x1fU 
                                              & ((IData)(5U) 
                                                 * (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr))))
                                             ? 0U : 
                                            (__Vtemp_71[
                                             (((IData)(4U) 
                                               + (0x7fU 
                                                  & ((IData)(5U) 
                                                     * (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)))) 
                                              >> 5U)] 
                                             << ((IData)(0x20U) 
                                                 - 
                                                 (0x1fU 
                                                  & ((IData)(5U) 
                                                     * (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)))))) 
                                           | (__Vtemp_71[
                                              (3U & 
                                               (((IData)(5U) 
                                                 * (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)) 
                                                >> 5U))] 
                                              >> (0x1fU 
                                                  & ((IData)(5U) 
                                                     * (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr))))))
                               : 0U)),5);
    bufp->chgBit(oldp+178,((1U & (((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_decode_vec_vm) 
                                       << 0xfU) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_decode_vec_vm) 
                                                   << 0xeU)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_decode_vec_vm) 
                                         << 0xdU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_decode_vec_vm) 
                                         << 0xcU))) 
                                    | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_decode_vec_vm) 
                                         << 0xbU) | 
                                        ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_decode_vec_vm) 
                                         << 0xaU)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_decode_vec_vm) 
                                           << 9U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_decode_vec_vm) 
                                           << 8U)))) 
                                   | (((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_7_uop_decode_vec_vm) 
                                         << 7U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_6_uop_decode_vec_vm) 
                                                   << 6U)) 
                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_5_uop_decode_vec_vm) 
                                           << 5U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_4_uop_decode_vec_vm) 
                                           << 4U))) 
                                      | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_3_uop_decode_vec_vm) 
                                           << 3U) | 
                                          ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_2_uop_decode_vec_vm) 
                                           << 2U)) 
                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_1_uop_decode_vec_vm) 
                                             << 1U) 
                                            | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_0_uop_decode_vec_vm))))) 
                                  >> (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)))));
    __Vtemp_72[0U] = (IData)((((QData)((IData)(((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_7_uop_decode_vec_funct6) 
                                                  << 0x12U) 
                                                 | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_6_uop_decode_vec_funct6) 
                                                    << 0xcU)) 
                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_5_uop_decode_vec_funct6) 
                                                    << 6U) 
                                                   | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_4_uop_decode_vec_funct6))))) 
                               << 0x18U) | (QData)((IData)(
                                                           ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_3_uop_decode_vec_funct6) 
                                                              << 0x12U) 
                                                             | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_2_uop_decode_vec_funct6) 
                                                                << 0xcU)) 
                                                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_1_uop_decode_vec_funct6) 
                                                                << 6U) 
                                                               | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_0_uop_decode_vec_funct6)))))));
    __Vtemp_72[1U] = (((IData)((((QData)((IData)(((
                                                   ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_decode_vec_funct6) 
                                                    << 0x12U) 
                                                   | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_decode_vec_funct6) 
                                                      << 0xcU)) 
                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_decode_vec_funct6) 
                                                      << 6U) 
                                                     | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_decode_vec_funct6))))) 
                                 << 0x18U) | (QData)((IData)(
                                                             ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_decode_vec_funct6) 
                                                                << 0x12U) 
                                                               | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_decode_vec_funct6) 
                                                                  << 0xcU)) 
                                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_decode_vec_funct6) 
                                                                  << 6U) 
                                                                 | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_decode_vec_funct6))))))) 
                       << 0x10U) | (IData)(((((QData)((IData)(
                                                              ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_7_uop_decode_vec_funct6) 
                                                                 << 0x12U) 
                                                                | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_6_uop_decode_vec_funct6) 
                                                                   << 0xcU)) 
                                                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_5_uop_decode_vec_funct6) 
                                                                   << 6U) 
                                                                  | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_4_uop_decode_vec_funct6))))) 
                                              << 0x18U) 
                                             | (QData)((IData)(
                                                               ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_3_uop_decode_vec_funct6) 
                                                                  << 0x12U) 
                                                                 | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_2_uop_decode_vec_funct6) 
                                                                    << 0xcU)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_1_uop_decode_vec_funct6) 
                                                                    << 6U) 
                                                                   | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_0_uop_decode_vec_funct6)))))) 
                                            >> 0x20U)));
    __Vtemp_72[2U] = (((IData)((((QData)((IData)(((
                                                   ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_decode_vec_funct6) 
                                                    << 0x12U) 
                                                   | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_decode_vec_funct6) 
                                                      << 0xcU)) 
                                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_decode_vec_funct6) 
                                                      << 6U) 
                                                     | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_decode_vec_funct6))))) 
                                 << 0x18U) | (QData)((IData)(
                                                             ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_decode_vec_funct6) 
                                                                << 0x12U) 
                                                               | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_decode_vec_funct6) 
                                                                  << 0xcU)) 
                                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_decode_vec_funct6) 
                                                                  << 6U) 
                                                                 | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_decode_vec_funct6))))))) 
                       >> 0x10U) | ((IData)(((((QData)((IData)(
                                                               ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_15_uop_decode_vec_funct6) 
                                                                  << 0x12U) 
                                                                 | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_14_uop_decode_vec_funct6) 
                                                                    << 0xcU)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_13_uop_decode_vec_funct6) 
                                                                    << 6U) 
                                                                   | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_12_uop_decode_vec_funct6))))) 
                                               << 0x18U) 
                                              | (QData)((IData)(
                                                                ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_11_uop_decode_vec_funct6) 
                                                                   << 0x12U) 
                                                                  | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_10_uop_decode_vec_funct6) 
                                                                     << 0xcU)) 
                                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_9_uop_decode_vec_funct6) 
                                                                     << 6U) 
                                                                    | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__entries_8_uop_decode_vec_funct6)))))) 
                                             >> 0x20U)) 
                                    << 0x10U));
    bufp->chgCData(oldp+179,(((0x5fU >= (0x7fU & ((IData)(6U) 
                                                  * (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr))))
                               ? (0x3fU & (((0U == 
                                             (0x1fU 
                                              & ((IData)(6U) 
                                                 * (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr))))
                                             ? 0U : 
                                            (__Vtemp_72[
                                             (((IData)(5U) 
                                               + (0x7fU 
                                                  & ((IData)(6U) 
                                                     * (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)))) 
                                              >> 5U)] 
                                             << ((IData)(0x20U) 
                                                 - 
                                                 (0x1fU 
                                                  & ((IData)(6U) 
                                                     * (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)))))) 
                                           | (__Vtemp_72[
                                              (3U & 
                                               (((IData)(6U) 
                                                 * (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr)) 
                                                >> 5U))] 
                                              >> (0x1fU 
                                                  & ((IData)(6U) 
                                                     * (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecDispatchQueue__DOT__headPtr))))))
                               : 0U)),6);
    bufp->chgBit(oldp+180,(((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___vecDispatchQueue_io_deq_valid)) 
                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___int0_arb_io_in_0_ready))));
    bufp->chgBit(oldp+181,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_400) 
                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_0_uop_uop_is_predicted_taken)) 
                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_404) 
                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_1_uop_uop_is_predicted_taken)) 
                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_408) 
                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_2_uop_uop_is_predicted_taken)) 
                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_412) 
                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_3_uop_uop_is_predicted_taken)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_416) 
                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_4_uop_uop_is_predicted_taken)) 
                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_420) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_5_uop_uop_is_predicted_taken)) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_424) 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_6_uop_uop_is_predicted_taken)) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_428) 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_7_uop_uop_is_predicted_taken)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_432) 
                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_8_uop_uop_is_predicted_taken)) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_436) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_9_uop_uop_is_predicted_taken)) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_440) 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_10_uop_uop_is_predicted_taken)) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_444) 
                                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_11_uop_uop_is_predicted_taken)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_448) 
                                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_12_uop_uop_is_predicted_taken)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_452) 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_13_uop_uop_is_predicted_taken)) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_456) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_14_uop_uop_is_predicted_taken)) 
                                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_460) 
                                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_15_uop_uop_is_predicted_taken)))))))))))))))))));
    bufp->chgBit(oldp+182,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_400) 
                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_0_uop_decode_is_mul)) 
                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_404) 
                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_1_uop_decode_is_mul)) 
                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_408) 
                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_2_uop_decode_is_mul)) 
                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_412) 
                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_3_uop_decode_is_mul)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_416) 
                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_4_uop_decode_is_mul)) 
                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_420) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_5_uop_decode_is_mul)) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_424) 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_6_uop_decode_is_mul)) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_428) 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_7_uop_decode_is_mul)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_432) 
                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_8_uop_decode_is_mul)) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_436) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_9_uop_decode_is_mul)) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_440) 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_10_uop_decode_is_mul)) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_444) 
                                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_11_uop_decode_is_mul)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_448) 
                                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_12_uop_decode_is_mul)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_452) 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_13_uop_decode_is_mul)) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_456) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_14_uop_decode_is_mul)) 
                                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_460) 
                                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_15_uop_decode_is_mul)))))))))))))))))));
    bufp->chgBit(oldp+183,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_400) 
                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_0_uop_decode_is_mulh)) 
                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_404) 
                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_1_uop_decode_is_mulh)) 
                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_408) 
                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_2_uop_decode_is_mulh)) 
                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_412) 
                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_3_uop_decode_is_mulh)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_416) 
                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_4_uop_decode_is_mulh)) 
                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_420) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_5_uop_decode_is_mulh)) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_424) 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_6_uop_decode_is_mulh)) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_428) 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_7_uop_decode_is_mulh)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_432) 
                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_8_uop_decode_is_mulh)) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_436) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_9_uop_decode_is_mulh)) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_440) 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_10_uop_decode_is_mulh)) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_444) 
                                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_11_uop_decode_is_mulh)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_448) 
                                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_12_uop_decode_is_mulh)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_452) 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_13_uop_decode_is_mulh)) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_456) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_14_uop_decode_is_mulh)) 
                                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_460) 
                                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_15_uop_decode_is_mulh)))))))))))))))))));
    bufp->chgBit(oldp+184,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_400) 
                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_0_uop_decode_is_mulhsu)) 
                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_404) 
                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_1_uop_decode_is_mulhsu)) 
                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_408) 
                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_2_uop_decode_is_mulhsu)) 
                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_412) 
                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_3_uop_decode_is_mulhsu)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_416) 
                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_4_uop_decode_is_mulhsu)) 
                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_420) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_5_uop_decode_is_mulhsu)) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_424) 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_6_uop_decode_is_mulhsu)) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_428) 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_7_uop_decode_is_mulhsu)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_432) 
                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_8_uop_decode_is_mulhsu)) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_436) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_9_uop_decode_is_mulhsu)) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_440) 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_10_uop_decode_is_mulhsu)) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_444) 
                                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_11_uop_decode_is_mulhsu)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_448) 
                                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_12_uop_decode_is_mulhsu)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_452) 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_13_uop_decode_is_mulhsu)) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_456) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_14_uop_decode_is_mulhsu)) 
                                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_460) 
                                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_15_uop_decode_is_mulhsu)))))))))))))))))));
    bufp->chgBit(oldp+185,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_400) 
                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_0_uop_decode_is_mulhu)) 
                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_404) 
                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_1_uop_decode_is_mulhu)) 
                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_408) 
                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_2_uop_decode_is_mulhu)) 
                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_412) 
                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_3_uop_decode_is_mulhu)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_416) 
                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_4_uop_decode_is_mulhu)) 
                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_420) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_5_uop_decode_is_mulhu)) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_424) 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_6_uop_decode_is_mulhu)) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_428) 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_7_uop_decode_is_mulhu)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_432) 
                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_8_uop_decode_is_mulhu)) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_436) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_9_uop_decode_is_mulhu)) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_440) 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_10_uop_decode_is_mulhu)) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_444) 
                                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_11_uop_decode_is_mulhu)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_448) 
                                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_12_uop_decode_is_mulhu)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_452) 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_13_uop_decode_is_mulhu)) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_456) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_14_uop_decode_is_mulhu)) 
                                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_460) 
                                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_15_uop_decode_is_mulhu)))))))))))))))))));
    bufp->chgBit(oldp+186,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_400) 
                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_0_uop_decode_is_mulw)) 
                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_404) 
                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_1_uop_decode_is_mulw)) 
                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_408) 
                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_2_uop_decode_is_mulw)) 
                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_412) 
                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_3_uop_decode_is_mulw)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_416) 
                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_4_uop_decode_is_mulw)) 
                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_420) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_5_uop_decode_is_mulw)) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_424) 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_6_uop_decode_is_mulw)) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_428) 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_7_uop_decode_is_mulw)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_432) 
                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_8_uop_decode_is_mulw)) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_436) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_9_uop_decode_is_mulw)) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_440) 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_10_uop_decode_is_mulw)) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_444) 
                                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_11_uop_decode_is_mulw)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_448) 
                                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_12_uop_decode_is_mulw)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_452) 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_13_uop_decode_is_mulw)) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_456) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_14_uop_decode_is_mulw)) 
                                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_460) 
                                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_15_uop_decode_is_mulw)))))))))))))))))));
    bufp->chgBit(oldp+187,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_400) 
                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_0_uop_decode_is_rem)) 
                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_404) 
                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_1_uop_decode_is_rem)) 
                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_408) 
                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_2_uop_decode_is_rem)) 
                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_412) 
                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_3_uop_decode_is_rem)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_416) 
                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_4_uop_decode_is_rem)) 
                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_420) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_5_uop_decode_is_rem)) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_424) 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_6_uop_decode_is_rem)) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_428) 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_7_uop_decode_is_rem)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_432) 
                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_8_uop_decode_is_rem)) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_436) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_9_uop_decode_is_rem)) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_440) 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_10_uop_decode_is_rem)) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_444) 
                                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_11_uop_decode_is_rem)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_448) 
                                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_12_uop_decode_is_rem)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_452) 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_13_uop_decode_is_rem)) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_456) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_14_uop_decode_is_rem)) 
                                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_460) 
                                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_15_uop_decode_is_rem)))))))))))))))))));
    bufp->chgBit(oldp+188,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_400) 
                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_0_uop_decode_is_remu)) 
                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_404) 
                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_1_uop_decode_is_remu)) 
                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_408) 
                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_2_uop_decode_is_remu)) 
                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_412) 
                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_3_uop_decode_is_remu)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_416) 
                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_4_uop_decode_is_remu)) 
                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_420) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_5_uop_decode_is_remu)) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_424) 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_6_uop_decode_is_remu)) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_428) 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_7_uop_decode_is_remu)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_432) 
                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_8_uop_decode_is_remu)) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_436) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_9_uop_decode_is_remu)) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_440) 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_10_uop_decode_is_remu)) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_444) 
                                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_11_uop_decode_is_remu)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_448) 
                                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_12_uop_decode_is_remu)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_452) 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_13_uop_decode_is_remu)) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_456) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_14_uop_decode_is_remu)) 
                                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_460) 
                                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_15_uop_decode_is_remu)))))))))))))))))));
    bufp->chgBit(oldp+189,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_400) 
                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_0_uop_decode_is_divw)) 
                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_404) 
                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_1_uop_decode_is_divw)) 
                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_408) 
                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_2_uop_decode_is_divw)) 
                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_412) 
                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_3_uop_decode_is_divw)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_416) 
                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_4_uop_decode_is_divw)) 
                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_420) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_5_uop_decode_is_divw)) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_424) 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_6_uop_decode_is_divw)) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_428) 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_7_uop_decode_is_divw)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_432) 
                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_8_uop_decode_is_divw)) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_436) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_9_uop_decode_is_divw)) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_440) 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_10_uop_decode_is_divw)) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_444) 
                                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_11_uop_decode_is_divw)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_448) 
                                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_12_uop_decode_is_divw)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_452) 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_13_uop_decode_is_divw)) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_456) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_14_uop_decode_is_divw)) 
                                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_460) 
                                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_15_uop_decode_is_divw)))))))))))))))))));
    bufp->chgBit(oldp+190,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_400) 
                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_0_uop_decode_is_divuw)) 
                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_404) 
                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_1_uop_decode_is_divuw)) 
                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_408) 
                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_2_uop_decode_is_divuw)) 
                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_412) 
                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_3_uop_decode_is_divuw)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_416) 
                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_4_uop_decode_is_divuw)) 
                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_420) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_5_uop_decode_is_divuw)) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_424) 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_6_uop_decode_is_divuw)) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_428) 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_7_uop_decode_is_divuw)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_432) 
                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_8_uop_decode_is_divuw)) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_436) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_9_uop_decode_is_divuw)) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_440) 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_10_uop_decode_is_divuw)) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_444) 
                                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_11_uop_decode_is_divuw)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_448) 
                                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_12_uop_decode_is_divuw)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_452) 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_13_uop_decode_is_divuw)) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_456) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_14_uop_decode_is_divuw)) 
                                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_460) 
                                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_15_uop_decode_is_divuw)))))))))))))))))));
    bufp->chgBit(oldp+191,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_400) 
                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_0_uop_decode_is_remw)) 
                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_404) 
                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_1_uop_decode_is_remw)) 
                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_408) 
                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_2_uop_decode_is_remw)) 
                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_412) 
                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_3_uop_decode_is_remw)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_416) 
                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_4_uop_decode_is_remw)) 
                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_420) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_5_uop_decode_is_remw)) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_424) 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_6_uop_decode_is_remw)) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_428) 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_7_uop_decode_is_remw)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_432) 
                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_8_uop_decode_is_remw)) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_436) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_9_uop_decode_is_remw)) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_440) 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_10_uop_decode_is_remw)) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_444) 
                                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_11_uop_decode_is_remw)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_448) 
                                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_12_uop_decode_is_remw)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_452) 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_13_uop_decode_is_remw)) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_456) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_14_uop_decode_is_remw)) 
                                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_460) 
                                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_15_uop_decode_is_remw)))))))))))))))))));
    bufp->chgBit(oldp+192,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_400) 
                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_0_uop_decode_is_remuw)) 
                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_404) 
                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_1_uop_decode_is_remuw)) 
                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_408) 
                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_2_uop_decode_is_remuw)) 
                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_412) 
                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_3_uop_decode_is_remuw)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_416) 
                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_4_uop_decode_is_remuw)) 
                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_420) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_5_uop_decode_is_remuw)) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_424) 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_6_uop_decode_is_remuw)) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_428) 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_7_uop_decode_is_remuw)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_432) 
                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_8_uop_decode_is_remuw)) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_436) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_9_uop_decode_is_remuw)) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_440) 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_10_uop_decode_is_remuw)) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_444) 
                                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_11_uop_decode_is_remuw)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_448) 
                                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_12_uop_decode_is_remuw)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_452) 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_13_uop_decode_is_remuw)) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_456) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_14_uop_decode_is_remuw)) 
                                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_460) 
                                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_15_uop_decode_is_remuw)))))))))))))))))));
    bufp->chgCData(oldp+193,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_400)
                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_0_uop_decode_rd)
                                : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_404)
                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_1_uop_decode_rd)
                                           : 0U) | 
                                         (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_408)
                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_2_uop_decode_rd)
                                            : 0U) | 
                                          (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_412)
                                             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_3_uop_decode_rd)
                                             : 0U) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_416)
                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_4_uop_decode_rd)
                                                : 0U) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_420)
                                                   ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_5_uop_decode_rd)
                                                   : 0U) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_424)
                                                      ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_6_uop_decode_rd)
                                                      : 0U) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_428)
                                                         ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_7_uop_decode_rd)
                                                         : 0U) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_432)
                                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_8_uop_decode_rd)
                                                            : 0U) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_436)
                                                               ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_9_uop_decode_rd)
                                                               : 0U) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_440)
                                                                  ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_10_uop_decode_rd)
                                                                  : 0U) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_444)
                                                                     ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_11_uop_decode_rd)
                                                                     : 0U) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_448)
                                                                        ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_12_uop_decode_rd)
                                                                        : 0U) 
                                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_452)
                                                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_13_uop_decode_rd)
                                                                           : 0U) 
                                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_456)
                                                                              ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_14_uop_decode_rd)
                                                                              : 0U) 
                                                                            | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_460)
                                                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_15_uop_decode_rd)
                                                                                : 0U))))))))))))))))),5);
    bufp->chgCData(oldp+194,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_400)
                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_0_uop_decode_rs1)
                                : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_404)
                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_1_uop_decode_rs1)
                                           : 0U) | 
                                         (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_408)
                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_2_uop_decode_rs1)
                                            : 0U) | 
                                          (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_412)
                                             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_3_uop_decode_rs1)
                                             : 0U) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_416)
                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_4_uop_decode_rs1)
                                                : 0U) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_420)
                                                   ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_5_uop_decode_rs1)
                                                   : 0U) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_424)
                                                      ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_6_uop_decode_rs1)
                                                      : 0U) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_428)
                                                         ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_7_uop_decode_rs1)
                                                         : 0U) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_432)
                                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_8_uop_decode_rs1)
                                                            : 0U) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_436)
                                                               ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_9_uop_decode_rs1)
                                                               : 0U) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_440)
                                                                  ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_10_uop_decode_rs1)
                                                                  : 0U) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_444)
                                                                     ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_11_uop_decode_rs1)
                                                                     : 0U) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_448)
                                                                        ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_12_uop_decode_rs1)
                                                                        : 0U) 
                                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_452)
                                                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_13_uop_decode_rs1)
                                                                           : 0U) 
                                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_456)
                                                                              ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_14_uop_decode_rs1)
                                                                              : 0U) 
                                                                            | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_460)
                                                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_15_uop_decode_rs1)
                                                                                : 0U))))))))))))))))),5);
    bufp->chgBit(oldp+195,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_400) 
                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_0_uop_decode_rs1_is_vec)) 
                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_404) 
                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_1_uop_decode_rs1_is_vec)) 
                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_408) 
                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_2_uop_decode_rs1_is_vec)) 
                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_412) 
                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_3_uop_decode_rs1_is_vec)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_416) 
                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_4_uop_decode_rs1_is_vec)) 
                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_420) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_5_uop_decode_rs1_is_vec)) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_424) 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_6_uop_decode_rs1_is_vec)) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_428) 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_7_uop_decode_rs1_is_vec)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_432) 
                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_8_uop_decode_rs1_is_vec)) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_436) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_9_uop_decode_rs1_is_vec)) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_440) 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_10_uop_decode_rs1_is_vec)) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_444) 
                                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_11_uop_decode_rs1_is_vec)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_448) 
                                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_12_uop_decode_rs1_is_vec)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_452) 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_13_uop_decode_rs1_is_vec)) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_456) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_14_uop_decode_rs1_is_vec)) 
                                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_460) 
                                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_15_uop_decode_rs1_is_vec)))))))))))))))))));
    bufp->chgBit(oldp+196,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_400) 
                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_0_uop_decode_is_amx)) 
                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_404) 
                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_1_uop_decode_is_amx)) 
                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_408) 
                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_2_uop_decode_is_amx)) 
                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_412) 
                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_3_uop_decode_is_amx)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_416) 
                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_4_uop_decode_is_amx)) 
                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_420) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_5_uop_decode_is_amx)) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_424) 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_6_uop_decode_is_amx)) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_428) 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_7_uop_decode_is_amx)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_432) 
                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_8_uop_decode_is_amx)) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_436) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_9_uop_decode_is_amx)) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_440) 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_10_uop_decode_is_amx)) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_444) 
                                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_11_uop_decode_is_amx)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_448) 
                                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_12_uop_decode_is_amx)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_452) 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_13_uop_decode_is_amx)) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_456) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_14_uop_decode_is_amx)) 
                                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_460) 
                                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_15_uop_decode_is_amx)))))))))))))))))));
    bufp->chgBit(oldp+197,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_400) 
                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_0_uop_decode_is_vset)) 
                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_404) 
                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_1_uop_decode_is_vset)) 
                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_408) 
                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_2_uop_decode_is_vset)) 
                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_412) 
                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_3_uop_decode_is_vset)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_416) 
                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_4_uop_decode_is_vset)) 
                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_420) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_5_uop_decode_is_vset)) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_424) 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_6_uop_decode_is_vset)) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_428) 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_7_uop_decode_is_vset)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_432) 
                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_8_uop_decode_is_vset)) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_436) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_9_uop_decode_is_vset)) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_440) 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_10_uop_decode_is_vset)) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_444) 
                                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_11_uop_decode_is_vset)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_448) 
                                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_12_uop_decode_is_vset)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_452) 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_13_uop_decode_is_vset)) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_456) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_14_uop_decode_is_vset)) 
                                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_460) 
                                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_15_uop_decode_is_vset)))))))))))))))))));
    bufp->chgCData(oldp+198,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_400)
                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_0_uop_decode_vec_vs1)
                                : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_404)
                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_1_uop_decode_vec_vs1)
                                           : 0U) | 
                                         (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_408)
                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_2_uop_decode_vec_vs1)
                                            : 0U) | 
                                          (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_412)
                                             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_3_uop_decode_vec_vs1)
                                             : 0U) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_416)
                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_4_uop_decode_vec_vs1)
                                                : 0U) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_420)
                                                   ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_5_uop_decode_vec_vs1)
                                                   : 0U) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_424)
                                                      ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_6_uop_decode_vec_vs1)
                                                      : 0U) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_428)
                                                         ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_7_uop_decode_vec_vs1)
                                                         : 0U) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_432)
                                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_8_uop_decode_vec_vs1)
                                                            : 0U) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_436)
                                                               ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_9_uop_decode_vec_vs1)
                                                               : 0U) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_440)
                                                                  ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_10_uop_decode_vec_vs1)
                                                                  : 0U) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_444)
                                                                     ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_11_uop_decode_vec_vs1)
                                                                     : 0U) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_448)
                                                                        ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_12_uop_decode_vec_vs1)
                                                                        : 0U) 
                                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_452)
                                                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_13_uop_decode_vec_vs1)
                                                                           : 0U) 
                                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_456)
                                                                              ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_14_uop_decode_vec_vs1)
                                                                              : 0U) 
                                                                            | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_460)
                                                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_15_uop_decode_vec_vs1)
                                                                                : 0U))))))))))))))))),5);
    bufp->chgBit(oldp+199,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_400) 
                             & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_0_uop_decode_is_vec_mem)) 
                            | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_404) 
                                & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_1_uop_decode_is_vec_mem)) 
                               | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_408) 
                                   & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_2_uop_decode_is_vec_mem)) 
                                  | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_412) 
                                      & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_3_uop_decode_is_vec_mem)) 
                                     | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_416) 
                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_4_uop_decode_is_vec_mem)) 
                                        | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_420) 
                                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_5_uop_decode_is_vec_mem)) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_424) 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_6_uop_decode_is_vec_mem)) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_428) 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_7_uop_decode_is_vec_mem)) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_432) 
                                                     & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_8_uop_decode_is_vec_mem)) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_436) 
                                                        & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_9_uop_decode_is_vec_mem)) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_440) 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_10_uop_decode_is_vec_mem)) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_444) 
                                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_11_uop_decode_is_vec_mem)) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_448) 
                                                                 & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_12_uop_decode_is_vec_mem)) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_452) 
                                                                    & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_13_uop_decode_is_vec_mem)) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_456) 
                                                                       & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_14_uop_decode_is_vec_mem)) 
                                                                      | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_460) 
                                                                         & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_15_uop_decode_is_vec_mem)))))))))))))))))));
    bufp->chgCData(oldp+200,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_400)
                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_0_uop_decode_vec_funct6)
                                : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_404)
                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_1_uop_decode_vec_funct6)
                                           : 0U) | 
                                         (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_408)
                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_2_uop_decode_vec_funct6)
                                            : 0U) | 
                                          (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_412)
                                             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_3_uop_decode_vec_funct6)
                                             : 0U) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_416)
                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_4_uop_decode_vec_funct6)
                                                : 0U) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_420)
                                                   ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_5_uop_decode_vec_funct6)
                                                   : 0U) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_424)
                                                      ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_6_uop_decode_vec_funct6)
                                                      : 0U) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_428)
                                                         ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_7_uop_decode_vec_funct6)
                                                         : 0U) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_432)
                                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_8_uop_decode_vec_funct6)
                                                            : 0U) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_436)
                                                               ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_9_uop_decode_vec_funct6)
                                                               : 0U) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_440)
                                                                  ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_10_uop_decode_vec_funct6)
                                                                  : 0U) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_444)
                                                                     ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_11_uop_decode_vec_funct6)
                                                                     : 0U) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_448)
                                                                        ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_12_uop_decode_vec_funct6)
                                                                        : 0U) 
                                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_452)
                                                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_13_uop_decode_vec_funct6)
                                                                           : 0U) 
                                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_456)
                                                                              ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_14_uop_decode_vec_funct6)
                                                                              : 0U) 
                                                                            | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_460)
                                                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_15_uop_decode_vec_funct6)
                                                                                : 0U))))))))))))))))),6);
    bufp->chgCData(oldp+201,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_400)
                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_0_uop_decode_vec_simm5)
                                : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_404)
                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_1_uop_decode_vec_simm5)
                                           : 0U) | 
                                         (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_408)
                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_2_uop_decode_vec_simm5)
                                            : 0U) | 
                                          (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_412)
                                             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_3_uop_decode_vec_simm5)
                                             : 0U) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_416)
                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_4_uop_decode_vec_simm5)
                                                : 0U) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_420)
                                                   ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_5_uop_decode_vec_simm5)
                                                   : 0U) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_424)
                                                      ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_6_uop_decode_vec_simm5)
                                                      : 0U) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_428)
                                                         ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_7_uop_decode_vec_simm5)
                                                         : 0U) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_432)
                                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_8_uop_decode_vec_simm5)
                                                            : 0U) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_436)
                                                               ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_9_uop_decode_vec_simm5)
                                                               : 0U) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_440)
                                                                  ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_10_uop_decode_vec_simm5)
                                                                  : 0U) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_444)
                                                                     ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_11_uop_decode_vec_simm5)
                                                                     : 0U) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_448)
                                                                        ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_12_uop_decode_vec_simm5)
                                                                        : 0U) 
                                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_452)
                                                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_13_uop_decode_vec_simm5)
                                                                           : 0U) 
                                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_456)
                                                                              ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_14_uop_decode_vec_simm5)
                                                                              : 0U) 
                                                                            | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_460)
                                                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_15_uop_decode_vec_simm5)
                                                                                : 0U))))))))))))))))),5);
    bufp->chgCData(oldp+202,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_400)
                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_0_uop_psrs1)
                                : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_404)
                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_1_uop_psrs1)
                                           : 0U) | 
                                         (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_408)
                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_2_uop_psrs1)
                                            : 0U) | 
                                          (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_412)
                                             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_3_uop_psrs1)
                                             : 0U) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_416)
                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_4_uop_psrs1)
                                                : 0U) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_420)
                                                   ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_5_uop_psrs1)
                                                   : 0U) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_424)
                                                      ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_6_uop_psrs1)
                                                      : 0U) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_428)
                                                         ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_7_uop_psrs1)
                                                         : 0U) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_432)
                                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_8_uop_psrs1)
                                                            : 0U) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_436)
                                                               ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_9_uop_psrs1)
                                                               : 0U) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_440)
                                                                  ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_10_uop_psrs1)
                                                                  : 0U) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_444)
                                                                     ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_11_uop_psrs1)
                                                                     : 0U) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_448)
                                                                        ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_12_uop_psrs1)
                                                                        : 0U) 
                                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_452)
                                                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_13_uop_psrs1)
                                                                           : 0U) 
                                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_456)
                                                                              ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_14_uop_psrs1)
                                                                              : 0U) 
                                                                            | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_460)
                                                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_15_uop_psrs1)
                                                                                : 0U))))))))))))))))),8);
    bufp->chgCData(oldp+203,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_400)
                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_0_uop_psrs2)
                                : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_404)
                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_1_uop_psrs2)
                                           : 0U) | 
                                         (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_408)
                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_2_uop_psrs2)
                                            : 0U) | 
                                          (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_412)
                                             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_3_uop_psrs2)
                                             : 0U) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_416)
                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_4_uop_psrs2)
                                                : 0U) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_420)
                                                   ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_5_uop_psrs2)
                                                   : 0U) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_424)
                                                      ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_6_uop_psrs2)
                                                      : 0U) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_428)
                                                         ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_7_uop_psrs2)
                                                         : 0U) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_432)
                                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_8_uop_psrs2)
                                                            : 0U) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_436)
                                                               ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_9_uop_psrs2)
                                                               : 0U) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_440)
                                                                  ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_10_uop_psrs2)
                                                                  : 0U) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_444)
                                                                     ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_11_uop_psrs2)
                                                                     : 0U) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_448)
                                                                        ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_12_uop_psrs2)
                                                                        : 0U) 
                                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_452)
                                                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_13_uop_psrs2)
                                                                           : 0U) 
                                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_456)
                                                                              ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_14_uop_psrs2)
                                                                              : 0U) 
                                                                            | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_460)
                                                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_15_uop_psrs2)
                                                                                : 0U))))))))))))))))),8);
    bufp->chgCData(oldp+204,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_400)
                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_0_uop_psrs3)
                                : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_404)
                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_1_uop_psrs3)
                                           : 0U) | 
                                         (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_408)
                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_2_uop_psrs3)
                                            : 0U) | 
                                          (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_412)
                                             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_3_uop_psrs3)
                                             : 0U) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_416)
                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_4_uop_psrs3)
                                                : 0U) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_420)
                                                   ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_5_uop_psrs3)
                                                   : 0U) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_424)
                                                      ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_6_uop_psrs3)
                                                      : 0U) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_428)
                                                         ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_7_uop_psrs3)
                                                         : 0U) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_432)
                                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_8_uop_psrs3)
                                                            : 0U) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_436)
                                                               ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_9_uop_psrs3)
                                                               : 0U) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_440)
                                                                  ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_10_uop_psrs3)
                                                                  : 0U) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_444)
                                                                     ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_11_uop_psrs3)
                                                                     : 0U) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_448)
                                                                        ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_12_uop_psrs3)
                                                                        : 0U) 
                                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_452)
                                                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_13_uop_psrs3)
                                                                           : 0U) 
                                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_456)
                                                                              ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_14_uop_psrs3)
                                                                              : 0U) 
                                                                            | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_460)
                                                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_15_uop_psrs3)
                                                                                : 0U))))))))))))))))),8);
    bufp->chgCData(oldp+205,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_400)
                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_0_uop_pdest)
                                : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_404)
                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_1_uop_pdest)
                                           : 0U) | 
                                         (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_408)
                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_2_uop_pdest)
                                            : 0U) | 
                                          (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_412)
                                             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_3_uop_pdest)
                                             : 0U) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_416)
                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_4_uop_pdest)
                                                : 0U) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_420)
                                                   ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_5_uop_pdest)
                                                   : 0U) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_424)
                                                      ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_6_uop_pdest)
                                                      : 0U) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_428)
                                                         ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_7_uop_pdest)
                                                         : 0U) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_432)
                                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_8_uop_pdest)
                                                            : 0U) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_436)
                                                               ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_9_uop_pdest)
                                                               : 0U) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_440)
                                                                  ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_10_uop_pdest)
                                                                  : 0U) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_444)
                                                                     ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_11_uop_pdest)
                                                                     : 0U) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_448)
                                                                        ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_12_uop_pdest)
                                                                        : 0U) 
                                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_452)
                                                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_13_uop_pdest)
                                                                           : 0U) 
                                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_456)
                                                                              ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_14_uop_pdest)
                                                                              : 0U) 
                                                                            | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_460)
                                                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_15_uop_pdest)
                                                                                : 0U))))))))))))))))),8);
    bufp->chgCData(oldp+206,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_400)
                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_0_uop_robIdx)
                                : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_404)
                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_1_uop_robIdx)
                                           : 0U) | 
                                         (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_408)
                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_2_uop_robIdx)
                                            : 0U) | 
                                          (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_412)
                                             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_3_uop_robIdx)
                                             : 0U) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_416)
                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_4_uop_robIdx)
                                                : 0U) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_420)
                                                   ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_5_uop_robIdx)
                                                   : 0U) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_424)
                                                      ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_6_uop_robIdx)
                                                      : 0U) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_428)
                                                         ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_7_uop_robIdx)
                                                         : 0U) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_432)
                                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_8_uop_robIdx)
                                                            : 0U) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_436)
                                                               ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_9_uop_robIdx)
                                                               : 0U) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_440)
                                                                  ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_10_uop_robIdx)
                                                                  : 0U) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_444)
                                                                     ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_11_uop_robIdx)
                                                                     : 0U) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_448)
                                                                        ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_12_uop_robIdx)
                                                                        : 0U) 
                                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_452)
                                                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_13_uop_robIdx)
                                                                           : 0U) 
                                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_456)
                                                                              ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_14_uop_robIdx)
                                                                              : 0U) 
                                                                            | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_460)
                                                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_15_uop_robIdx)
                                                                                : 0U))))))))))))))))),7);
    bufp->chgBit(oldp+207,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_is_int_wb_2) 
                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__exec__DOT__r_wu_fp_val_2))));
    bufp->chgBit(oldp+208,(((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___exec_io_redirect_valid)) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch__DOT___io_vecOut_3_valid_T) 
                               & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch__DOT____VdfgRegularize_h97afacb5_0_14) 
                                  | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch__DOT__is_bru_3))))));
    bufp->chgBit(oldp+209,(((~ (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___exec_io_redirect_valid)) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch__DOT___io_vecOut_5_valid_T) 
                               & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch__DOT____VdfgRegularize_h97afacb5_0_12) 
                                  | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__dispatch__DOT__is_bru_5))))));
    bufp->chgCData(oldp+210,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_401)
                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_0_uop_psrs3)
                                : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_405)
                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_1_uop_psrs3)
                                           : 0U) | 
                                         (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_409)
                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_2_uop_psrs3)
                                            : 0U) | 
                                          (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_413)
                                             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_3_uop_psrs3)
                                             : 0U) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_417)
                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_4_uop_psrs3)
                                                : 0U) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_421)
                                                   ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_5_uop_psrs3)
                                                   : 0U) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_425)
                                                      ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_6_uop_psrs3)
                                                      : 0U) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_429)
                                                         ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_7_uop_psrs3)
                                                         : 0U) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_433)
                                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_8_uop_psrs3)
                                                            : 0U) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_437)
                                                               ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_9_uop_psrs3)
                                                               : 0U) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_441)
                                                                  ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_10_uop_psrs3)
                                                                  : 0U) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_445)
                                                                     ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_11_uop_psrs3)
                                                                     : 0U) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_449)
                                                                        ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_12_uop_psrs3)
                                                                        : 0U) 
                                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_453)
                                                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_13_uop_psrs3)
                                                                           : 0U) 
                                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_457)
                                                                              ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_14_uop_psrs3)
                                                                              : 0U) 
                                                                            | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_461)
                                                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_15_uop_psrs3)
                                                                                : 0U))))))))))))))))),8);
    bufp->chgCData(oldp+211,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_402)
                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_0_uop_psrs3)
                                : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_406)
                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_1_uop_psrs3)
                                           : 0U) | 
                                         (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_410)
                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_2_uop_psrs3)
                                            : 0U) | 
                                          (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_414)
                                             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_3_uop_psrs3)
                                             : 0U) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_418)
                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_4_uop_psrs3)
                                                : 0U) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_422)
                                                   ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_5_uop_psrs3)
                                                   : 0U) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_426)
                                                      ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_6_uop_psrs3)
                                                      : 0U) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_430)
                                                         ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_7_uop_psrs3)
                                                         : 0U) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_434)
                                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_8_uop_psrs3)
                                                            : 0U) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_438)
                                                               ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_9_uop_psrs3)
                                                               : 0U) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_442)
                                                                  ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_10_uop_psrs3)
                                                                  : 0U) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_446)
                                                                     ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_11_uop_psrs3)
                                                                     : 0U) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_450)
                                                                        ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_12_uop_psrs3)
                                                                        : 0U) 
                                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_454)
                                                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_13_uop_psrs3)
                                                                           : 0U) 
                                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_458)
                                                                              ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_14_uop_psrs3)
                                                                              : 0U) 
                                                                            | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_462)
                                                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_15_uop_psrs3)
                                                                                : 0U))))))))))))))))),8);
    bufp->chgCData(oldp+212,((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_403)
                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_0_uop_psrs3)
                                : 0U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_407)
                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_1_uop_psrs3)
                                           : 0U) | 
                                         (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_411)
                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_2_uop_psrs3)
                                            : 0U) | 
                                          (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_415)
                                             ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_3_uop_psrs3)
                                             : 0U) 
                                           | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_419)
                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_4_uop_psrs3)
                                                : 0U) 
                                              | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_423)
                                                   ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_5_uop_psrs3)
                                                   : 0U) 
                                                 | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_427)
                                                      ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_6_uop_psrs3)
                                                      : 0U) 
                                                    | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_431)
                                                         ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_7_uop_psrs3)
                                                         : 0U) 
                                                       | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_435)
                                                            ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_8_uop_psrs3)
                                                            : 0U) 
                                                          | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_439)
                                                               ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_9_uop_psrs3)
                                                               : 0U) 
                                                             | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_443)
                                                                  ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_10_uop_psrs3)
                                                                  : 0U) 
                                                                | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_447)
                                                                     ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_11_uop_psrs3)
                                                                     : 0U) 
                                                                   | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_451)
                                                                        ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_12_uop_psrs3)
                                                                        : 0U) 
                                                                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_455)
                                                                           ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_13_uop_psrs3)
                                                                           : 0U) 
                                                                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_459)
                                                                              ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_14_uop_psrs3)
                                                                              : 0U) 
                                                                            | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT____VdfgRegularize_hb3f26619_0_463)
                                                                                ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__intIq__DOT__entries_15_uop_psrs3)
                                                                                : 0U))))))))))))))))),8);
    bufp->chgBit(oldp+213,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___dispatch_io_memOut_4_valid) 
                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT____VdfgRegularize_h8e7c020d_0_19))));
    bufp->chgBit(oldp+214,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___dispatch_io_memOut_5_valid) 
                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT____VdfgRegularize_h8e7c020d_0_20))));
    bufp->chgSData(oldp+215,((((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_15_uop_decode_is_load) 
                                   | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_15_uop_decode_is_atomic) 
                                      | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_15_uop_decode_is_fload))) 
                                  << 0xfU) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_14_uop_decode_is_load) 
                                               | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_14_uop_decode_is_atomic) 
                                                  | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_14_uop_decode_is_fload))) 
                                              << 0xeU)) 
                                | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_13_uop_decode_is_load) 
                                     | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_13_uop_decode_is_atomic) 
                                        | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_13_uop_decode_is_fload))) 
                                    << 0xdU) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_12_uop_decode_is_load) 
                                                 | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_12_uop_decode_is_atomic) 
                                                    | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_12_uop_decode_is_fload))) 
                                                << 0xcU))) 
                               | (((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_11_uop_decode_is_load) 
                                     | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_11_uop_decode_is_atomic) 
                                        | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_11_uop_decode_is_fload))) 
                                    << 0xbU) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_10_uop_decode_is_load) 
                                                 | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_10_uop_decode_is_atomic) 
                                                    | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_10_uop_decode_is_fload))) 
                                                << 0xaU)) 
                                  | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_9_uop_decode_is_load) 
                                       | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_9_uop_decode_is_atomic) 
                                          | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_9_uop_decode_is_fload))) 
                                      << 9U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_8_uop_decode_is_load) 
                                                 | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_8_uop_decode_is_atomic) 
                                                    | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_8_uop_decode_is_fload))) 
                                                << 8U)))) 
                              | ((((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_7_uop_decode_is_load) 
                                     | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_7_uop_decode_is_atomic) 
                                        | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_7_uop_decode_is_fload))) 
                                    << 7U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_6_uop_decode_is_load) 
                                               | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_6_uop_decode_is_atomic) 
                                                  | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_6_uop_decode_is_fload))) 
                                              << 6U)) 
                                  | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_5_uop_decode_is_load) 
                                       | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_5_uop_decode_is_atomic) 
                                          | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_5_uop_decode_is_fload))) 
                                      << 5U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_4_uop_decode_is_load) 
                                                 | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_4_uop_decode_is_atomic) 
                                                    | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_4_uop_decode_is_fload))) 
                                                << 4U))) 
                                 | (((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_3_uop_decode_is_load) 
                                       | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_3_uop_decode_is_atomic) 
                                          | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_3_uop_decode_is_fload))) 
                                      << 3U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_2_uop_decode_is_load) 
                                                 | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_2_uop_decode_is_atomic) 
                                                    | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_2_uop_decode_is_fload))) 
                                                << 2U)) 
                                    | ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_1_uop_decode_is_load) 
                                         | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_1_uop_decode_is_atomic) 
                                            | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_1_uop_decode_is_fload))) 
                                        << 1U) | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_0_uop_decode_is_load) 
                                                  | ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_0_uop_decode_is_atomic) 
                                                     | (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__memIq__DOT__entries_0_uop_decode_is_fload)))))))),16);
    bufp->chgCData(oldp+216,((0xffU & (((0U == (0x1fU 
                                                & VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_0_decode_rs3), 3U)))
                                         ? 0U : (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rat__DOT__fpRat__DOT___GEN[
                                                 (((IData)(7U) 
                                                   + 
                                                   (0xffU 
                                                    & VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_0_decode_rs3), 3U))) 
                                                  >> 5U)] 
                                                 << 
                                                 ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_0_decode_rs3), 3U))))) 
                                       | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rat__DOT__fpRat__DOT___GEN[
                                          (7U & (VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_0_decode_rs3), 3U) 
                                                 >> 5U))] 
                                          >> (0x1fU 
                                              & VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_0_decode_rs3), 3U)))))),8);
    bufp->chgCData(oldp+217,(((0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_0_decode_rs3))
                               ? 0U : (0xffU & (((0U 
                                                  == 
                                                  (0x1fU 
                                                   & VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_0_decode_rs3), 3U)))
                                                  ? 0U
                                                  : 
                                                 (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rat__DOT__intRat__DOT___GEN[
                                                  (((IData)(7U) 
                                                    + 
                                                    (0xffU 
                                                     & VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_0_decode_rs3), 3U))) 
                                                   >> 5U)] 
                                                  << 
                                                  ((IData)(0x20U) 
                                                   - 
                                                   (0x1fU 
                                                    & VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_0_decode_rs3), 3U))))) 
                                                | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rat__DOT__intRat__DOT___GEN[
                                                   (7U 
                                                    & (VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_0_decode_rs3), 3U) 
                                                       >> 5U))] 
                                                   >> 
                                                   (0x1fU 
                                                    & VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_0_decode_rs3), 3U))))))),8);
    bufp->chgBit(oldp+218,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT____Vcellinp__rat__io_commitPorts_1_wen) 
                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___rob_io_commits_info_1_rfWen))));
    bufp->chgBit(oldp+219,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT____Vcellinp__rat__io_commitPorts_2_wen) 
                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___rob_io_commits_info_2_rfWen))));
    bufp->chgBit(oldp+220,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT____Vcellinp__rat__io_commitPorts_3_wen) 
                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___rob_io_commits_info_3_rfWen))));
    bufp->chgBit(oldp+221,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT____Vcellinp__rat__io_commitPorts_4_wen) 
                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___rob_io_commits_info_4_rfWen))));
    bufp->chgBit(oldp+222,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT____Vcellinp__rat__io_commitPorts_5_wen) 
                            & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___rob_io_commits_info_5_rfWen))));
    bufp->chgCData(oldp+223,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rat__DOT__intRat__DOT__snapshots__DOT___io_snapshots_132_T_1)
                               ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rat__DOT__intRat__DOT____Vcellinp__snapshots__io_enqData_31)
                               : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rat__DOT__intRat__DOT__snapshots__DOT__snapshots_132_31))),8);
    bufp->chgCData(oldp+224,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rat__DOT__intRat__DOT__snapshots__DOT___io_snapshots_133_T_1)
                               ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rat__DOT__intRat__DOT____Vcellinp__snapshots__io_enqData_31)
                               : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rat__DOT__intRat__DOT__snapshots__DOT__snapshots_133_31))),8);
    bufp->chgCData(oldp+225,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rat__DOT__intRat__DOT__snapshots__DOT___io_snapshots_192_T_1)
                               ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rat__DOT__intRat__DOT____Vcellinp__snapshots__io_enqData_31)
                               : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rat__DOT__intRat__DOT__snapshots__DOT__snapshots_192_31))),8);
    bufp->chgCData(oldp+226,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rat__DOT__intRat__DOT__snapshots__DOT___io_snapshots_204_T_1)
                               ? (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rat__DOT__intRat__DOT____Vcellinp__snapshots__io_enqData_31)
                               : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rat__DOT__intRat__DOT__snapshots__DOT__snapshots_204_31))),8);
    bufp->chgCData(oldp+227,((0xffU & (((0U == (0x1fU 
                                                & VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_0_decode_rs3), 3U)))
                                         ? 0U : (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rat__DOT__vecRat__DOT___GEN[
                                                 (((IData)(7U) 
                                                   + 
                                                   (0xffU 
                                                    & VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_0_decode_rs3), 3U))) 
                                                  >> 5U)] 
                                                 << 
                                                 ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_0_decode_rs3), 3U))))) 
                                       | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__rat__DOT__vecRat__DOT___GEN[
                                          (7U & (VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_0_decode_rs3), 3U) 
                                                 >> 5U))] 
                                          >> (0x1fU 
                                              & VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT___fusionDecoder_io_out_0_decode_rs3), 3U)))))),8);
    bufp->chgCData(oldp+228,((0xffU & (((0U == (0x1fU 
                                                & VL_SHIFTL_III(10,10,32, 
                                                                (0x7fU 
                                                                 & ((0x5fU 
                                                                     < (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecFreeList__DOT___ptr_T_3))
                                                                     ? 
                                                                    ((IData)(0x20U) 
                                                                     + (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecFreeList__DOT___ptr_T_3))
                                                                     : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecFreeList__DOT___ptr_T_3))), 3U)))
                                         ? 0U : (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecFreeList__DOT___GEN_5[
                                                 (((IData)(7U) 
                                                   + 
                                                   (0x3ffU 
                                                    & VL_SHIFTL_III(10,10,32, 
                                                                    (0x7fU 
                                                                     & ((0x5fU 
                                                                         < (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecFreeList__DOT___ptr_T_3))
                                                                         ? 
                                                                        ((IData)(0x20U) 
                                                                         + (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecFreeList__DOT___ptr_T_3))
                                                                         : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecFreeList__DOT___ptr_T_3))), 3U))) 
                                                  >> 5U)] 
                                                 << 
                                                 ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & VL_SHIFTL_III(10,10,32, 
                                                                   (0x7fU 
                                                                    & ((0x5fU 
                                                                        < (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecFreeList__DOT___ptr_T_3))
                                                                        ? 
                                                                       ((IData)(0x20U) 
                                                                        + (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecFreeList__DOT___ptr_T_3))
                                                                        : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecFreeList__DOT___ptr_T_3))), 3U))))) 
                                       | (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecFreeList__DOT___GEN_5[
                                          (0x1fU & 
                                           (VL_SHIFTL_III(10,10,32, 
                                                          (0x7fU 
                                                           & ((0x5fU 
                                                               < (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecFreeList__DOT___ptr_T_3))
                                                               ? 
                                                              ((IData)(0x20U) 
                                                               + (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecFreeList__DOT___ptr_T_3))
                                                               : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecFreeList__DOT___ptr_T_3))), 3U) 
                                            >> 5U))] 
                                          >> (0x1fU 
                                              & VL_SHIFTL_III(10,10,32, 
                                                              (0x7fU 
                                                               & ((0x5fU 
                                                                   < (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecFreeList__DOT___ptr_T_3))
                                                                   ? 
                                                                  ((IData)(0x20U) 
                                                                   + (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecFreeList__DOT___ptr_T_3))
                                                                   : (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__backend__DOT__vecFreeList__DOT___ptr_T_3))), 3U)))))),8);
    bufp->chgBit(oldp+229,((1U & (~ (IData)(vlSelfRef.reset)))));
    bufp->chgBit(oldp+230,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_0__DOT____VdfgRegularize_hb3eaaed7_0_0) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT___GEN_9) 
                               & (0U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT____Vcellinp__tage__io_providerIdx))))));
    bufp->chgBit(oldp+231,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_1__DOT____VdfgRegularize_h2fcbb930_0_0) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT___GEN_9) 
                               & (1U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT____Vcellinp__tage__io_providerIdx))))));
    bufp->chgCData(oldp+232,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_1__DOT____Vcellinp__us_ext__R1_en)
                               ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_1__DOT__us_ext__DOT__Memory
                              [vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_1__DOT__u_idx]
                               : 0U)),2);
    bufp->chgBit(oldp+233,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_1__DOT____Vcellinp__us_ext__R1_en) 
                            & (0U != vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_1__DOT__us_ext__DOT__Memory
                               [vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_1__DOT__u_idx]))));
    bufp->chgCData(oldp+234,((3U & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_1__DOT____Vcellinp__us_ext__R1_en)
                                      ? vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_1__DOT__us_ext__DOT__Memory
                                     [vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_1__DOT__u_idx]
                                      : 0U) - (IData)(1U)))),2);
    bufp->chgBit(oldp+235,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_2__DOT____VdfgRegularize_h95a91d27_0_0) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT___GEN_9) 
                               & (2U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT____Vcellinp__tage__io_providerIdx))))));
    bufp->chgBit(oldp+236,(((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT__tables_3__DOT____VdfgRegularize_he53ed2f5_0_0) 
                            & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT__tage__DOT___GEN_9) 
                               & (3U == (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu__DOT____Vcellinp__tage__io_providerIdx))))));
    bufp->chgCData(oldp+237,((0xfU & ((7U & ((3U & 
                                              ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu_skid__DOT__slot0_valid) 
                                               + (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__bpu_skid__DOT__slot1_valid))) 
                                             + (3U 
                                                & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ftq_skid__DOT__slot0_valid) 
                                                   + (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ftq_skid__DOT__slot1_valid))))) 
                                      + (3U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot0_valid) 
                                               + (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ifu_skid__DOT__slot1_valid)))))),4);
    __Vtemp_87[0U] = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_0_ppn);
    __Vtemp_87[1U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_1_ppn) 
                       << 0x14U) | (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_0_ppn 
                                            >> 0x20U)));
    __Vtemp_87[2U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_1_ppn) 
                       >> 0xcU) | ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_1_ppn 
                                            >> 0x20U)) 
                                   << 0x14U));
    __Vtemp_87[3U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_2_ppn) 
                       << 8U) | ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_1_ppn 
                                          >> 0x20U)) 
                                 >> 0xcU));
    __Vtemp_87[4U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_2_ppn) 
                       >> 0x18U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_3_ppn) 
                                     << 0x1cU) | ((IData)(
                                                          (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_2_ppn 
                                                           >> 0x20U)) 
                                                  << 8U)));
    __Vtemp_87[5U] = (((0xffU & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_3_ppn) 
                                 >> 4U)) | ((IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_2_ppn 
                                                     >> 0x20U)) 
                                            >> 0x18U)) 
                      | ((0xfffff00U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_3_ppn) 
                                        >> 4U)) | ((IData)(
                                                           (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_3_ppn 
                                                            >> 0x20U)) 
                                                   << 0x1cU)));
    __Vtemp_87[6U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_4_ppn) 
                       << 0x10U) | ((0xffU & ((IData)(
                                                      (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_3_ppn 
                                                       >> 0x20U)) 
                                              >> 4U)) 
                                    | (0xfffff00U & 
                                       ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_3_ppn 
                                                 >> 0x20U)) 
                                        >> 4U))));
    __Vtemp_87[7U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_4_ppn) 
                       >> 0x10U) | ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_4_ppn 
                                             >> 0x20U)) 
                                    << 0x10U));
    __Vtemp_87[8U] = (((0xfff0U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_5_ppn) 
                                   << 4U)) | ((IData)(
                                                      (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_4_ppn 
                                                       >> 0x20U)) 
                                              >> 0x10U)) 
                      | (0xffff0000U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_5_ppn) 
                                        << 4U)));
    __Vtemp_87[9U] = ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_5_ppn) 
                        >> 0x1cU) | (0xfff0U & ((IData)(
                                                        (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_5_ppn 
                                                         >> 0x20U)) 
                                                << 4U))) 
                      | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_6_ppn) 
                          << 0x18U) | (0xffff0000U 
                                       & ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_5_ppn 
                                                   >> 0x20U)) 
                                          << 4U))));
    __Vtemp_87[0xaU] = (((0xffffU & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_6_ppn) 
                                     >> 8U)) | ((IData)(
                                                        (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_5_ppn 
                                                         >> 0x20U)) 
                                                >> 0x1cU)) 
                        | ((0xff0000U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_6_ppn) 
                                         >> 8U)) | 
                           ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_6_ppn 
                                     >> 0x20U)) << 0x18U)));
    __Vtemp_87[0xbU] = (((0xf000U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_7_ppn) 
                                     << 0xcU)) | (0xffffU 
                                                  & ((IData)(
                                                             (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_6_ppn 
                                                              >> 0x20U)) 
                                                     >> 8U))) 
                        | ((0xff0000U & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_7_ppn) 
                                          << 0xcU) 
                                         | ((IData)(
                                                    (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_6_ppn 
                                                     >> 0x20U)) 
                                            >> 8U))) 
                           | (0xff000000U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_7_ppn) 
                                             << 0xcU))));
    __Vtemp_87[0xcU] = ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_7_ppn) 
                          >> 0x14U) | (0xf000U & ((IData)(
                                                          (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_7_ppn 
                                                           >> 0x20U)) 
                                                  << 0xcU))) 
                        | ((0xff0000U & ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_7_ppn 
                                                  >> 0x20U)) 
                                         << 0xcU)) 
                           | (0xff000000U & ((IData)(
                                                     (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_7_ppn 
                                                      >> 0x20U)) 
                                             << 0xcU))));
    __Vtemp_87[0xdU] = (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_8_ppn);
    __Vtemp_87[0xeU] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_9_ppn) 
                         << 0x14U) | (IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_8_ppn 
                                              >> 0x20U)));
    __Vtemp_87[0xfU] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_9_ppn) 
                         >> 0xcU) | ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_9_ppn 
                                              >> 0x20U)) 
                                     << 0x14U));
    __Vtemp_87[0x10U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_10_ppn) 
                          << 8U) | ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_9_ppn 
                                             >> 0x20U)) 
                                    >> 0xcU));
    __Vtemp_87[0x11U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_10_ppn) 
                          >> 0x18U) | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_11_ppn) 
                                        << 0x1cU) | 
                                       ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_10_ppn 
                                                 >> 0x20U)) 
                                        << 8U)));
    __Vtemp_87[0x12U] = (((0xffU & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_11_ppn) 
                                    >> 4U)) | ((IData)(
                                                       (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_10_ppn 
                                                        >> 0x20U)) 
                                               >> 0x18U)) 
                         | ((0xfffff00U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_11_ppn) 
                                           >> 4U)) 
                            | ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_11_ppn 
                                        >> 0x20U)) 
                               << 0x1cU)));
    __Vtemp_87[0x13U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_12_ppn) 
                          << 0x10U) | ((0xffU & ((IData)(
                                                         (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_11_ppn 
                                                          >> 0x20U)) 
                                                 >> 4U)) 
                                       | (0xfffff00U 
                                          & ((IData)(
                                                     (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_11_ppn 
                                                      >> 0x20U)) 
                                             >> 4U))));
    __Vtemp_87[0x14U] = (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_12_ppn) 
                          >> 0x10U) | ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_12_ppn 
                                                >> 0x20U)) 
                                       << 0x10U));
    __Vtemp_87[0x15U] = (((0xfff0U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_13_ppn) 
                                      << 4U)) | ((IData)(
                                                         (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_12_ppn 
                                                          >> 0x20U)) 
                                                 >> 0x10U)) 
                         | (0xffff0000U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_13_ppn) 
                                           << 4U)));
    __Vtemp_87[0x16U] = ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_13_ppn) 
                           >> 0x1cU) | (0xfff0U & ((IData)(
                                                           (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_13_ppn 
                                                            >> 0x20U)) 
                                                   << 4U))) 
                         | (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_14_ppn) 
                             << 0x18U) | (0xffff0000U 
                                          & ((IData)(
                                                     (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_13_ppn 
                                                      >> 0x20U)) 
                                             << 4U))));
    __Vtemp_87[0x17U] = (((0xffffU & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_14_ppn) 
                                      >> 8U)) | ((IData)(
                                                         (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_13_ppn 
                                                          >> 0x20U)) 
                                                 >> 0x1cU)) 
                         | ((0xff0000U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_14_ppn) 
                                          >> 8U)) | 
                            ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_14_ppn 
                                      >> 0x20U)) << 0x18U)));
    __Vtemp_87[0x18U] = (((0xf000U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_15_ppn) 
                                      << 0xcU)) | (0xffffU 
                                                   & ((IData)(
                                                              (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_14_ppn 
                                                               >> 0x20U)) 
                                                      >> 8U))) 
                         | ((0xff0000U & (((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_15_ppn) 
                                           << 0xcU) 
                                          | ((IData)(
                                                     (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_14_ppn 
                                                      >> 0x20U)) 
                                             >> 8U))) 
                            | (0xff000000U & ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_15_ppn) 
                                              << 0xcU))));
    __Vtemp_87[0x19U] = ((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_15_ppn) 
                           >> 0x14U) | (0xf000U & ((IData)(
                                                           (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_15_ppn 
                                                            >> 0x20U)) 
                                                   << 0xcU))) 
                         | ((0xff0000U & ((IData)((vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_15_ppn 
                                                   >> 0x20U)) 
                                          << 0xcU)) 
                            | (0xff000000U & ((IData)(
                                                      (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__tlb_15_ppn 
                                                       >> 0x20U)) 
                                              << 0xcU))));
    bufp->chgQData(oldp+238,(((((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT__io_hit_0)
                                 ? ((0x33fU >= (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT____VdfgRegularize_h9a05168d_0_1))
                                     ? (((QData)((IData)(
                                                         __Vtemp_87[
                                                         (((IData)(0x33U) 
                                                           + (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT____VdfgRegularize_h9a05168d_0_1)) 
                                                          >> 5U)])) 
                                         << ((0U == 
                                              (0x1fU 
                                               & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT____VdfgRegularize_h9a05168d_0_1)))
                                              ? 0x20U
                                              : ((IData)(0x40U) 
                                                 - 
                                                 (0x1fU 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT____VdfgRegularize_h9a05168d_0_1))))) 
                                        | (((0U == 
                                             (0x1fU 
                                              & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT____VdfgRegularize_h9a05168d_0_1)))
                                             ? 0ULL
                                             : ((QData)((IData)(
                                                                __Vtemp_87[
                                                                (((IData)(0x1fU) 
                                                                  + (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT____VdfgRegularize_h9a05168d_0_1)) 
                                                                 >> 5U)])) 
                                                << 
                                                ((IData)(0x20U) 
                                                 - 
                                                 (0x1fU 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT____VdfgRegularize_h9a05168d_0_1))))) 
                                           | ((QData)((IData)(
                                                              __Vtemp_87[
                                                              ((IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT____VdfgRegularize_h9a05168d_0_1) 
                                                               >> 5U)])) 
                                              >> (0x1fU 
                                                  & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__itlb__DOT____VdfgRegularize_h9a05168d_0_1)))))
                                     : 0ULL) : (vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ftq_skid__DOT__slot0_data_pc 
                                                >> 0xcU)) 
                               << 0xcU) | (QData)((IData)(
                                                          (0xfffU 
                                                           & (IData)(vlSelfRef.ZaqalSoCTop__DOT__core__DOT__frontend__DOT__ftq_skid__DOT__slot0_data_pc)))))),64);
}

void VZaqalSoCTop___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VZaqalSoCTop___024root__trace_cleanup\n"); );
    // Init
    VZaqalSoCTop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VZaqalSoCTop___024root*>(voidSelf);
    VZaqalSoCTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[6U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[7U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[8U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[9U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0xaU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0xbU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0xcU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0xdU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0xeU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0xfU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x10U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x11U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x12U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x13U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x14U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x15U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x16U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x17U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x18U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x19U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x1aU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x1bU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x1cU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x1dU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x1eU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x1fU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x20U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x21U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x22U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x23U] = 0U;
}
