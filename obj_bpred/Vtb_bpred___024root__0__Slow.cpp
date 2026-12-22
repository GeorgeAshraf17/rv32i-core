// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_bpred.h for the primary calling header

#include "Vtb_bpred__pch.h"

void Vtb_bpred___024root___timing_ready(Vtb_bpred___024root* vlSelf);

VL_ATTR_COLD void Vtb_bpred___024root___eval_static(Vtb_bpred___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bpred___024root___eval_static\n"); );
    Vtb_bpred__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.tb_bpred__DOT__clk = 0U;
        vlSelfRef.tb_bpred__DOT__rst_n = 0U;
        vlSelfRef.tb_bpred__DOT__errors = 0U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__tb_bpred__DOT__clk__0 = 0U;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_bpred__DOT__rst_n__0 = 0U;
    Vtb_bpred___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((::IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_bpred___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_bpred___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

VL_ATTR_COLD bool Vtb_bpred___024root___eval_stl(Vtb_bpred___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bpred___024root___eval_stl\n"); );
    Vtb_bpred__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VstlExecute;
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_bpred___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vtb_bpred___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_body__stl
            if ((((1ULL & vlSelfRef.__VstlTriggered[0U])) != 0ULL)) {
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
    return (__VstlExecute);
}

VL_ATTR_COLD void Vtb_bpred___024root___eval_dump_triggers__stl(Vtb_bpred___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bpred___024root___eval_dump_triggers__stl\n"); );
    Vtb_bpred__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_bpred___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_bpred___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_bpred___024root___eval_dump_triggers__ico(Vtb_bpred___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bpred___024root___eval_dump_triggers__ico\n"); );
    Vtb_bpred__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_bpred___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_bpred___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_bpred___024root___eval_dump_triggers__act(Vtb_bpred___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bpred___024root___eval_dump_triggers__act\n"); );
    Vtb_bpred__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_bpred___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vtb_bpred___024root___eval_dump_triggers__nba(Vtb_bpred___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bpred___024root___eval_dump_triggers__nba\n"); );
    Vtb_bpred__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtb_bpred___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vtb_bpred___024root___eval_dump_triggers__obs(Vtb_bpred___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bpred___024root___eval_dump_triggers__obs\n"); );
    Vtb_bpred__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_bpred___024root___eval_dump_triggers__react(Vtb_bpred___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bpred___024root___eval_dump_triggers__react\n"); );
    Vtb_bpred__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_bpred___024root___eval_final(Vtb_bpred___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bpred___024root___eval_final\n"); );
    Vtb_bpred__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_bpred___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bpred___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtb_bpred___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtb_bpred___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bpred___024root___trigger_anySet__stl\n"); );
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

bool Vtb_bpred___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_bpred___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bpred___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtb_bpred___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vtb_bpred___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_bpred___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bpred___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtb_bpred___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge tb_bpred.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(negedge tb_bpred.rst_n)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_bpred___024root___ctor_var_reset(Vtb_bpred___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_bpred___024root___ctor_var_reset\n"); );
    Vtb_bpred__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->tb_bpred__DOT__fetch_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9187473416060438130ull);
    vlSelf->tb_bpred__DOT__update_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7228542630689072818ull);
    vlSelf->tb_bpred__DOT__update_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1258867385665665048ull);
    vlSelf->tb_bpred__DOT__update_taken = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16315318880234210467ull);
    vlSelf->tb_bpred__DOT__update_target = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17687467663172954180ull);
    vlSelf->tb_bpred__DOT__dut__DOT__pred_taken = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5551638977688964942ull);
    vlSelf->tb_bpred__DOT__dut__DOT__pred_target = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8318912798020245173ull);
    vlSelf->tb_bpred__DOT__dut__DOT__bht[0] = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 10887116364334472475ull);
    VL_UNPACKED_FILL(vlSelf->tb_bpred__DOT__dut__DOT__bht.data(), sizeof(vlSelf->tb_bpred__DOT__dut__DOT__bht[0]), 64);
    vlSelf->tb_bpred__DOT__dut__DOT__vld[0] = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17054330420461504321ull);
    VL_UNPACKED_FILL(vlSelf->tb_bpred__DOT__dut__DOT__vld.data(), sizeof(vlSelf->tb_bpred__DOT__dut__DOT__vld[0]), 64);
    vlSelf->tb_bpred__DOT__dut__DOT__tag[0] = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 15449157904030983467ull);
    VL_UNPACKED_FILL(vlSelf->tb_bpred__DOT__dut__DOT__tag.data(), sizeof(vlSelf->tb_bpred__DOT__dut__DOT__tag[0]), 64);
    vlSelf->tb_bpred__DOT__dut__DOT__tgt[0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3274108784289415916ull);
    VL_UNPACKED_FILL(vlSelf->tb_bpred__DOT__dut__DOT__tgt.data(), sizeof(vlSelf->tb_bpred__DOT__dut__DOT__tgt[0]), 64);
    vlSelf->tb_bpred__DOT__dut__DOT__upd_ok = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6976983223809193179ull);
    vlSelf->__VstlTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VstlTriggered.data(), sizeof(vlSelf->__VstlTriggered[0]), 1);
    vlSelf->__VicoTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VicoTriggered.data(), sizeof(vlSelf->__VicoTriggered[0]), 1);
    vlSelf->__VactTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggered.data(), sizeof(vlSelf->__VactTriggered[0]), 1);
    vlSelf->__VactTriggeredAcc[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggeredAcc.data(), sizeof(vlSelf->__VactTriggeredAcc[0]), 1);
    vlSelf->__Vtrigprevexpr___TOP__tb_bpred__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__tb_bpred__DOT__rst_n__0 = 0;
    vlSelf->__VnbaTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VnbaTriggered.data(), sizeof(vlSelf->__VnbaTriggered[0]), 1);
    vlSelf->__Vi = 0;
}
