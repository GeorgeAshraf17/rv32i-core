// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_bpred.h for the primary calling header

#include "Vtb_bpred__pch.h"

VlCoroutine Vtb_bpred___024root___eval_initial__TOP__Vtiming__0(Vtb_bpred___024root* vlSelf);
VlCoroutine Vtb_bpred___024root___eval_initial__TOP__Vtiming__1(Vtb_bpred___024root* vlSelf);

void Vtb_bpred___024root___eval_initial(Vtb_bpred___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bpred___024root___eval_initial\n"); );
    Vtb_bpred__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_bpred___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_bpred___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vtb_bpred___024root___eval_sample(Vtb_bpred___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bpred___024root___eval_sample\n"); );
    Vtb_bpred__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_bpred___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

bool Vtb_bpred___024root___eval_ico(Vtb_bpred___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bpred___024root___eval_ico\n"); );
    Vtb_bpred__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_bpred___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vtb_bpred___024root___timing_ready(Vtb_bpred___024root* vlSelf);
void Vtb_bpred___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_bpred___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vtb_bpred___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
void Vtb_bpred___024root___timing_resume(Vtb_bpred___024root* vlSelf);

bool Vtb_bpred___024root___eval_act(Vtb_bpred___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bpred___024root___eval_act\n"); );
    Vtb_bpred__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(
                                                            ((vlSelfRef.__Vnontrivs.__VdlySched.awaitingCurrentTime() 
                                                              << 2U) 
                                                             | ((((~ (::IData)(vlSelfRef.tb_bpred__DOT__rst_n)) 
                                                                  & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_bpred__DOT__rst_n__0)) 
                                                                 << 1U) 
                                                                | ((::IData)(vlSelfRef.tb_bpred__DOT__clk) 
                                                                   & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_bpred__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__tb_bpred__DOT__clk__0 
            = vlSelfRef.tb_bpred__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__tb_bpred__DOT__rst_n__0 
            = vlSelfRef.tb_bpred__DOT__rst_n;
    }
    Vtb_bpred___024root___timing_ready(vlSelf);
    Vtb_bpred___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_bpred___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtb_bpred___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtb_bpred___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vtb_bpred___024root___timing_resume(vlSelf);
        {
            // Inlined CFunc: _eval_body__act
            if ((((5ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _act_comb__TOP__0
                    vlSelfRef.tb_bpred__DOT__dut__DOT__upd_ok 
                        = ((::IData)(vlSelfRef.tb_bpred__DOT__update_en) 
                           & (0U == (3U & vlSelfRef.tb_bpred__DOT__update_target)));
                    if (((vlSelfRef.tb_bpred__DOT__dut__DOT__bht
                          [(0x0000003fU & (vlSelfRef.tb_bpred__DOT__fetch_pc 
                                           >> 2U))] 
                          >> 1U) & (vlSelfRef.tb_bpred__DOT__dut__DOT__vld
                                    [(0x0000003fU & 
                                      (vlSelfRef.tb_bpred__DOT__fetch_pc 
                                       >> 2U))] & (
                                                   (vlSelfRef.tb_bpred__DOT__fetch_pc 
                                                    >> 8U) 
                                                   == vlSelfRef.tb_bpred__DOT__dut__DOT__tag
                                                   [
                                                   (0x0000003fU 
                                                    & (vlSelfRef.tb_bpred__DOT__fetch_pc 
                                                       >> 2U))])))) {
                        vlSelfRef.tb_bpred__DOT__dut__DOT__pred_taken = 1U;
                        vlSelfRef.tb_bpred__DOT__dut__DOT__pred_target 
                            = vlSelfRef.tb_bpred__DOT__dut__DOT__tgt
                            [(0x0000003fU & (vlSelfRef.tb_bpred__DOT__fetch_pc 
                                             >> 2U))];
                    } else {
                        vlSelfRef.tb_bpred__DOT__dut__DOT__pred_taken = 0U;
                        vlSelfRef.tb_bpred__DOT__dut__DOT__pred_target 
                            = ((::IData)(4U) + vlSelfRef.tb_bpred__DOT__fetch_pc);
                    }
                }
            }
        }
    }
    return (__VactExecute);
}

bool Vtb_bpred___024root___eval_inact(Vtb_bpred___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bpred___024root___eval_inact\n"); );
    Vtb_bpred__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__Vnontrivs.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("tb\\tb_bpred.sv", 1, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vtb_bpred___024root___nba_sequent__TOP__0(Vtb_bpred___024root* vlSelf);
void Vtb_bpred___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vtb_bpred___024root___eval_nba(Vtb_bpred___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bpred___024root___eval_nba\n"); );
    Vtb_bpred__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtb_bpred___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((((3ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                Vtb_bpred___024root___nba_sequent__TOP__0(vlSelf);
            }
            if ((((5ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _nba_comb__TOP__0
                    vlSelfRef.tb_bpred__DOT__dut__DOT__upd_ok 
                        = ((::IData)(vlSelfRef.tb_bpred__DOT__update_en) 
                           & (0U == (3U & vlSelfRef.tb_bpred__DOT__update_target)));
                }
            }
            if ((((7ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _nba_comb__TOP__1
                    if (((vlSelfRef.tb_bpred__DOT__dut__DOT__bht
                          [(0x0000003fU & (vlSelfRef.tb_bpred__DOT__fetch_pc 
                                           >> 2U))] 
                          >> 1U) & (vlSelfRef.tb_bpred__DOT__dut__DOT__vld
                                    [(0x0000003fU & 
                                      (vlSelfRef.tb_bpred__DOT__fetch_pc 
                                       >> 2U))] & (
                                                   (vlSelfRef.tb_bpred__DOT__fetch_pc 
                                                    >> 8U) 
                                                   == vlSelfRef.tb_bpred__DOT__dut__DOT__tag
                                                   [
                                                   (0x0000003fU 
                                                    & (vlSelfRef.tb_bpred__DOT__fetch_pc 
                                                       >> 2U))])))) {
                        vlSelfRef.tb_bpred__DOT__dut__DOT__pred_taken = 1U;
                        vlSelfRef.tb_bpred__DOT__dut__DOT__pred_target 
                            = vlSelfRef.tb_bpred__DOT__dut__DOT__tgt
                            [(0x0000003fU & (vlSelfRef.tb_bpred__DOT__fetch_pc 
                                             >> 2U))];
                    } else {
                        vlSelfRef.tb_bpred__DOT__dut__DOT__pred_taken = 0U;
                        vlSelfRef.tb_bpred__DOT__dut__DOT__pred_target 
                            = ((::IData)(4U) + vlSelfRef.tb_bpred__DOT__fetch_pc);
                    }
                }
            }
        }
        Vtb_bpred___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vtb_bpred___024root___eval_obs(Vtb_bpred___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bpred___024root___eval_obs\n"); );
    Vtb_bpred__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtb_bpred___024root___eval_react(Vtb_bpred___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bpred___024root___eval_react\n"); );
    Vtb_bpred__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vtb_bpred___024root___eval_postponed(Vtb_bpred___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bpred___024root___eval_postponed\n"); );
    Vtb_bpred__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vtb_bpred___024root____VbeforeTrig_h263ec027__0(Vtb_bpred___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vtb_bpred___024root___eval_initial__TOP__Vtiming__0(Vtb_bpred___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bpred___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtb_bpred__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ tb_bpred__DOT__unnamedblk1_1__DOT____Vrepeat0;
    tb_bpred__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    ::CData/*0:0*/ __Vtask_tb_bpred__DOT__check__cond_1;
    __Vtask_tb_bpred__DOT__check__cond_1 = 0;
    ::CData/*0:0*/ __Vtask_tb_bpred__DOT__check__cond_3;
    __Vtask_tb_bpred__DOT__check__cond_3 = 0;
    ::IData/*31:0*/ __Vtask_tb_bpred__DOT__upd__pc_4;
    __Vtask_tb_bpred__DOT__upd__pc_4 = 0;
    ::CData/*0:0*/ __Vtask_tb_bpred__DOT__upd__taken_5;
    __Vtask_tb_bpred__DOT__upd__taken_5 = 0;
    ::IData/*31:0*/ __Vtask_tb_bpred__DOT__upd__tgt_6;
    __Vtask_tb_bpred__DOT__upd__tgt_6 = 0;
    ::CData/*0:0*/ __Vtask_tb_bpred__DOT__check__cond_8;
    __Vtask_tb_bpred__DOT__check__cond_8 = 0;
    ::CData/*0:0*/ __Vtask_tb_bpred__DOT__check__cond_10;
    __Vtask_tb_bpred__DOT__check__cond_10 = 0;
    ::CData/*0:0*/ __Vtask_tb_bpred__DOT__check__cond_12;
    __Vtask_tb_bpred__DOT__check__cond_12 = 0;
    ::IData/*31:0*/ __Vtask_tb_bpred__DOT__upd__pc_13;
    __Vtask_tb_bpred__DOT__upd__pc_13 = 0;
    ::CData/*0:0*/ __Vtask_tb_bpred__DOT__upd__taken_14;
    __Vtask_tb_bpred__DOT__upd__taken_14 = 0;
    ::IData/*31:0*/ __Vtask_tb_bpred__DOT__upd__tgt_15;
    __Vtask_tb_bpred__DOT__upd__tgt_15 = 0;
    ::CData/*0:0*/ __Vtask_tb_bpred__DOT__check__cond_17;
    __Vtask_tb_bpred__DOT__check__cond_17 = 0;
    ::IData/*31:0*/ __Vtask_tb_bpred__DOT__upd__pc_18;
    __Vtask_tb_bpred__DOT__upd__pc_18 = 0;
    ::CData/*0:0*/ __Vtask_tb_bpred__DOT__upd__taken_19;
    __Vtask_tb_bpred__DOT__upd__taken_19 = 0;
    ::IData/*31:0*/ __Vtask_tb_bpred__DOT__upd__tgt_20;
    __Vtask_tb_bpred__DOT__upd__tgt_20 = 0;
    ::CData/*0:0*/ __Vtask_tb_bpred__DOT__check__cond_22;
    __Vtask_tb_bpred__DOT__check__cond_22 = 0;
    ::IData/*31:0*/ __Vtask_tb_bpred__DOT__upd__pc_23;
    __Vtask_tb_bpred__DOT__upd__pc_23 = 0;
    ::CData/*0:0*/ __Vtask_tb_bpred__DOT__upd__taken_24;
    __Vtask_tb_bpred__DOT__upd__taken_24 = 0;
    ::IData/*31:0*/ __Vtask_tb_bpred__DOT__upd__tgt_25;
    __Vtask_tb_bpred__DOT__upd__tgt_25 = 0;
    ::CData/*0:0*/ __Vtask_tb_bpred__DOT__check__cond_27;
    __Vtask_tb_bpred__DOT__check__cond_27 = 0;
    ::CData/*0:0*/ __Vtask_tb_bpred__DOT__check__cond_29;
    __Vtask_tb_bpred__DOT__check__cond_29 = 0;
    ::IData/*31:0*/ __Vtask_tb_bpred__DOT__upd__pc_30;
    __Vtask_tb_bpred__DOT__upd__pc_30 = 0;
    ::CData/*0:0*/ __Vtask_tb_bpred__DOT__upd__taken_31;
    __Vtask_tb_bpred__DOT__upd__taken_31 = 0;
    ::IData/*31:0*/ __Vtask_tb_bpred__DOT__upd__tgt_32;
    __Vtask_tb_bpred__DOT__upd__tgt_32 = 0;
    ::CData/*0:0*/ __Vtask_tb_bpred__DOT__check__cond_34;
    __Vtask_tb_bpred__DOT__check__cond_34 = 0;
    ::CData/*0:0*/ __Vtask_tb_bpred__DOT__check__cond_36;
    __Vtask_tb_bpred__DOT__check__cond_36 = 0;
    ::IData/*31:0*/ __Vtask_tb_bpred__DOT__upd__pc_37;
    __Vtask_tb_bpred__DOT__upd__pc_37 = 0;
    ::CData/*0:0*/ __Vtask_tb_bpred__DOT__upd__taken_38;
    __Vtask_tb_bpred__DOT__upd__taken_38 = 0;
    ::IData/*31:0*/ __Vtask_tb_bpred__DOT__upd__tgt_39;
    __Vtask_tb_bpred__DOT__upd__tgt_39 = 0;
    ::CData/*0:0*/ __Vtask_tb_bpred__DOT__check__cond_41;
    __Vtask_tb_bpred__DOT__check__cond_41 = 0;
    ::IData/*31:0*/ __Vtask_tb_bpred__DOT__upd__pc_42;
    __Vtask_tb_bpred__DOT__upd__pc_42 = 0;
    ::CData/*0:0*/ __Vtask_tb_bpred__DOT__upd__taken_43;
    __Vtask_tb_bpred__DOT__upd__taken_43 = 0;
    ::IData/*31:0*/ __Vtask_tb_bpred__DOT__upd__tgt_44;
    __Vtask_tb_bpred__DOT__upd__tgt_44 = 0;
    ::CData/*0:0*/ __Vtask_tb_bpred__DOT__check__cond_46;
    __Vtask_tb_bpred__DOT__check__cond_46 = 0;
    ::IData/*31:0*/ __Vtask_tb_bpred__DOT__upd__pc_47;
    __Vtask_tb_bpred__DOT__upd__pc_47 = 0;
    ::CData/*0:0*/ __Vtask_tb_bpred__DOT__upd__taken_48;
    __Vtask_tb_bpred__DOT__upd__taken_48 = 0;
    ::IData/*31:0*/ __Vtask_tb_bpred__DOT__upd__tgt_49;
    __Vtask_tb_bpred__DOT__upd__tgt_49 = 0;
    ::CData/*0:0*/ __Vtask_tb_bpred__DOT__check__cond_51;
    __Vtask_tb_bpred__DOT__check__cond_51 = 0;
    ::CData/*0:0*/ __Vtask_tb_bpred__DOT__check__cond_53;
    __Vtask_tb_bpred__DOT__check__cond_53 = 0;
    ::IData/*31:0*/ __Vtask_tb_bpred__DOT__upd__pc_54;
    __Vtask_tb_bpred__DOT__upd__pc_54 = 0;
    ::CData/*0:0*/ __Vtask_tb_bpred__DOT__upd__taken_55;
    __Vtask_tb_bpred__DOT__upd__taken_55 = 0;
    ::IData/*31:0*/ __Vtask_tb_bpred__DOT__upd__tgt_56;
    __Vtask_tb_bpred__DOT__upd__tgt_56 = 0;
    ::CData/*0:0*/ __Vtask_tb_bpred__DOT__check__cond_58;
    __Vtask_tb_bpred__DOT__check__cond_58 = 0;
    ::CData/*0:0*/ __Vtask_tb_bpred__DOT__check__cond_60;
    __Vtask_tb_bpred__DOT__check__cond_60 = 0;
    ::CData/*0:0*/ __Vtask_tb_bpred__DOT__check__cond_62;
    __Vtask_tb_bpred__DOT__check__cond_62 = 0;
    ::IData/*31:0*/ __Vtask_tb_bpred__DOT__upd__pc_63;
    __Vtask_tb_bpred__DOT__upd__pc_63 = 0;
    ::CData/*0:0*/ __Vtask_tb_bpred__DOT__upd__taken_64;
    __Vtask_tb_bpred__DOT__upd__taken_64 = 0;
    ::IData/*31:0*/ __Vtask_tb_bpred__DOT__upd__tgt_65;
    __Vtask_tb_bpred__DOT__upd__tgt_65 = 0;
    ::CData/*0:0*/ __Vtask_tb_bpred__DOT__check__cond_67;
    __Vtask_tb_bpred__DOT__check__cond_67 = 0;
    ::CData/*0:0*/ __Vtask_tb_bpred__DOT__check__cond_69;
    __Vtask_tb_bpred__DOT__check__cond_69 = 0;
    ::IData/*31:0*/ __Vtask_tb_bpred__DOT__upd__pc_70;
    __Vtask_tb_bpred__DOT__upd__pc_70 = 0;
    ::CData/*0:0*/ __Vtask_tb_bpred__DOT__upd__taken_71;
    __Vtask_tb_bpred__DOT__upd__taken_71 = 0;
    ::IData/*31:0*/ __Vtask_tb_bpred__DOT__upd__tgt_72;
    __Vtask_tb_bpred__DOT__upd__tgt_72 = 0;
    ::CData/*0:0*/ __Vtask_tb_bpred__DOT__check__cond_74;
    __Vtask_tb_bpred__DOT__check__cond_74 = 0;
    // Body
    vlSelfRef.tb_bpred__DOT__update_en = 0U;
    vlSelfRef.tb_bpred__DOT__update_pc = 0U;
    vlSelfRef.tb_bpred__DOT__update_taken = 0U;
    vlSelfRef.tb_bpred__DOT__update_target = 0U;
    vlSelfRef.tb_bpred__DOT__fetch_pc = 0x00000040U;
    tb_bpred__DOT__unnamedblk1_1__DOT____Vrepeat0 = 3U;
    while (VL_LTS_III(32, 0U, tb_bpred__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vtb_bpred___024root____VbeforeTrig_h263ec027__0(vlSelf, 
                                                        "@(posedge tb_bpred.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h263ec027__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_bpred.clk)", 
                                                                         "tb\\tb_bpred.sv", 
                                                                         22);
        tb_bpred__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (tb_bpred__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (::IData)(1U));
    }
    vlSelfRef.tb_bpred__DOT__rst_n = 1U;
    Vtb_bpred___024root____VbeforeTrig_h263ec027__0(vlSelf, 
                                                    "@(posedge tb_bpred.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h263ec027__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_bpred.clk)", 
                                                                     "tb\\tb_bpred.sv", 
                                                                     22);
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tb\\tb_bpred.sv", 
                                                     22);
    __Vtask_tb_bpred__DOT__check__cond_1 = (1U & (~ (::IData)(vlSelfRef.tb_bpred__DOT__dut__DOT__pred_taken)));
    vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_0 = "invalid entry -> not taken"s;
    if (__Vtask_tb_bpred__DOT__check__cond_1) {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_0));
    } else {
        vlSelfRef.tb_bpred__DOT__errors = ((::IData)(1U) 
                                           + vlSelfRef.tb_bpred__DOT__errors);
        VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_0));
    }
    __Vtask_tb_bpred__DOT__check__cond_3 = (0x00000044U 
                                            == vlSelfRef.tb_bpred__DOT__dut__DOT__pred_target);
    vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_2 = "invalid entry -> target = pc+4"s;
    if (__Vtask_tb_bpred__DOT__check__cond_3) {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_2));
    } else {
        vlSelfRef.tb_bpred__DOT__errors = ((::IData)(1U) 
                                           + vlSelfRef.tb_bpred__DOT__errors);
        VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_2));
    }
    __Vtask_tb_bpred__DOT__upd__tgt_6 = 0x00000080U;
    __Vtask_tb_bpred__DOT__upd__taken_5 = 1U;
    __Vtask_tb_bpred__DOT__upd__pc_4 = 0x00000040U;
    vlSelfRef.tb_bpred__DOT__update_en = 1U;
    vlSelfRef.tb_bpred__DOT__update_pc = __Vtask_tb_bpred__DOT__upd__pc_4;
    vlSelfRef.tb_bpred__DOT__update_taken = __Vtask_tb_bpred__DOT__upd__taken_5;
    vlSelfRef.tb_bpred__DOT__update_target = __Vtask_tb_bpred__DOT__upd__tgt_6;
    Vtb_bpred___024root____VbeforeTrig_h263ec027__0(vlSelf, 
                                                    "@(posedge tb_bpred.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h263ec027__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_bpred.clk)", 
                                                                     "tb\\tb_bpred.sv", 
                                                                     15);
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tb\\tb_bpred.sv", 
                                                     15);
    vlSelfRef.tb_bpred__DOT__update_en = 0U;
    vlSelfRef.tb_bpred__DOT__fetch_pc = 0x00000040U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tb\\tb_bpred.sv", 
                                                     26);
    __Vtask_tb_bpred__DOT__check__cond_8 = (2U == vlSelfRef.tb_bpred__DOT__dut__DOT__bht[16U]);
    vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_7 = "first taken allocates BHT=10"s;
    if (__Vtask_tb_bpred__DOT__check__cond_8) {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_7));
    } else {
        vlSelfRef.tb_bpred__DOT__errors = ((::IData)(1U) 
                                           + vlSelfRef.tb_bpred__DOT__errors);
        VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_7));
    }
    __Vtask_tb_bpred__DOT__check__cond_10 = vlSelfRef.tb_bpred__DOT__dut__DOT__pred_taken;
    vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_9 = "hit + BHT>=2 -> predict taken"s;
    if (__Vtask_tb_bpred__DOT__check__cond_10) {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_9));
    } else {
        vlSelfRef.tb_bpred__DOT__errors = ((::IData)(1U) 
                                           + vlSelfRef.tb_bpred__DOT__errors);
        VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_9));
    }
    __Vtask_tb_bpred__DOT__check__cond_12 = (0x00000080U 
                                             == vlSelfRef.tb_bpred__DOT__dut__DOT__pred_target);
    vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_11 = "BTB returns stored target"s;
    if (__Vtask_tb_bpred__DOT__check__cond_12) {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_11));
    } else {
        vlSelfRef.tb_bpred__DOT__errors = ((::IData)(1U) 
                                           + vlSelfRef.tb_bpred__DOT__errors);
        VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_11));
    }
    __Vtask_tb_bpred__DOT__upd__tgt_15 = 0x00000080U;
    __Vtask_tb_bpred__DOT__upd__taken_14 = 1U;
    __Vtask_tb_bpred__DOT__upd__pc_13 = 0x00000040U;
    vlSelfRef.tb_bpred__DOT__update_en = 1U;
    vlSelfRef.tb_bpred__DOT__update_pc = __Vtask_tb_bpred__DOT__upd__pc_13;
    vlSelfRef.tb_bpred__DOT__update_taken = __Vtask_tb_bpred__DOT__upd__taken_14;
    vlSelfRef.tb_bpred__DOT__update_target = __Vtask_tb_bpred__DOT__upd__tgt_15;
    Vtb_bpred___024root____VbeforeTrig_h263ec027__0(vlSelf, 
                                                    "@(posedge tb_bpred.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h263ec027__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_bpred.clk)", 
                                                                     "tb\\tb_bpred.sv", 
                                                                     15);
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tb\\tb_bpred.sv", 
                                                     15);
    vlSelfRef.tb_bpred__DOT__update_en = 0U;
    __Vtask_tb_bpred__DOT__check__cond_17 = (3U == vlSelfRef.tb_bpred__DOT__dut__DOT__bht[16U]);
    vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_16 = "taken: 10->11"s;
    if (__Vtask_tb_bpred__DOT__check__cond_17) {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_16));
    } else {
        vlSelfRef.tb_bpred__DOT__errors = ((::IData)(1U) 
                                           + vlSelfRef.tb_bpred__DOT__errors);
        VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_16));
    }
    __Vtask_tb_bpred__DOT__upd__tgt_20 = 0x00000080U;
    __Vtask_tb_bpred__DOT__upd__taken_19 = 1U;
    __Vtask_tb_bpred__DOT__upd__pc_18 = 0x00000040U;
    vlSelfRef.tb_bpred__DOT__update_en = 1U;
    vlSelfRef.tb_bpred__DOT__update_pc = __Vtask_tb_bpred__DOT__upd__pc_18;
    vlSelfRef.tb_bpred__DOT__update_taken = __Vtask_tb_bpred__DOT__upd__taken_19;
    vlSelfRef.tb_bpred__DOT__update_target = __Vtask_tb_bpred__DOT__upd__tgt_20;
    Vtb_bpred___024root____VbeforeTrig_h263ec027__0(vlSelf, 
                                                    "@(posedge tb_bpred.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h263ec027__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_bpred.clk)", 
                                                                     "tb\\tb_bpred.sv", 
                                                                     15);
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tb\\tb_bpred.sv", 
                                                     15);
    vlSelfRef.tb_bpred__DOT__update_en = 0U;
    __Vtask_tb_bpred__DOT__check__cond_22 = (3U == vlSelfRef.tb_bpred__DOT__dut__DOT__bht[16U]);
    vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_21 = "taken: saturates at 11"s;
    if (__Vtask_tb_bpred__DOT__check__cond_22) {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_21));
    } else {
        vlSelfRef.tb_bpred__DOT__errors = ((::IData)(1U) 
                                           + vlSelfRef.tb_bpred__DOT__errors);
        VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_21));
    }
    __Vtask_tb_bpred__DOT__upd__tgt_25 = 0x00000080U;
    __Vtask_tb_bpred__DOT__upd__taken_24 = 0U;
    __Vtask_tb_bpred__DOT__upd__pc_23 = 0x00000040U;
    vlSelfRef.tb_bpred__DOT__update_en = 1U;
    vlSelfRef.tb_bpred__DOT__update_pc = __Vtask_tb_bpred__DOT__upd__pc_23;
    vlSelfRef.tb_bpred__DOT__update_taken = __Vtask_tb_bpred__DOT__upd__taken_24;
    vlSelfRef.tb_bpred__DOT__update_target = __Vtask_tb_bpred__DOT__upd__tgt_25;
    Vtb_bpred___024root____VbeforeTrig_h263ec027__0(vlSelf, 
                                                    "@(posedge tb_bpred.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h263ec027__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_bpred.clk)", 
                                                                     "tb\\tb_bpred.sv", 
                                                                     15);
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tb\\tb_bpred.sv", 
                                                     15);
    vlSelfRef.tb_bpred__DOT__update_en = 0U;
    __Vtask_tb_bpred__DOT__check__cond_27 = (2U == vlSelfRef.tb_bpred__DOT__dut__DOT__bht[16U]);
    vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_26 = "not-taken: 11->10"s;
    if (__Vtask_tb_bpred__DOT__check__cond_27) {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_26));
    } else {
        vlSelfRef.tb_bpred__DOT__errors = ((::IData)(1U) 
                                           + vlSelfRef.tb_bpred__DOT__errors);
        VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_26));
    }
    vlSelfRef.tb_bpred__DOT__fetch_pc = 0x00000040U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tb\\tb_bpred.sv", 
                                                     34);
    __Vtask_tb_bpred__DOT__check__cond_29 = vlSelfRef.tb_bpred__DOT__dut__DOT__pred_taken;
    vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_28 = "10 still predicts taken"s;
    if (__Vtask_tb_bpred__DOT__check__cond_29) {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_28));
    } else {
        vlSelfRef.tb_bpred__DOT__errors = ((::IData)(1U) 
                                           + vlSelfRef.tb_bpred__DOT__errors);
        VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_28));
    }
    __Vtask_tb_bpred__DOT__upd__tgt_32 = 0x00000080U;
    __Vtask_tb_bpred__DOT__upd__taken_31 = 0U;
    __Vtask_tb_bpred__DOT__upd__pc_30 = 0x00000040U;
    vlSelfRef.tb_bpred__DOT__update_en = 1U;
    vlSelfRef.tb_bpred__DOT__update_pc = __Vtask_tb_bpred__DOT__upd__pc_30;
    vlSelfRef.tb_bpred__DOT__update_taken = __Vtask_tb_bpred__DOT__upd__taken_31;
    vlSelfRef.tb_bpred__DOT__update_target = __Vtask_tb_bpred__DOT__upd__tgt_32;
    Vtb_bpred___024root____VbeforeTrig_h263ec027__0(vlSelf, 
                                                    "@(posedge tb_bpred.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h263ec027__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_bpred.clk)", 
                                                                     "tb\\tb_bpred.sv", 
                                                                     15);
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tb\\tb_bpred.sv", 
                                                     15);
    vlSelfRef.tb_bpred__DOT__update_en = 0U;
    __Vtask_tb_bpred__DOT__check__cond_34 = (1U == vlSelfRef.tb_bpred__DOT__dut__DOT__bht[16U]);
    vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_33 = "not-taken: 10->01"s;
    if (__Vtask_tb_bpred__DOT__check__cond_34) {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_33));
    } else {
        vlSelfRef.tb_bpred__DOT__errors = ((::IData)(1U) 
                                           + vlSelfRef.tb_bpred__DOT__errors);
        VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_33));
    }
    vlSelfRef.tb_bpred__DOT__fetch_pc = 0x00000040U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tb\\tb_bpred.sv", 
                                                     36);
    __Vtask_tb_bpred__DOT__check__cond_36 = (1U & (~ (::IData)(vlSelfRef.tb_bpred__DOT__dut__DOT__pred_taken)));
    vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_35 = "01 predicts not taken"s;
    if (__Vtask_tb_bpred__DOT__check__cond_36) {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_35));
    } else {
        vlSelfRef.tb_bpred__DOT__errors = ((::IData)(1U) 
                                           + vlSelfRef.tb_bpred__DOT__errors);
        VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_35));
    }
    __Vtask_tb_bpred__DOT__upd__tgt_39 = 0x00000080U;
    __Vtask_tb_bpred__DOT__upd__taken_38 = 0U;
    __Vtask_tb_bpred__DOT__upd__pc_37 = 0x00000040U;
    vlSelfRef.tb_bpred__DOT__update_en = 1U;
    vlSelfRef.tb_bpred__DOT__update_pc = __Vtask_tb_bpred__DOT__upd__pc_37;
    vlSelfRef.tb_bpred__DOT__update_taken = __Vtask_tb_bpred__DOT__upd__taken_38;
    vlSelfRef.tb_bpred__DOT__update_target = __Vtask_tb_bpred__DOT__upd__tgt_39;
    Vtb_bpred___024root____VbeforeTrig_h263ec027__0(vlSelf, 
                                                    "@(posedge tb_bpred.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h263ec027__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_bpred.clk)", 
                                                                     "tb\\tb_bpred.sv", 
                                                                     15);
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tb\\tb_bpred.sv", 
                                                     15);
    vlSelfRef.tb_bpred__DOT__update_en = 0U;
    __Vtask_tb_bpred__DOT__check__cond_41 = (0U == vlSelfRef.tb_bpred__DOT__dut__DOT__bht[16U]);
    vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_40 = "not-taken: 01->00"s;
    if (__Vtask_tb_bpred__DOT__check__cond_41) {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_40));
    } else {
        vlSelfRef.tb_bpred__DOT__errors = ((::IData)(1U) 
                                           + vlSelfRef.tb_bpred__DOT__errors);
        VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_40));
    }
    __Vtask_tb_bpred__DOT__upd__tgt_44 = 0x00000080U;
    __Vtask_tb_bpred__DOT__upd__taken_43 = 0U;
    __Vtask_tb_bpred__DOT__upd__pc_42 = 0x00000040U;
    vlSelfRef.tb_bpred__DOT__update_en = 1U;
    vlSelfRef.tb_bpred__DOT__update_pc = __Vtask_tb_bpred__DOT__upd__pc_42;
    vlSelfRef.tb_bpred__DOT__update_taken = __Vtask_tb_bpred__DOT__upd__taken_43;
    vlSelfRef.tb_bpred__DOT__update_target = __Vtask_tb_bpred__DOT__upd__tgt_44;
    Vtb_bpred___024root____VbeforeTrig_h263ec027__0(vlSelf, 
                                                    "@(posedge tb_bpred.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h263ec027__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_bpred.clk)", 
                                                                     "tb\\tb_bpred.sv", 
                                                                     15);
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tb\\tb_bpred.sv", 
                                                     15);
    vlSelfRef.tb_bpred__DOT__update_en = 0U;
    __Vtask_tb_bpred__DOT__check__cond_46 = (0U == vlSelfRef.tb_bpred__DOT__dut__DOT__bht[16U]);
    vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_45 = "not-taken: saturates at 00"s;
    if (__Vtask_tb_bpred__DOT__check__cond_46) {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_45));
    } else {
        vlSelfRef.tb_bpred__DOT__errors = ((::IData)(1U) 
                                           + vlSelfRef.tb_bpred__DOT__errors);
        VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_45));
    }
    __Vtask_tb_bpred__DOT__upd__tgt_49 = 0x00000090U;
    __Vtask_tb_bpred__DOT__upd__taken_48 = 1U;
    __Vtask_tb_bpred__DOT__upd__pc_47 = 0x00000040U;
    vlSelfRef.tb_bpred__DOT__update_en = 1U;
    vlSelfRef.tb_bpred__DOT__update_pc = __Vtask_tb_bpred__DOT__upd__pc_47;
    vlSelfRef.tb_bpred__DOT__update_taken = __Vtask_tb_bpred__DOT__upd__taken_48;
    vlSelfRef.tb_bpred__DOT__update_target = __Vtask_tb_bpred__DOT__upd__tgt_49;
    Vtb_bpred___024root____VbeforeTrig_h263ec027__0(vlSelf, 
                                                    "@(posedge tb_bpred.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h263ec027__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_bpred.clk)", 
                                                                     "tb\\tb_bpred.sv", 
                                                                     15);
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tb\\tb_bpred.sv", 
                                                     15);
    vlSelfRef.tb_bpred__DOT__update_en = 0U;
    __Vtask_tb_bpred__DOT__check__cond_51 = (1U == vlSelfRef.tb_bpred__DOT__dut__DOT__bht[16U]);
    vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_50 = "taken: 00->01"s;
    if (__Vtask_tb_bpred__DOT__check__cond_51) {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_50));
    } else {
        vlSelfRef.tb_bpred__DOT__errors = ((::IData)(1U) 
                                           + vlSelfRef.tb_bpred__DOT__errors);
        VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_50));
    }
    __Vtask_tb_bpred__DOT__check__cond_53 = (0x00000090U 
                                             == vlSelfRef.tb_bpred__DOT__dut__DOT__tgt[16U]);
    vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_52 = "taken updates BTB target"s;
    if (__Vtask_tb_bpred__DOT__check__cond_53) {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_52));
    } else {
        vlSelfRef.tb_bpred__DOT__errors = ((::IData)(1U) 
                                           + vlSelfRef.tb_bpred__DOT__errors);
        VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_52));
    }
    __Vtask_tb_bpred__DOT__upd__tgt_56 = 0x00000090U;
    __Vtask_tb_bpred__DOT__upd__taken_55 = 1U;
    __Vtask_tb_bpred__DOT__upd__pc_54 = 0x00000040U;
    vlSelfRef.tb_bpred__DOT__update_en = 1U;
    vlSelfRef.tb_bpred__DOT__update_pc = __Vtask_tb_bpred__DOT__upd__pc_54;
    vlSelfRef.tb_bpred__DOT__update_taken = __Vtask_tb_bpred__DOT__upd__taken_55;
    vlSelfRef.tb_bpred__DOT__update_target = __Vtask_tb_bpred__DOT__upd__tgt_56;
    Vtb_bpred___024root____VbeforeTrig_h263ec027__0(vlSelf, 
                                                    "@(posedge tb_bpred.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h263ec027__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_bpred.clk)", 
                                                                     "tb\\tb_bpred.sv", 
                                                                     15);
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tb\\tb_bpred.sv", 
                                                     15);
    vlSelfRef.tb_bpred__DOT__update_en = 0U;
    vlSelfRef.tb_bpred__DOT__fetch_pc = 0x00000040U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tb\\tb_bpred.sv", 
                                                     41);
    __Vtask_tb_bpred__DOT__check__cond_58 = ((::IData)(vlSelfRef.tb_bpred__DOT__dut__DOT__pred_taken) 
                                             & (0x00000090U 
                                                == vlSelfRef.tb_bpred__DOT__dut__DOT__pred_target));
    vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_57 = "01->10 predicts taken again"s;
    if (__Vtask_tb_bpred__DOT__check__cond_58) {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_57));
    } else {
        vlSelfRef.tb_bpred__DOT__errors = ((::IData)(1U) 
                                           + vlSelfRef.tb_bpred__DOT__errors);
        VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_57));
    }
    vlSelfRef.tb_bpred__DOT__fetch_pc = 0x00000140U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tb\\tb_bpred.sv", 
                                                     44);
    __Vtask_tb_bpred__DOT__check__cond_60 = (1U & (~ (::IData)(vlSelfRef.tb_bpred__DOT__dut__DOT__pred_taken)));
    vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_59 = "tag mismatch -> not taken"s;
    if (__Vtask_tb_bpred__DOT__check__cond_60) {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_59));
    } else {
        vlSelfRef.tb_bpred__DOT__errors = ((::IData)(1U) 
                                           + vlSelfRef.tb_bpred__DOT__errors);
        VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_59));
    }
    __Vtask_tb_bpred__DOT__check__cond_62 = (0x00000144U 
                                             == vlSelfRef.tb_bpred__DOT__dut__DOT__pred_target);
    vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_61 = "tag mismatch -> target = pc+4"s;
    if (__Vtask_tb_bpred__DOT__check__cond_62) {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_61));
    } else {
        vlSelfRef.tb_bpred__DOT__errors = ((::IData)(1U) 
                                           + vlSelfRef.tb_bpred__DOT__errors);
        VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_61));
    }
    __Vtask_tb_bpred__DOT__upd__tgt_65 = 0x00000200U;
    __Vtask_tb_bpred__DOT__upd__taken_64 = 0U;
    __Vtask_tb_bpred__DOT__upd__pc_63 = 0x00000140U;
    vlSelfRef.tb_bpred__DOT__update_en = 1U;
    vlSelfRef.tb_bpred__DOT__update_pc = __Vtask_tb_bpred__DOT__upd__pc_63;
    vlSelfRef.tb_bpred__DOT__update_taken = __Vtask_tb_bpred__DOT__upd__taken_64;
    vlSelfRef.tb_bpred__DOT__update_target = __Vtask_tb_bpred__DOT__upd__tgt_65;
    Vtb_bpred___024root____VbeforeTrig_h263ec027__0(vlSelf, 
                                                    "@(posedge tb_bpred.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h263ec027__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_bpred.clk)", 
                                                                     "tb\\tb_bpred.sv", 
                                                                     15);
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tb\\tb_bpred.sv", 
                                                     15);
    vlSelfRef.tb_bpred__DOT__update_en = 0U;
    __Vtask_tb_bpred__DOT__check__cond_67 = (1U == vlSelfRef.tb_bpred__DOT__dut__DOT__bht[16U]);
    vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_66 = "alias replaces entry, BHT=01"s;
    if (__Vtask_tb_bpred__DOT__check__cond_67) {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_66));
    } else {
        vlSelfRef.tb_bpred__DOT__errors = ((::IData)(1U) 
                                           + vlSelfRef.tb_bpred__DOT__errors);
        VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_66));
    }
    vlSelfRef.tb_bpred__DOT__fetch_pc = 0x00000040U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tb\\tb_bpred.sv", 
                                                     49);
    __Vtask_tb_bpred__DOT__check__cond_69 = (1U & (~ (::IData)(vlSelfRef.tb_bpred__DOT__dut__DOT__pred_taken)));
    vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_68 = "old PC now misses (tag mismatch)"s;
    if (__Vtask_tb_bpred__DOT__check__cond_69) {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_68));
    } else {
        vlSelfRef.tb_bpred__DOT__errors = ((::IData)(1U) 
                                           + vlSelfRef.tb_bpred__DOT__errors);
        VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_68));
    }
    __Vtask_tb_bpred__DOT__upd__tgt_72 = 0x00000082U;
    __Vtask_tb_bpred__DOT__upd__taken_71 = 1U;
    __Vtask_tb_bpred__DOT__upd__pc_70 = 0x00000044U;
    vlSelfRef.tb_bpred__DOT__update_en = 1U;
    vlSelfRef.tb_bpred__DOT__update_pc = __Vtask_tb_bpred__DOT__upd__pc_70;
    vlSelfRef.tb_bpred__DOT__update_taken = __Vtask_tb_bpred__DOT__upd__taken_71;
    vlSelfRef.tb_bpred__DOT__update_target = __Vtask_tb_bpred__DOT__upd__tgt_72;
    Vtb_bpred___024root____VbeforeTrig_h263ec027__0(vlSelf, 
                                                    "@(posedge tb_bpred.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h263ec027__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_bpred.clk)", 
                                                                     "tb\\tb_bpred.sv", 
                                                                     15);
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tb\\tb_bpred.sv", 
                                                     15);
    vlSelfRef.tb_bpred__DOT__update_en = 0U;
    __Vtask_tb_bpred__DOT__check__cond_74 = (1U & (~ (::IData)(vlSelfRef.tb_bpred__DOT__dut__DOT__vld[17U])));
    vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_73 = "misaligned target is not learned"s;
    if (__Vtask_tb_bpred__DOT__check__cond_74) {
        VL_WRITEF_NX("PASS: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_73));
    } else {
        vlSelfRef.tb_bpred__DOT__errors = ((::IData)(1U) 
                                           + vlSelfRef.tb_bpred__DOT__errors);
        VL_WRITEF_NX("FAIL: %s\n",1, 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_bpred__DOT__check__what_73));
    }
    if (VL_LIKELY(((0U == vlSelfRef.tb_bpred__DOT__errors)))) {
        VL_WRITEF_NX("ALL BPRED TESTS PASSED\n",0);
    } else {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_bpred.sv:55: Assertion failed in %m: %0d BPRED TESTS FAILED\n",4, 'M',vlSymsp->__Vm_topNames[1].c_str(),"", 'T',-12
                     , '#',64,VL_TIME_UNITED_Q(1), '~',32,vlSelfRef.tb_bpred__DOT__errors);
        VL_STOP_MT("tb\\tb_bpred.sv", 55, "", false);
    }
    VL_FINISH_MT("tb\\tb_bpred.sv", 56, "");
    co_return;
}

VlCoroutine Vtb_bpred___024root___eval_initial__TOP__Vtiming__1(Vtb_bpred___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bpred___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vtb_bpred__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                         nullptr, 
                                                         "tb\\tb_bpred.sv", 
                                                         7);
        vlSelfRef.tb_bpred__DOT__clk = (1U & (~ (::IData)(vlSelfRef.tb_bpred__DOT__clk)));
    }
    co_return;
}

bool Vtb_bpred___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bpred___024root___trigger_anySet__ico\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

bool Vtb_bpred___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bpred___024root___trigger_anySet__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vtb_bpred___024root___nba_sequent__TOP__0(Vtb_bpred___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bpred___024root___nba_sequent__TOP__0\n"); );
    Vtb_bpred__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*1:0*/ __Vdly_Val__tb_bpred__DOT__dut__DOT__bht_0;
    __Vdly_Val__tb_bpred__DOT__dut__DOT__bht_0 = 0;
    ::CData/*5:0*/ __Vdly_Dim0__tb_bpred__DOT__dut__DOT__bht_1;
    __Vdly_Dim0__tb_bpred__DOT__dut__DOT__bht_1 = 0;
    ::CData/*0:0*/ __Vdly_Set__tb_bpred__DOT__dut__DOT__bht_2;
    __Vdly_Set__tb_bpred__DOT__dut__DOT__bht_2 = 0;
    ::CData/*1:0*/ __Vdly_Val__tb_bpred__DOT__dut__DOT__bht_3;
    __Vdly_Val__tb_bpred__DOT__dut__DOT__bht_3 = 0;
    ::CData/*5:0*/ __Vdly_Dim0__tb_bpred__DOT__dut__DOT__bht_4;
    __Vdly_Dim0__tb_bpred__DOT__dut__DOT__bht_4 = 0;
    ::CData/*0:0*/ __Vdly_Set__tb_bpred__DOT__dut__DOT__bht_5;
    __Vdly_Set__tb_bpred__DOT__dut__DOT__bht_5 = 0;
    ::CData/*1:0*/ __Vdly_Val__tb_bpred__DOT__dut__DOT__bht_6;
    __Vdly_Val__tb_bpred__DOT__dut__DOT__bht_6 = 0;
    ::CData/*5:0*/ __Vdly_Dim0__tb_bpred__DOT__dut__DOT__bht_7;
    __Vdly_Dim0__tb_bpred__DOT__dut__DOT__bht_7 = 0;
    ::CData/*0:0*/ __Vdly_Set__tb_bpred__DOT__dut__DOT__bht_8;
    __Vdly_Set__tb_bpred__DOT__dut__DOT__bht_8 = 0;
    ::CData/*0:0*/ __Vdly_Set__tb_bpred__DOT__dut__DOT__bht_9;
    __Vdly_Set__tb_bpred__DOT__dut__DOT__bht_9 = 0;
    ::IData/*31:0*/ __Vdly_Val__tb_bpred__DOT__dut__DOT__tgt_10;
    __Vdly_Val__tb_bpred__DOT__dut__DOT__tgt_10 = 0;
    ::CData/*5:0*/ __Vdly_Dim0__tb_bpred__DOT__dut__DOT__tgt_11;
    __Vdly_Dim0__tb_bpred__DOT__dut__DOT__tgt_11 = 0;
    ::CData/*0:0*/ __Vdly_Set__tb_bpred__DOT__dut__DOT__tgt_12;
    __Vdly_Set__tb_bpred__DOT__dut__DOT__tgt_12 = 0;
    ::IData/*31:0*/ __Vdly_Val__tb_bpred__DOT__dut__DOT__tgt_13;
    __Vdly_Val__tb_bpred__DOT__dut__DOT__tgt_13 = 0;
    ::CData/*5:0*/ __Vdly_Dim0__tb_bpred__DOT__dut__DOT__tgt_14;
    __Vdly_Dim0__tb_bpred__DOT__dut__DOT__tgt_14 = 0;
    ::CData/*0:0*/ __Vdly_Set__tb_bpred__DOT__dut__DOT__tgt_15;
    __Vdly_Set__tb_bpred__DOT__dut__DOT__tgt_15 = 0;
    ::CData/*0:0*/ __Vdly_Set__tb_bpred__DOT__dut__DOT__tgt_16;
    __Vdly_Set__tb_bpred__DOT__dut__DOT__tgt_16 = 0;
    ::CData/*5:0*/ __Vdly_Dim0__tb_bpred__DOT__dut__DOT__vld_17;
    __Vdly_Dim0__tb_bpred__DOT__dut__DOT__vld_17 = 0;
    ::CData/*0:0*/ __Vdly_Set__tb_bpred__DOT__dut__DOT__vld_18;
    __Vdly_Set__tb_bpred__DOT__dut__DOT__vld_18 = 0;
    ::CData/*0:0*/ __Vdly_Set__tb_bpred__DOT__dut__DOT__vld_19;
    __Vdly_Set__tb_bpred__DOT__dut__DOT__vld_19 = 0;
    ::IData/*23:0*/ __Vdly_Val__tb_bpred__DOT__dut__DOT__tag_20;
    __Vdly_Val__tb_bpred__DOT__dut__DOT__tag_20 = 0;
    ::CData/*5:0*/ __Vdly_Dim0__tb_bpred__DOT__dut__DOT__tag_21;
    __Vdly_Dim0__tb_bpred__DOT__dut__DOT__tag_21 = 0;
    ::CData/*0:0*/ __Vdly_Set__tb_bpred__DOT__dut__DOT__tag_22;
    __Vdly_Set__tb_bpred__DOT__dut__DOT__tag_22 = 0;
    ::CData/*0:0*/ __Vdly_Set__tb_bpred__DOT__dut__DOT__tag_23;
    __Vdly_Set__tb_bpred__DOT__dut__DOT__tag_23 = 0;
    ::IData/*31:0*/ __Vilp1;
    ::IData/*31:0*/ __Vilp2;
    ::IData/*31:0*/ __Vilp3;
    ::IData/*31:0*/ __Vilp4;
    // Body
    __Vdly_Set__tb_bpred__DOT__dut__DOT__vld_18 = 0U;
    __Vdly_Set__tb_bpred__DOT__dut__DOT__vld_19 = 0U;
    __Vdly_Set__tb_bpred__DOT__dut__DOT__tag_22 = 0U;
    __Vdly_Set__tb_bpred__DOT__dut__DOT__tag_23 = 0U;
    __Vdly_Set__tb_bpred__DOT__dut__DOT__tgt_12 = 0U;
    __Vdly_Set__tb_bpred__DOT__dut__DOT__tgt_15 = 0U;
    __Vdly_Set__tb_bpred__DOT__dut__DOT__tgt_16 = 0U;
    __Vdly_Set__tb_bpred__DOT__dut__DOT__bht_2 = 0U;
    __Vdly_Set__tb_bpred__DOT__dut__DOT__bht_5 = 0U;
    __Vdly_Set__tb_bpred__DOT__dut__DOT__bht_8 = 0U;
    __Vdly_Set__tb_bpred__DOT__dut__DOT__bht_9 = 0U;
    if (vlSelfRef.tb_bpred__DOT__rst_n) {
        if (vlSelfRef.tb_bpred__DOT__dut__DOT__upd_ok) {
            if ((1U & (~ (vlSelfRef.tb_bpred__DOT__dut__DOT__vld
                          [(0x0000003fU & (vlSelfRef.tb_bpred__DOT__update_pc 
                                           >> 2U))] 
                          & (vlSelfRef.tb_bpred__DOT__dut__DOT__tag
                             [(0x0000003fU & (vlSelfRef.tb_bpred__DOT__update_pc 
                                              >> 2U))] 
                             == (vlSelfRef.tb_bpred__DOT__update_pc 
                                 >> 8U)))))) {
                __Vdly_Dim0__tb_bpred__DOT__dut__DOT__vld_17 
                    = (0x0000003fU & (vlSelfRef.tb_bpred__DOT__update_pc 
                                      >> 2U));
                __Vdly_Set__tb_bpred__DOT__dut__DOT__vld_18 = 1U;
                __Vdly_Val__tb_bpred__DOT__dut__DOT__tag_20 
                    = (vlSelfRef.tb_bpred__DOT__update_pc 
                       >> 8U);
                __Vdly_Dim0__tb_bpred__DOT__dut__DOT__tag_21 
                    = (0x0000003fU & (vlSelfRef.tb_bpred__DOT__update_pc 
                                      >> 2U));
                __Vdly_Set__tb_bpred__DOT__dut__DOT__tag_22 = 1U;
            }
            if ((vlSelfRef.tb_bpred__DOT__dut__DOT__vld
                 [(0x0000003fU & (vlSelfRef.tb_bpred__DOT__update_pc 
                                  >> 2U))] & (vlSelfRef.tb_bpred__DOT__dut__DOT__tag
                                              [(0x0000003fU 
                                                & (vlSelfRef.tb_bpred__DOT__update_pc 
                                                   >> 2U))] 
                                              == (vlSelfRef.tb_bpred__DOT__update_pc 
                                                  >> 8U)))) {
                if (vlSelfRef.tb_bpred__DOT__update_taken) {
                    __Vdly_Val__tb_bpred__DOT__dut__DOT__tgt_10 
                        = vlSelfRef.tb_bpred__DOT__update_target;
                    __Vdly_Dim0__tb_bpred__DOT__dut__DOT__tgt_11 
                        = (0x0000003fU & (vlSelfRef.tb_bpred__DOT__update_pc 
                                          >> 2U));
                    __Vdly_Set__tb_bpred__DOT__dut__DOT__tgt_12 = 1U;
                    if ((3U != vlSelfRef.tb_bpred__DOT__dut__DOT__bht
                         [(0x0000003fU & (vlSelfRef.tb_bpred__DOT__update_pc 
                                          >> 2U))])) {
                        __Vdly_Val__tb_bpred__DOT__dut__DOT__bht_0 
                            = (3U & ((::IData)(1U) 
                                     + (::IData)(vlSelfRef.tb_bpred__DOT__dut__DOT__bht
                                                 [(0x0000003fU 
                                                   & (vlSelfRef.tb_bpred__DOT__update_pc 
                                                      >> 2U))])));
                        __Vdly_Dim0__tb_bpred__DOT__dut__DOT__bht_1 
                            = (0x0000003fU & (vlSelfRef.tb_bpred__DOT__update_pc 
                                              >> 2U));
                        __Vdly_Set__tb_bpred__DOT__dut__DOT__bht_2 = 1U;
                    }
                } else if ((0U != vlSelfRef.tb_bpred__DOT__dut__DOT__bht
                            [(0x0000003fU & (vlSelfRef.tb_bpred__DOT__update_pc 
                                             >> 2U))])) {
                    __Vdly_Val__tb_bpred__DOT__dut__DOT__bht_3 
                        = (3U & ((::IData)(vlSelfRef.tb_bpred__DOT__dut__DOT__bht
                                           [(0x0000003fU 
                                             & (vlSelfRef.tb_bpred__DOT__update_pc 
                                                >> 2U))]) 
                                 - (::IData)(1U)));
                    __Vdly_Dim0__tb_bpred__DOT__dut__DOT__bht_4 
                        = (0x0000003fU & (vlSelfRef.tb_bpred__DOT__update_pc 
                                          >> 2U));
                    __Vdly_Set__tb_bpred__DOT__dut__DOT__bht_5 = 1U;
                }
            } else {
                __Vdly_Val__tb_bpred__DOT__dut__DOT__tgt_13 
                    = vlSelfRef.tb_bpred__DOT__update_target;
                __Vdly_Dim0__tb_bpred__DOT__dut__DOT__tgt_14 
                    = (0x0000003fU & (vlSelfRef.tb_bpred__DOT__update_pc 
                                      >> 2U));
                __Vdly_Set__tb_bpred__DOT__dut__DOT__tgt_15 = 1U;
                __Vdly_Val__tb_bpred__DOT__dut__DOT__bht_6 
                    = ((::IData)(vlSelfRef.tb_bpred__DOT__update_taken)
                        ? 2U : 1U);
                __Vdly_Dim0__tb_bpred__DOT__dut__DOT__bht_7 
                    = (0x0000003fU & (vlSelfRef.tb_bpred__DOT__update_pc 
                                      >> 2U));
                __Vdly_Set__tb_bpred__DOT__dut__DOT__bht_8 = 1U;
            }
        }
    } else {
        __Vdly_Set__tb_bpred__DOT__dut__DOT__vld_19 = 1U;
        __Vdly_Set__tb_bpred__DOT__dut__DOT__tag_23 = 1U;
        __Vdly_Set__tb_bpred__DOT__dut__DOT__tgt_16 = 1U;
        __Vdly_Set__tb_bpred__DOT__dut__DOT__bht_9 = 1U;
    }
    if (__Vdly_Set__tb_bpred__DOT__dut__DOT__tgt_12) {
        vlSelfRef.tb_bpred__DOT__dut__DOT__tgt[__Vdly_Dim0__tb_bpred__DOT__dut__DOT__tgt_11] 
            = __Vdly_Val__tb_bpred__DOT__dut__DOT__tgt_10;
    }
    if (__Vdly_Set__tb_bpred__DOT__dut__DOT__tgt_15) {
        vlSelfRef.tb_bpred__DOT__dut__DOT__tgt[__Vdly_Dim0__tb_bpred__DOT__dut__DOT__tgt_14] 
            = __Vdly_Val__tb_bpred__DOT__dut__DOT__tgt_13;
    }
    if (__Vdly_Set__tb_bpred__DOT__dut__DOT__tgt_16) {
        __Vilp1 = 0U;
        do {
            vlSelfRef.tb_bpred__DOT__dut__DOT__tgt[__Vilp1] = 0U;
            __Vilp1 = ((::IData)(1U) + __Vilp1);
        } while ((0x00000040U > __Vilp1));
    }
    if (__Vdly_Set__tb_bpred__DOT__dut__DOT__vld_18) {
        vlSelfRef.tb_bpred__DOT__dut__DOT__vld[__Vdly_Dim0__tb_bpred__DOT__dut__DOT__vld_17] = 1U;
    }
    if (__Vdly_Set__tb_bpred__DOT__dut__DOT__vld_19) {
        __Vilp2 = 0U;
        do {
            vlSelfRef.tb_bpred__DOT__dut__DOT__vld[__Vilp2] = 0U;
            __Vilp2 = ((::IData)(1U) + __Vilp2);
        } while ((0x00000040U > __Vilp2));
    }
    if (__Vdly_Set__tb_bpred__DOT__dut__DOT__tag_22) {
        vlSelfRef.tb_bpred__DOT__dut__DOT__tag[__Vdly_Dim0__tb_bpred__DOT__dut__DOT__tag_21] 
            = __Vdly_Val__tb_bpred__DOT__dut__DOT__tag_20;
    }
    if (__Vdly_Set__tb_bpred__DOT__dut__DOT__tag_23) {
        __Vilp3 = 0U;
        do {
            vlSelfRef.tb_bpred__DOT__dut__DOT__tag[__Vilp3] = 0U;
            __Vilp3 = ((::IData)(1U) + __Vilp3);
        } while ((0x00000040U > __Vilp3));
    }
    if (__Vdly_Set__tb_bpred__DOT__dut__DOT__bht_2) {
        vlSelfRef.tb_bpred__DOT__dut__DOT__bht[__Vdly_Dim0__tb_bpred__DOT__dut__DOT__bht_1] 
            = __Vdly_Val__tb_bpred__DOT__dut__DOT__bht_0;
    }
    if (__Vdly_Set__tb_bpred__DOT__dut__DOT__bht_5) {
        vlSelfRef.tb_bpred__DOT__dut__DOT__bht[__Vdly_Dim0__tb_bpred__DOT__dut__DOT__bht_4] 
            = __Vdly_Val__tb_bpred__DOT__dut__DOT__bht_3;
    }
    if (__Vdly_Set__tb_bpred__DOT__dut__DOT__bht_8) {
        vlSelfRef.tb_bpred__DOT__dut__DOT__bht[__Vdly_Dim0__tb_bpred__DOT__dut__DOT__bht_7] 
            = __Vdly_Val__tb_bpred__DOT__dut__DOT__bht_6;
    }
    if (__Vdly_Set__tb_bpred__DOT__dut__DOT__bht_9) {
        __Vilp4 = 0U;
        do {
            vlSelfRef.tb_bpred__DOT__dut__DOT__bht[__Vilp4] = 1U;
            __Vilp4 = ((::IData)(1U) + __Vilp4);
        } while ((0x00000040U > __Vilp4));
    }
}

void Vtb_bpred___024root___timing_ready(Vtb_bpred___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bpred___024root___timing_ready\n"); );
    Vtb_bpred__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((((1ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h263ec027__0.ready(
                                                              "@(posedge tb_bpred.clk)");
    }
}

void Vtb_bpred___024root___timing_resume(Vtb_bpred___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bpred___024root___timing_resume\n"); );
    Vtb_bpred__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vnontrivs.__VtrigSched_h263ec027__0.moveToResumeQueue(
                                                                      "@(posedge tb_bpred.clk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_h263ec027__0.resume(
                                                           "@(posedge tb_bpred.clk)");
    if ((((4ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VdlySched.resume();
    }
}

void Vtb_bpred___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bpred___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vtb_bpred___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bpred___024root___trigger_clear__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((::IData)(1U) + n);
    } while ((1U > n));
}

void Vtb_bpred___024root____VbeforeTrig_h263ec027__0(Vtb_bpred___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bpred___024root____VbeforeTrig_h263ec027__0\n"); );
    Vtb_bpred__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlUnpacked<::QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (::QData)((::IData)(((::IData)(vlSelfRef.tb_bpred__DOT__clk) 
                                      & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_bpred__DOT__clk__0)))));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_bpred__DOT__clk__0 
        = vlSelfRef.tb_bpred__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h263ec027__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vtb_bpred___024root___eval_debug_assertions(Vtb_bpred___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bpred___024root___eval_debug_assertions\n"); );
    Vtb_bpred__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
