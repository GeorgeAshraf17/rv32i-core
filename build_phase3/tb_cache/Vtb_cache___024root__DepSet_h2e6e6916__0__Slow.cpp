// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_cache.h for the primary calling header

#include "Vtb_cache__pch.h"
#include "Vtb_cache___024root.h"

VL_ATTR_COLD void Vtb_cache___024root___eval_static__TOP(Vtb_cache___024root* vlSelf);

VL_ATTR_COLD void Vtb_cache___024root___eval_static(Vtb_cache___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cache___024root___eval_static\n"); );
    // Body
    Vtb_cache___024root___eval_static__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[6U] = 1U;
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->__Vm_traceActivity[0U] = 1U;
}

VL_ATTR_COLD void Vtb_cache___024root___eval_static__TOP(Vtb_cache___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cache___024root___eval_static__TOP\n"); );
    // Body
    vlSelf->tb_cache__DOT__clk = 0U;
    vlSelf->tb_cache__DOT__rst_n = 0U;
    vlSelf->tb_cache__DOT__req_valid = 0U;
    vlSelf->tb_cache__DOT__req_we = 0U;
    vlSelf->tb_cache__DOT__req_unsigned = 1U;
    vlSelf->tb_cache__DOT__req_addr = 0U;
    vlSelf->tb_cache__DOT__req_wdata = 0U;
    vlSelf->tb_cache__DOT__req_size = 2U;
    vlSelf->tb_cache__DOT__memory_reads = 0U;
    vlSelf->tb_cache__DOT__memory_writes = 0U;
    vlSelf->tb_cache__DOT__accesses = 0U;
    vlSelf->tb_cache__DOT__hits = 0U;
    vlSelf->tb_cache__DOT__misses = 0U;
    vlSelf->tb_cache__DOT__refills = 0U;
}

VL_ATTR_COLD void Vtb_cache___024root___eval_final(Vtb_cache___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cache___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cache___024root___dump_triggers__stl(Vtb_cache___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_cache___024root___eval_phase__stl(Vtb_cache___024root* vlSelf);

VL_ATTR_COLD void Vtb_cache___024root___eval_settle(Vtb_cache___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cache___024root___eval_settle\n"); );
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelf->__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vtb_cache___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("tb/tb_cache.sv", 2, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_cache___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cache___024root___dump_triggers__stl(Vtb_cache___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cache___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_cache___024root___stl_sequent__TOP__0(Vtb_cache___024root* vlSelf);

VL_ATTR_COLD void Vtb_cache___024root___eval_stl(Vtb_cache___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cache___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_cache___024root___stl_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[6U] = 1U;
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
}

VL_ATTR_COLD void Vtb_cache___024root___eval_triggers__stl(Vtb_cache___024root* vlSelf);

VL_ATTR_COLD bool Vtb_cache___024root___eval_phase__stl(Vtb_cache___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cache___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_cache___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_cache___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cache___024root___dump_triggers__act(Vtb_cache___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cache___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge tb_cache.clk)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(posedge tb_cache.clk or negedge tb_cache.rst_n)\n");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((8ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 3 is active: @(negedge tb_cache.clk)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cache___024root___dump_triggers__nba(Vtb_cache___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cache___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge tb_cache.clk)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(posedge tb_cache.clk or negedge tb_cache.rst_n)\n");
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 3 is active: @(negedge tb_cache.clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_cache___024root___ctor_var_reset(Vtb_cache___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cache___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->tb_cache__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->tb_cache__DOT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->tb_cache__DOT__req_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_cache__DOT__req_we = VL_RAND_RESET_I(1);
    vlSelf->tb_cache__DOT__req_unsigned = VL_RAND_RESET_I(1);
    vlSelf->tb_cache__DOT__req_addr = VL_RAND_RESET_I(32);
    vlSelf->tb_cache__DOT__req_wdata = VL_RAND_RESET_I(32);
    vlSelf->tb_cache__DOT__req_size = VL_RAND_RESET_I(2);
    vlSelf->tb_cache__DOT__mem_req_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_cache__DOT__mem_req_we = VL_RAND_RESET_I(1);
    vlSelf->tb_cache__DOT__mem_req_addr = VL_RAND_RESET_I(32);
    vlSelf->tb_cache__DOT__mem_req_wdata = VL_RAND_RESET_I(32);
    vlSelf->tb_cache__DOT__mem_req_size = VL_RAND_RESET_I(2);
    vlSelf->tb_cache__DOT__mem_resp_ready = VL_RAND_RESET_I(1);
    vlSelf->tb_cache__DOT__perf_access = VL_RAND_RESET_I(1);
    vlSelf->tb_cache__DOT__memory_reads = VL_RAND_RESET_I(32);
    vlSelf->tb_cache__DOT__memory_writes = VL_RAND_RESET_I(32);
    vlSelf->tb_cache__DOT__accesses = VL_RAND_RESET_I(32);
    vlSelf->tb_cache__DOT__hits = VL_RAND_RESET_I(32);
    vlSelf->tb_cache__DOT__misses = VL_RAND_RESET_I(32);
    vlSelf->tb_cache__DOT__refills = VL_RAND_RESET_I(32);
    vlSelf->tb_cache__DOT__rd = VL_RAND_RESET_I(32);
    vlSelf->tb_cache__DOT__hits_before_lru = VL_RAND_RESET_I(32);
    vlSelf->tb_cache__DOT__misses_before_lru = VL_RAND_RESET_I(32);
    vlSelf->tb_cache__DOT__dut__DOT__state = VL_RAND_RESET_I(3);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 2; ++__Vi1) {
            vlSelf->tb_cache__DOT__dut__DOT__valid[__Vi0][__Vi1] = VL_RAND_RESET_I(1);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 2; ++__Vi1) {
            vlSelf->tb_cache__DOT__dut__DOT__tags[__Vi0][__Vi1] = VL_RAND_RESET_I(25);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 2; ++__Vi1) {
            for (int __Vi2 = 0; __Vi2 < 4; ++__Vi2) {
                vlSelf->tb_cache__DOT__dut__DOT__data[__Vi0][__Vi1][__Vi2] = VL_RAND_RESET_I(32);
            }
        }
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_cache__DOT__dut__DOT__lru[__Vi0] = VL_RAND_RESET_I(1);
    }
    vlSelf->tb_cache__DOT__dut__DOT__addr_q = VL_RAND_RESET_I(32);
    vlSelf->tb_cache__DOT__dut__DOT__wdata_q = VL_RAND_RESET_I(32);
    vlSelf->tb_cache__DOT__dut__DOT__we_q = VL_RAND_RESET_I(1);
    vlSelf->tb_cache__DOT__dut__DOT__unsigned_q = VL_RAND_RESET_I(1);
    vlSelf->tb_cache__DOT__dut__DOT__size_q = VL_RAND_RESET_I(2);
    vlSelf->tb_cache__DOT__dut__DOT__set_q = VL_RAND_RESET_I(3);
    vlSelf->tb_cache__DOT__dut__DOT__tag_q = VL_RAND_RESET_I(25);
    vlSelf->tb_cache__DOT__dut__DOT__offset_q = VL_RAND_RESET_I(4);
    vlSelf->tb_cache__DOT__dut__DOT__refill_word = VL_RAND_RESET_I(2);
    vlSelf->tb_cache__DOT__dut__DOT__victim_way = VL_RAND_RESET_I(1);
    vlSelf->tb_cache__DOT__dut__DOT__hit = VL_RAND_RESET_I(1);
    vlSelf->tb_cache__DOT__dut__DOT__hit_way = VL_RAND_RESET_I(1);
    vlSelf->tb_cache__DOT__dut__DOT__lookup_set = VL_RAND_RESET_I(3);
    vlSelf->tb_cache__DOT__dut__DOT__lookup_tag = VL_RAND_RESET_I(25);
    vlSelf->tb_cache__DOT__dut__DOT__response_q = VL_RAND_RESET_I(32);
    vlSelf->tb_cache__DOT__dut__DOT__unnamedblk2__DOT__s = 0;
    vlSelf->tb_cache__DOT__dut__DOT__unnamedblk2__DOT__unnamedblk3__DOT__w = 0;
    vlSelf->tb_cache__DOT__dut__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k = 0;
    vlSelf->tb_cache__DOT__memory__DOT__addr_q = VL_RAND_RESET_I(32);
    vlSelf->tb_cache__DOT__memory__DOT__wdata_q = VL_RAND_RESET_I(32);
    vlSelf->tb_cache__DOT__memory__DOT__size_q = VL_RAND_RESET_I(2);
    vlSelf->tb_cache__DOT__memory__DOT__unsigned_q = VL_RAND_RESET_I(1);
    vlSelf->tb_cache__DOT__memory__DOT__we_q = VL_RAND_RESET_I(1);
    vlSelf->tb_cache__DOT__memory__DOT__active = VL_RAND_RESET_I(1);
    vlSelf->tb_cache__DOT__memory__DOT__count = VL_RAND_RESET_I(32);
    vlSelf->tb_cache__DOT__memory__DOT____VdfgTmp_hfbb6be50__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 16384; ++__Vi0) {
        vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__raw_word = VL_RAND_RESET_I(32);
    vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->__Vdlyvval__tb_cache__DOT__clk__v0 = VL_RAND_RESET_I(1);
    vlSelf->__Vdlyvset__tb_cache__DOT__clk__v0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__tb_cache__DOT__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_cache__DOT__rst_n__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 7; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
