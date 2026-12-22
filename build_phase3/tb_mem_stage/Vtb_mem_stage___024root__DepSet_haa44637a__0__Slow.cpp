// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_mem_stage.h for the primary calling header

#include "Vtb_mem_stage__pch.h"
#include "Vtb_mem_stage___024root.h"

VL_ATTR_COLD void Vtb_mem_stage___024root___eval_static__TOP(Vtb_mem_stage___024root* vlSelf);

VL_ATTR_COLD void Vtb_mem_stage___024root___eval_static(Vtb_mem_stage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root___eval_static\n"); );
    // Body
    Vtb_mem_stage___024root___eval_static__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->__Vm_traceActivity[0U] = 1U;
}

VL_ATTR_COLD void Vtb_mem_stage___024root___eval_static__TOP(Vtb_mem_stage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root___eval_static__TOP\n"); );
    // Body
    vlSelf->tb_mem_stage__DOT__clk = 0U;
    vlSelf->tb_mem_stage__DOT__rst_n = 0U;
    vlSelf->tb_mem_stage__DOT__valid = 0U;
    vlSelf->tb_mem_stage__DOT__ctrl = 0U;
    vlSelf->tb_mem_stage__DOT__alu_result = 0U;
    vlSelf->tb_mem_stage__DOT__store_data = 0U;
    vlSelf->tb_mem_stage__DOT__map_we = 0U;
    vlSelf->tb_mem_stage__DOT__map_valid = 0U;
    vlSelf->tb_mem_stage__DOT__tlb_flush = 0U;
    vlSelf->tb_mem_stage__DOT__mem_wait = 0U;
    vlSelf->tb_mem_stage__DOT__map_vpn = 0U;
    vlSelf->tb_mem_stage__DOT__map_ppn = 0U;
    vlSelf->tb_mem_stage__DOT__errors = 0U;
    vlSelf->tb_mem_stage__DOT__writes = 0U;
    vlSelf->tb_mem_stage__DOT__walks = 0U;
}

VL_ATTR_COLD void Vtb_mem_stage___024root___eval_final(Vtb_mem_stage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_mem_stage___024root___dump_triggers__stl(Vtb_mem_stage___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_mem_stage___024root___eval_phase__stl(Vtb_mem_stage___024root* vlSelf);

VL_ATTR_COLD void Vtb_mem_stage___024root___eval_settle(Vtb_mem_stage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root___eval_settle\n"); );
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
            Vtb_mem_stage___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("tb/tb_mem_stage.sv", 7, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_mem_stage___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_mem_stage___024root___dump_triggers__stl(Vtb_mem_stage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_mem_stage___024root___stl_sequent__TOP__0(Vtb_mem_stage___024root* vlSelf);

VL_ATTR_COLD void Vtb_mem_stage___024root___eval_stl(Vtb_mem_stage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_mem_stage___024root___stl_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
}

VL_ATTR_COLD void Vtb_mem_stage___024root___eval_triggers__stl(Vtb_mem_stage___024root* vlSelf);

VL_ATTR_COLD bool Vtb_mem_stage___024root___eval_phase__stl(Vtb_mem_stage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_mem_stage___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_mem_stage___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_mem_stage___024root___dump_triggers__act(Vtb_mem_stage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge tb_mem_stage.clk)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(posedge tb_mem_stage.clk or negedge tb_mem_stage.rst_n)\n");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((8ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 3 is active: @(negedge tb_mem_stage.clk)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_mem_stage___024root___dump_triggers__nba(Vtb_mem_stage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge tb_mem_stage.clk)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(posedge tb_mem_stage.clk or negedge tb_mem_stage.rst_n)\n");
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 3 is active: @(negedge tb_mem_stage.clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_mem_stage___024root___ctor_var_reset(Vtb_mem_stage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->tb_mem_stage__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__valid = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__ctrl = VL_RAND_RESET_I(22);
    vlSelf->tb_mem_stage__DOT__alu_result = VL_RAND_RESET_I(32);
    vlSelf->tb_mem_stage__DOT__store_data = VL_RAND_RESET_I(32);
    vlSelf->tb_mem_stage__DOT__mem_perf_rd = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__mem_perf_wr = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__map_we = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__map_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__tlb_flush = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__mem_wait = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__map_vpn = VL_RAND_RESET_I(20);
    vlSelf->tb_mem_stage__DOT__map_ppn = VL_RAND_RESET_I(20);
    vlSelf->tb_mem_stage__DOT__mem_stall = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__translation_done = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__mem_rdata = VL_RAND_RESET_I(32);
    vlSelf->tb_mem_stage__DOT__phys_req_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__phys_req_we = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__phys_unsigned = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__phys_wdata = VL_RAND_RESET_I(32);
    vlSelf->tb_mem_stage__DOT__phys_size = VL_RAND_RESET_I(2);
    vlSelf->tb_mem_stage__DOT__map_full_err = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__map_busy_err = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__perf_cache_accesses = VL_RAND_RESET_I(32);
    vlSelf->tb_mem_stage__DOT__perf_cache_hits = VL_RAND_RESET_I(32);
    vlSelf->tb_mem_stage__DOT__perf_cache_misses = VL_RAND_RESET_I(32);
    vlSelf->tb_mem_stage__DOT__perf_cache_refills = VL_RAND_RESET_I(32);
    vlSelf->tb_mem_stage__DOT__perf_tlb_hits = VL_RAND_RESET_I(32);
    vlSelf->tb_mem_stage__DOT__perf_tlb_misses = VL_RAND_RESET_I(32);
    vlSelf->tb_mem_stage__DOT__perf_page_walks = VL_RAND_RESET_I(32);
    vlSelf->tb_mem_stage__DOT__perf_mem_stall_cycles = VL_RAND_RESET_I(32);
    vlSelf->tb_mem_stage__DOT__perf_translation_stall_cycles = VL_RAND_RESET_I(32);
    vlSelf->tb_mem_stage__DOT__errors = 0;
    vlSelf->tb_mem_stage__DOT__writes = 0;
    vlSelf->tb_mem_stage__DOT__walks = 0;
    vlSelf->tb_mem_stage__DOT__stall_cycles = 0;
    vlSelf->tb_mem_stage__DOT__rd_val = 0;
    vlSelf->tb_mem_stage__DOT__got_fault = 0;
    vlSelf->tb_mem_stage__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->tb_mem_stage__DOT__unnamedblk2__DOT__w0 = 0;
    vlSelf->tb_mem_stage__DOT__unnamedblk2__DOT__k0 = 0;
    vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_busy = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__dut__DOT__tlb_hit = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__dut__DOT__walk_start = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__dut__DOT__pt_full = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__dut__DOT__resp_ack = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr = VL_RAND_RESET_I(32);
    vlSelf->tb_mem_stage__DOT__dut__DOT__backing_ready = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__dut__DOT__backing_req_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__dut__DOT__backing_req_we = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__dut__DOT__backing_addr = VL_RAND_RESET_I(32);
    vlSelf->tb_mem_stage__DOT__dut__DOT__backing_wdata = VL_RAND_RESET_I(32);
    vlSelf->tb_mem_stage__DOT__dut__DOT__backing_size = VL_RAND_RESET_I(2);
    vlSelf->tb_mem_stage__DOT__dut__DOT__cache_access = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_seen = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__dut__DOT____Vcellinp__g_cached__DOT__dcache_inst__req_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q = VL_RAND_RESET_I(2);
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__saved_vpn = VL_RAND_RESET_I(20);
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__saved_offset = VL_RAND_RESET_I(12);
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_refill_en = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_done = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_ppn = VL_RAND_RESET_I(20);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[__Vi0] = VL_RAND_RESET_I(20);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[__Vi0] = VL_RAND_RESET_I(20);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[__Vi0] = VL_RAND_RESET_I(3);
    }
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn = VL_RAND_RESET_I(20);
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = VL_RAND_RESET_I(32);
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = VL_RAND_RESET_I(32);
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = VL_RAND_RESET_I(32);
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx = VL_RAND_RESET_I(32);
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt = VL_RAND_RESET_I(32);
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk4__DOT__i = 0;
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk5__DOT__i = 0;
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk6__DOT__i = 0;
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk3__DOT__i = 0;
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__state_q = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[__Vi0] = VL_RAND_RESET_I(20);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[__Vi0] = VL_RAND_RESET_I(20);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[__Vi0] = VL_RAND_RESET_I(1);
    }
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__req_vpn_q = VL_RAND_RESET_I(20);
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__index_q = VL_RAND_RESET_I(3);
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx = VL_RAND_RESET_I(32);
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = VL_RAND_RESET_I(32);
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__unnamedblk2__DOT__i = 0;
    vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__addr_q = VL_RAND_RESET_I(32);
    vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__wdata_q = VL_RAND_RESET_I(32);
    vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__size_q = VL_RAND_RESET_I(2);
    vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__unsigned_q = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__we_q = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__active = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__count = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 16384; ++__Vi0) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word = VL_RAND_RESET_I(32);
    vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state = VL_RAND_RESET_I(3);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 2; ++__Vi1) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid[__Vi0][__Vi1] = VL_RAND_RESET_I(1);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 2; ++__Vi1) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags[__Vi0][__Vi1] = VL_RAND_RESET_I(25);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 2; ++__Vi1) {
            for (int __Vi2 = 0; __Vi2 < 4; ++__Vi2) {
                vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data[__Vi0][__Vi1][__Vi2] = VL_RAND_RESET_I(32);
            }
        }
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru[__Vi0] = VL_RAND_RESET_I(1);
    }
    vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__addr_q = VL_RAND_RESET_I(32);
    vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__wdata_q = VL_RAND_RESET_I(32);
    vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__we_q = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__unsigned_q = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__size_q = VL_RAND_RESET_I(2);
    vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__set_q = VL_RAND_RESET_I(3);
    vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tag_q = VL_RAND_RESET_I(25);
    vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__offset_q = VL_RAND_RESET_I(4);
    vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__refill_word = VL_RAND_RESET_I(2);
    vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__victim_way = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit_way = VL_RAND_RESET_I(1);
    vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set = VL_RAND_RESET_I(3);
    vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_tag = VL_RAND_RESET_I(25);
    vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__response_q = VL_RAND_RESET_I(32);
    vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__unnamedblk2__DOT__s = 0;
    vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__unnamedblk2__DOT__unnamedblk3__DOT__w = 0;
    vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k = 0;
    vlSelf->__Vdlyvval__tb_mem_stage__DOT__clk__v0 = VL_RAND_RESET_I(1);
    vlSelf->__Vdlyvset__tb_mem_stage__DOT__clk__v0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__tb_mem_stage__DOT__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_mem_stage__DOT__rst_n__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 6; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
