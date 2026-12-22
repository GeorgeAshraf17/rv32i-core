// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_address_translation.h for the primary calling header

#include "Vtb_address_translation__pch.h"
#include "Vtb_address_translation___024root.h"

VL_ATTR_COLD void Vtb_address_translation___024root___eval_static__TOP(Vtb_address_translation___024root* vlSelf);

VL_ATTR_COLD void Vtb_address_translation___024root___eval_static(Vtb_address_translation___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root___eval_static\n"); );
    // Body
    Vtb_address_translation___024root___eval_static__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[5U] = 1U;
    vlSelf->__Vm_traceActivity[4U] = 1U;
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->__Vm_traceActivity[0U] = 1U;
}

VL_ATTR_COLD void Vtb_address_translation___024root___eval_static__TOP(Vtb_address_translation___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root___eval_static__TOP\n"); );
    // Body
    vlSelf->tb_address_translation__DOT__clk = 0U;
    vlSelf->tb_address_translation__DOT__rst_n = 0U;
    vlSelf->tb_address_translation__DOT__req_valid = 0U;
    vlSelf->tb_address_translation__DOT__vaddr = 0U;
    vlSelf->tb_address_translation__DOT__resp_ack = 0U;
    vlSelf->tb_address_translation__DOT__map_we = 0U;
    vlSelf->tb_address_translation__DOT__map_valid = 0U;
    vlSelf->tb_address_translation__DOT__map_vpn = 0U;
    vlSelf->tb_address_translation__DOT__map_ppn = 0U;
    vlSelf->tb_address_translation__DOT__tlb_flush = 0U;
    vlSelf->tb_address_translation__DOT__errors = 0U;
    vlSelf->tb_address_translation__DOT__aborting = 0U;
    vlSelf->tb_address_translation__DOT__walks = 0U;
}

VL_ATTR_COLD void Vtb_address_translation___024root___eval_final(Vtb_address_translation___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_address_translation___024root___dump_triggers__stl(Vtb_address_translation___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_address_translation___024root___eval_phase__stl(Vtb_address_translation___024root* vlSelf);

VL_ATTR_COLD void Vtb_address_translation___024root___eval_settle(Vtb_address_translation___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root___eval_settle\n"); );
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
            Vtb_address_translation___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("tb/tb_address_translation.sv", 5, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_address_translation___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_address_translation___024root___dump_triggers__stl(Vtb_address_translation___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_address_translation___024root___stl_sequent__TOP__0(Vtb_address_translation___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root___stl_sequent__TOP__0\n"); );
    // Body
    vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__free_idx = 0xffffffffU;
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
               [0U]))) {
        if ((0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__free_idx = 0U;
        }
    }
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
               [1U]))) {
        if ((0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__free_idx = 1U;
        }
    }
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
               [2U]))) {
        if ((0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__free_idx = 2U;
        }
    }
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
               [3U]))) {
        if ((0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__free_idx = 3U;
        }
    }
    vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_cnt = 0U;
    if (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
        [0U]) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_cnt);
    }
    vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx = 0xffffffffU;
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
               [0U]))) {
        if ((0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx = 0U;
        }
    }
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
               [1U]))) {
        if ((0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx = 1U;
        }
    }
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
               [2U]))) {
        if ((0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx = 2U;
        }
    }
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
               [3U]))) {
        if ((0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx = 3U;
        }
    }
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
               [4U]))) {
        if ((0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx = 4U;
        }
    }
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
               [5U]))) {
        if ((0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx = 5U;
        }
    }
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
               [6U]))) {
        if ((0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx = 6U;
        }
    }
    vlSelf->tb_address_translation__DOT__pt_full = 1U;
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
               [0U]))) {
        vlSelf->tb_address_translation__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
               [1U]))) {
        vlSelf->tb_address_translation__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
               [2U]))) {
        vlSelf->tb_address_translation__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
               [3U]))) {
        vlSelf->tb_address_translation__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
               [4U]))) {
        vlSelf->tb_address_translation__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
               [5U]))) {
        vlSelf->tb_address_translation__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
               [6U]))) {
        vlSelf->tb_address_translation__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
               [7U]))) {
        if ((0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx = 7U;
        }
        vlSelf->tb_address_translation__DOT__pt_full = 0U;
    }
    vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__oldest_idx = 0xffffffffU;
    if (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
        [0U]) {
        if (((0U == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array
              [0U]) & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__oldest_idx = 0U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
        [1U]) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_cnt);
        if (((0U == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array
              [1U]) & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__oldest_idx = 1U;
        }
    }
    vlSelf->tb_address_translation__DOT__dut__DOT__tlb_refill_en 
        = (((1U == (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__state_q)) 
            & (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_done)) 
           & (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_valid));
    vlSelf->tb_address_translation__DOT__page_fault 
        = (((2U == (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__state_q)) 
            & (IData)(vlSelf->tb_address_translation__DOT__req_valid)) 
           & (~ (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_valid)));
    vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__match_idx = 0xffffffffU;
    if (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
        [0U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array
              [0U] == vlSelf->tb_address_translation__DOT__dut__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__match_idx = 0U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
        [1U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array
              [1U] == vlSelf->tb_address_translation__DOT__dut__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__match_idx = 1U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
        [2U]) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_cnt);
        if (((0U == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array
              [2U]) & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__oldest_idx = 2U;
        }
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array
              [2U] == vlSelf->tb_address_translation__DOT__dut__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__match_idx = 2U;
        }
    }
    vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx = 0xffffffffU;
    if (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
        [0U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array
              [0U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx = 0U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
        [1U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array
              [1U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx = 1U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
        [2U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array
              [2U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx = 2U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
        [3U]) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_cnt);
        if (((0U == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array
              [3U]) & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__oldest_idx = 3U;
        }
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array
              [3U] == vlSelf->tb_address_translation__DOT__dut__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__match_idx = 3U;
        }
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array
              [3U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx = 3U;
        }
    }
    vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx = 0xffffffffU;
    if (vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
        [0U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table
              [0U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx = 0U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
        [1U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table
              [1U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx = 1U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
        [2U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table
              [2U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx = 2U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
        [3U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table
              [3U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx = 3U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
        [4U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table
              [4U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx = 4U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
        [5U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table
              [5U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx = 5U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
        [6U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table
              [6U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx = 6U;
        }
    }
    if (vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table
        [7U]) {
        if (((vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table
              [7U] == vlSelf->tb_address_translation__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx = 7U;
        }
    }
    vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__hit_found = 0U;
    vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__lookup_ppn = 0U;
    if ((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
         [0U] & (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array
                 [0U] == (vlSelf->tb_address_translation__DOT__vaddr 
                          >> 0xcU)))) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array
            [0U];
    }
    if (((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
          [1U] & (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array
                  [1U] == (vlSelf->tb_address_translation__DOT__vaddr 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__hit_found)))) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array
            [1U];
    }
    if (((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
          [2U] & (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array
                  [2U] == (vlSelf->tb_address_translation__DOT__vaddr 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__hit_found)))) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array
            [2U];
    }
    if (((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array
          [3U] & (vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array
                  [3U] == (vlSelf->tb_address_translation__DOT__vaddr 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__hit_found)))) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array
            [3U];
    }
    vlSelf->tb_address_translation__DOT__tlb_hit = 
        ((IData)(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__hit_found) 
         & ((0U == (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__state_q)) 
            & (IData)(vlSelf->tb_address_translation__DOT__req_valid)));
    vlSelf->tb_address_translation__DOT__done = (((
                                                   (0U 
                                                    == (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__state_q)) 
                                                   & (IData)(vlSelf->tb_address_translation__DOT__req_valid)) 
                                                  & (IData)(vlSelf->tb_address_translation__DOT__tlb_hit)) 
                                                 | ((2U 
                                                     == (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__state_q)) 
                                                    & (IData)(vlSelf->tb_address_translation__DOT__req_valid)));
    vlSelf->tb_address_translation__DOT__walk_start 
        = (((0U == (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__state_q)) 
            & (IData)(vlSelf->tb_address_translation__DOT__req_valid)) 
           & (~ (IData)(vlSelf->tb_address_translation__DOT__tlb_hit)));
    vlSelf->tb_address_translation__DOT__busy = ((IData)(vlSelf->tb_address_translation__DOT__walk_start) 
                                                 | (1U 
                                                    == (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__state_q)));
    vlSelf->tb_address_translation__DOT__paddr = 0U;
    if ((((0U == (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__state_q)) 
          & (IData)(vlSelf->tb_address_translation__DOT__req_valid)) 
         & (IData)(vlSelf->tb_address_translation__DOT__tlb_hit))) {
        vlSelf->tb_address_translation__DOT__paddr 
            = ((IData)(vlSelf->tb_address_translation__DOT__tlb_hit)
                ? ((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__lookup_ppn 
                    << 0xcU) | (0xfffU & vlSelf->tb_address_translation__DOT__vaddr))
                : 0U);
    } else if ((((2U == (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__state_q)) 
                 & (IData)(vlSelf->tb_address_translation__DOT__req_valid)) 
                & (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_valid))) {
        vlSelf->tb_address_translation__DOT__paddr 
            = ((vlSelf->tb_address_translation__DOT__dut__DOT__ptw_ppn 
                << 0xcU) | (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__saved_offset));
    }
}

VL_ATTR_COLD void Vtb_address_translation___024root___eval_stl(Vtb_address_translation___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_address_translation___024root___stl_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[5U] = 1U;
        vlSelf->__Vm_traceActivity[4U] = 1U;
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
}

VL_ATTR_COLD void Vtb_address_translation___024root___eval_triggers__stl(Vtb_address_translation___024root* vlSelf);

VL_ATTR_COLD bool Vtb_address_translation___024root___eval_phase__stl(Vtb_address_translation___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_address_translation___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_address_translation___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_address_translation___024root___dump_triggers__act(Vtb_address_translation___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge tb_address_translation.clk)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(posedge tb_address_translation.clk or negedge tb_address_translation.rst_n)\n");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((8ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 3 is active: @(negedge tb_address_translation.clk)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_address_translation___024root___dump_triggers__nba(Vtb_address_translation___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge tb_address_translation.clk)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(posedge tb_address_translation.clk or negedge tb_address_translation.rst_n)\n");
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 3 is active: @(negedge tb_address_translation.clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_address_translation___024root___ctor_var_reset(Vtb_address_translation___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->tb_address_translation__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->tb_address_translation__DOT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->tb_address_translation__DOT__req_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_address_translation__DOT__vaddr = VL_RAND_RESET_I(32);
    vlSelf->tb_address_translation__DOT__resp_ack = VL_RAND_RESET_I(1);
    vlSelf->tb_address_translation__DOT__map_we = VL_RAND_RESET_I(1);
    vlSelf->tb_address_translation__DOT__map_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_address_translation__DOT__map_vpn = VL_RAND_RESET_I(20);
    vlSelf->tb_address_translation__DOT__map_ppn = VL_RAND_RESET_I(20);
    vlSelf->tb_address_translation__DOT__tlb_flush = VL_RAND_RESET_I(1);
    vlSelf->tb_address_translation__DOT__busy = VL_RAND_RESET_I(1);
    vlSelf->tb_address_translation__DOT__done = VL_RAND_RESET_I(1);
    vlSelf->tb_address_translation__DOT__page_fault = VL_RAND_RESET_I(1);
    vlSelf->tb_address_translation__DOT__tlb_hit = VL_RAND_RESET_I(1);
    vlSelf->tb_address_translation__DOT__walk_start = VL_RAND_RESET_I(1);
    vlSelf->tb_address_translation__DOT__paddr = VL_RAND_RESET_I(32);
    vlSelf->tb_address_translation__DOT__pt_full = VL_RAND_RESET_I(1);
    vlSelf->tb_address_translation__DOT__map_full_err = VL_RAND_RESET_I(1);
    vlSelf->tb_address_translation__DOT__map_busy_err = VL_RAND_RESET_I(1);
    vlSelf->tb_address_translation__DOT__errors = 0;
    vlSelf->tb_address_translation__DOT__aborting = 0;
    vlSelf->tb_address_translation__DOT__walks = 0;
    vlSelf->tb_address_translation__DOT__unnamedblk1__DOT__n = 0;
    vlSelf->tb_address_translation__DOT__unnamedblk2__DOT__i = 0;
    vlSelf->tb_address_translation__DOT__unnamedblk3__DOT__i = 0;
    vlSelf->tb_address_translation__DOT__unnamedblk4__DOT__n = 0;
    vlSelf->tb_address_translation__DOT__unnamedblk5__DOT__i = 0;
    vlSelf->tb_address_translation__DOT__dut__DOT__state_q = VL_RAND_RESET_I(2);
    vlSelf->tb_address_translation__DOT__dut__DOT__saved_vpn = VL_RAND_RESET_I(20);
    vlSelf->tb_address_translation__DOT__dut__DOT__saved_offset = VL_RAND_RESET_I(12);
    vlSelf->tb_address_translation__DOT__dut__DOT__tlb_refill_en = VL_RAND_RESET_I(1);
    vlSelf->tb_address_translation__DOT__dut__DOT__ptw_done = VL_RAND_RESET_I(1);
    vlSelf->tb_address_translation__DOT__dut__DOT__ptw_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_address_translation__DOT__dut__DOT__ptw_ppn = VL_RAND_RESET_I(20);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array[__Vi0] = VL_RAND_RESET_I(20);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array[__Vi0] = VL_RAND_RESET_I(20);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array[__Vi0] = VL_RAND_RESET_I(2);
    }
    vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__lookup_ppn = VL_RAND_RESET_I(20);
    vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__hit_found = VL_RAND_RESET_I(1);
    vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__match_idx = VL_RAND_RESET_I(32);
    vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__free_idx = VL_RAND_RESET_I(32);
    vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__oldest_idx = VL_RAND_RESET_I(32);
    vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx = VL_RAND_RESET_I(32);
    vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_cnt = VL_RAND_RESET_I(32);
    vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__unnamedblk4__DOT__i = 0;
    vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__unnamedblk5__DOT__i = 0;
    vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__unnamedblk6__DOT__i = 0;
    vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__unnamedblk3__DOT__i = 0;
    vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__state_q = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table[__Vi0] = VL_RAND_RESET_I(20);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table[__Vi0] = VL_RAND_RESET_I(20);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table[__Vi0] = VL_RAND_RESET_I(1);
    }
    vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__req_vpn_q = VL_RAND_RESET_I(20);
    vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__index_q = VL_RAND_RESET_I(3);
    vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx = VL_RAND_RESET_I(32);
    vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx = VL_RAND_RESET_I(32);
    vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__unnamedblk2__DOT__i = 0;
    vlSelf->__Vdlyvval__tb_address_translation__DOT__clk__v0 = VL_RAND_RESET_I(1);
    vlSelf->__Vdlyvset__tb_address_translation__DOT__clk__v0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__tb_address_translation__DOT__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_address_translation__DOT__rst_n__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 6; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
