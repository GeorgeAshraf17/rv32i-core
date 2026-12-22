// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_cache.h for the primary calling header

#include "Vtb_cache__pch.h"
#include "Vtb_cache___024root.h"

VL_ATTR_COLD void Vtb_cache___024root___eval_initial__TOP(Vtb_cache___024root* vlSelf);
VlCoroutine Vtb_cache___024root___eval_initial__TOP__Vtiming__0(Vtb_cache___024root* vlSelf);
VlCoroutine Vtb_cache___024root___eval_initial__TOP__Vtiming__1(Vtb_cache___024root* vlSelf);
VlCoroutine Vtb_cache___024root___eval_initial__TOP__Vtiming__2(Vtb_cache___024root* vlSelf);

void Vtb_cache___024root___eval_initial(Vtb_cache___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cache___024root___eval_initial\n"); );
    // Body
    Vtb_cache___024root___eval_initial__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    Vtb_cache___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_cache___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    Vtb_cache___024root___eval_initial__TOP__Vtiming__2(vlSelf);
    vlSelf->__Vtrigprevexpr___TOP__tb_cache__DOT__clk__0 
        = vlSelf->tb_cache__DOT__clk;
    vlSelf->__Vtrigprevexpr___TOP__tb_cache__DOT__rst_n__0 
        = vlSelf->tb_cache__DOT__rst_n;
}

VL_INLINE_OPT VlCoroutine Vtb_cache___024root___eval_initial__TOP__Vtiming__2(Vtb_cache___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cache___024root___eval_initial__TOP__Vtiming__2\n"); );
    // Body
    while (1U) {
        co_await vlSelf->__VdlySched.delay(0x1388ULL, 
                                           nullptr, 
                                           "tb/tb_cache.sv", 
                                           24);
        vlSelf->__Vdlyvval__tb_cache__DOT__clk__v0 
            = (1U & (~ (IData)(vlSelf->tb_cache__DOT__clk)));
        vlSelf->__Vdlyvset__tb_cache__DOT__clk__v0 = 1U;
    }
}

VL_INLINE_OPT void Vtb_cache___024root___act_sequent__TOP__0(Vtb_cache___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cache___024root___act_sequent__TOP__0\n"); );
    // Body
    if (((0U == (IData)(vlSelf->tb_cache__DOT__dut__DOT__state)) 
         & (IData)(vlSelf->tb_cache__DOT__req_valid))) {
        vlSelf->tb_cache__DOT__perf_access = 1U;
        vlSelf->tb_cache__DOT__dut__DOT__lookup_set 
            = (7U & (vlSelf->tb_cache__DOT__req_addr 
                     >> 4U));
        vlSelf->tb_cache__DOT__dut__DOT__lookup_tag 
            = (0x1ffffffU & (vlSelf->tb_cache__DOT__req_addr 
                             >> 7U));
    } else {
        vlSelf->tb_cache__DOT__perf_access = 0U;
        vlSelf->tb_cache__DOT__dut__DOT__lookup_set 
            = (7U & (IData)(vlSelf->tb_cache__DOT__dut__DOT__set_q));
        vlSelf->tb_cache__DOT__dut__DOT__lookup_tag 
            = (0x1ffffffU & vlSelf->tb_cache__DOT__dut__DOT__tag_q);
    }
    vlSelf->tb_cache__DOT__dut__DOT__hit = 0U;
    vlSelf->tb_cache__DOT__dut__DOT__hit_way = 0U;
    if ((vlSelf->tb_cache__DOT__dut__DOT__valid[vlSelf->tb_cache__DOT__dut__DOT__lookup_set]
         [0U] & (vlSelf->tb_cache__DOT__dut__DOT__tags
                 [vlSelf->tb_cache__DOT__dut__DOT__lookup_set]
                 [0U] == vlSelf->tb_cache__DOT__dut__DOT__lookup_tag))) {
        vlSelf->tb_cache__DOT__dut__DOT__hit = 1U;
        vlSelf->tb_cache__DOT__dut__DOT__hit_way = 0U;
    }
    if ((vlSelf->tb_cache__DOT__dut__DOT__valid[vlSelf->tb_cache__DOT__dut__DOT__lookup_set]
         [1U] & (vlSelf->tb_cache__DOT__dut__DOT__tags
                 [vlSelf->tb_cache__DOT__dut__DOT__lookup_set]
                 [1U] == vlSelf->tb_cache__DOT__dut__DOT__lookup_tag))) {
        vlSelf->tb_cache__DOT__dut__DOT__hit = 1U;
        vlSelf->tb_cache__DOT__dut__DOT__hit_way = 1U;
    }
}

void Vtb_cache___024root___eval_act(Vtb_cache___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cache___024root___eval_act\n"); );
    // Body
    if ((8ULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_cache___024root___act_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[3U] = 1U;
    }
}

VL_INLINE_OPT void Vtb_cache___024root___nba_sequent__TOP__2(Vtb_cache___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cache___024root___nba_sequent__TOP__2\n"); );
    // Body
    if (vlSelf->__Vdlyvset__tb_cache__DOT__clk__v0) {
        vlSelf->tb_cache__DOT__clk = vlSelf->__Vdlyvval__tb_cache__DOT__clk__v0;
        vlSelf->__Vdlyvset__tb_cache__DOT__clk__v0 = 0U;
    }
}

VL_INLINE_OPT void Vtb_cache___024root___nba_comb__TOP__1(Vtb_cache___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cache___024root___nba_comb__TOP__1\n"); );
    // Body
    vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__raw_word 
        = ((vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem
            [(0x3fffU & ((IData)(3U) + vlSelf->tb_cache__DOT__memory__DOT__addr_q))] 
            << 0x18U) | ((vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem
                          [(0x3fffU & ((IData)(2U) 
                                       + vlSelf->tb_cache__DOT__memory__DOT__addr_q))] 
                          << 0x10U) | ((vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem
                                        [(0x3fffU & 
                                          ((IData)(1U) 
                                           + vlSelf->tb_cache__DOT__memory__DOT__addr_q))] 
                                        << 8U) | vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem
                                       [(0x3fffU & vlSelf->tb_cache__DOT__memory__DOT__addr_q)])));
}

void Vtb_cache___024root___nba_sequent__TOP__0(Vtb_cache___024root* vlSelf);
void Vtb_cache___024root___nba_sequent__TOP__1(Vtb_cache___024root* vlSelf);

void Vtb_cache___024root___eval_nba(Vtb_cache___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cache___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_cache___024root___nba_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[4U] = 1U;
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_cache___024root___nba_sequent__TOP__1(vlSelf);
        vlSelf->__Vm_traceActivity[5U] = 1U;
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_cache___024root___nba_sequent__TOP__2(vlSelf);
    }
    if ((0xaULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_cache___024root___act_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[6U] = 1U;
    }
    if ((3ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_cache___024root___nba_comb__TOP__1(vlSelf);
    }
}

void Vtb_cache___024root___timing_resume(Vtb_cache___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cache___024root___timing_resume\n"); );
    // Body
    if ((8ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_hab840ecf__0.resume("@(negedge tb_cache.clk)");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VdlySched.resume();
    }
}

void Vtb_cache___024root___timing_commit(Vtb_cache___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cache___024root___timing_commit\n"); );
    // Body
    if ((! (8ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_hab840ecf__0.commit("@(negedge tb_cache.clk)");
    }
}

void Vtb_cache___024root___eval_triggers__act(Vtb_cache___024root* vlSelf);

bool Vtb_cache___024root___eval_phase__act(Vtb_cache___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cache___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<4> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_cache___024root___eval_triggers__act(vlSelf);
    Vtb_cache___024root___timing_commit(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vtb_cache___024root___timing_resume(vlSelf);
        Vtb_cache___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_cache___024root___eval_phase__nba(Vtb_cache___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cache___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_cache___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cache___024root___dump_triggers__nba(Vtb_cache___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cache___024root___dump_triggers__act(Vtb_cache___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_cache___024root___eval(Vtb_cache___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cache___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_cache___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb/tb_cache.sv", 2, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_cache___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb/tb_cache.sv", 2, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vtb_cache___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vtb_cache___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_cache___024root___eval_debug_assertions(Vtb_cache___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cache___024root___eval_debug_assertions\n"); );
}
#endif  // VL_DEBUG
