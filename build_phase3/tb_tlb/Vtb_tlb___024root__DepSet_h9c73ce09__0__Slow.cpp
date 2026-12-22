// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_tlb.h for the primary calling header

#include "Vtb_tlb__pch.h"
#include "Vtb_tlb___024root.h"

VL_ATTR_COLD void Vtb_tlb___024root___eval_static__TOP(Vtb_tlb___024root* vlSelf);

VL_ATTR_COLD void Vtb_tlb___024root___eval_static(Vtb_tlb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root___eval_static\n"); );
    // Body
    Vtb_tlb___024root___eval_static__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[3U] = 1U;
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->__Vm_traceActivity[0U] = 1U;
}

VL_ATTR_COLD void Vtb_tlb___024root___eval_static__TOP(Vtb_tlb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root___eval_static__TOP\n"); );
    // Body
    vlSelf->tb_tlb__DOT__clk = 0U;
    vlSelf->tb_tlb__DOT__rst_n = 0U;
    vlSelf->tb_tlb__DOT__lookup_valid = 0U;
    vlSelf->tb_tlb__DOT__vaddr = 0U;
    vlSelf->tb_tlb__DOT__refill_en = 0U;
    vlSelf->tb_tlb__DOT__refill_vpn = 0U;
    vlSelf->tb_tlb__DOT__refill_ppn = 0U;
    vlSelf->tb_tlb__DOT__flush_all = 0U;
    vlSelf->tb_tlb__DOT__inv_en = 0U;
    vlSelf->tb_tlb__DOT__inv_vpn = 0U;
    vlSelf->tb_tlb__DOT__errors = 0U;
}

VL_ATTR_COLD void Vtb_tlb___024root___eval_final(Vtb_tlb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_tlb___024root___dump_triggers__stl(Vtb_tlb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_tlb___024root___eval_phase__stl(Vtb_tlb___024root* vlSelf);

VL_ATTR_COLD void Vtb_tlb___024root___eval_settle(Vtb_tlb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root___eval_settle\n"); );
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
            Vtb_tlb___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("tb/tb_tlb.sv", 4, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_tlb___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_tlb___024root___dump_triggers__stl(Vtb_tlb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_tlb___024root___stl_sequent__TOP__0(Vtb_tlb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root___stl_sequent__TOP__0\n"); );
    // Body
    vlSelf->tb_tlb__DOT__dut__DOT__valid_cnt = 0U;
    if (vlSelf->tb_tlb__DOT__dut__DOT__valid_array[0U]) {
        vlSelf->tb_tlb__DOT__dut__DOT__valid_cnt = 
            ((IData)(1U) + vlSelf->tb_tlb__DOT__dut__DOT__valid_cnt);
    }
    if (vlSelf->tb_tlb__DOT__dut__DOT__valid_array[1U]) {
        vlSelf->tb_tlb__DOT__dut__DOT__valid_cnt = 
            ((IData)(1U) + vlSelf->tb_tlb__DOT__dut__DOT__valid_cnt);
    }
    if (vlSelf->tb_tlb__DOT__dut__DOT__valid_array[2U]) {
        vlSelf->tb_tlb__DOT__dut__DOT__valid_cnt = 
            ((IData)(1U) + vlSelf->tb_tlb__DOT__dut__DOT__valid_cnt);
    }
    if (vlSelf->tb_tlb__DOT__dut__DOT__valid_array[3U]) {
        vlSelf->tb_tlb__DOT__dut__DOT__valid_cnt = 
            ((IData)(1U) + vlSelf->tb_tlb__DOT__dut__DOT__valid_cnt);
    }
    if (vlSelf->tb_tlb__DOT__dut__DOT__valid_array[4U]) {
        vlSelf->tb_tlb__DOT__dut__DOT__valid_cnt = 
            ((IData)(1U) + vlSelf->tb_tlb__DOT__dut__DOT__valid_cnt);
    }
    vlSelf->tb_tlb__DOT__dut__DOT__free_idx = 0xffffffffU;
    if ((1U & (~ vlSelf->tb_tlb__DOT__dut__DOT__valid_array
               [0U]))) {
        if ((0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__free_idx)) {
            vlSelf->tb_tlb__DOT__dut__DOT__free_idx = 0U;
        }
    }
    if ((1U & (~ vlSelf->tb_tlb__DOT__dut__DOT__valid_array
               [1U]))) {
        if ((0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__free_idx)) {
            vlSelf->tb_tlb__DOT__dut__DOT__free_idx = 1U;
        }
    }
    if ((1U & (~ vlSelf->tb_tlb__DOT__dut__DOT__valid_array
               [2U]))) {
        if ((0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__free_idx)) {
            vlSelf->tb_tlb__DOT__dut__DOT__free_idx = 2U;
        }
    }
    if ((1U & (~ vlSelf->tb_tlb__DOT__dut__DOT__valid_array
               [3U]))) {
        if ((0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__free_idx)) {
            vlSelf->tb_tlb__DOT__dut__DOT__free_idx = 3U;
        }
    }
    if ((1U & (~ vlSelf->tb_tlb__DOT__dut__DOT__valid_array
               [4U]))) {
        if ((0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__free_idx)) {
            vlSelf->tb_tlb__DOT__dut__DOT__free_idx = 4U;
        }
    }
    if ((1U & (~ vlSelf->tb_tlb__DOT__dut__DOT__valid_array
               [5U]))) {
        if ((0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__free_idx)) {
            vlSelf->tb_tlb__DOT__dut__DOT__free_idx = 5U;
        }
    }
    if ((1U & (~ vlSelf->tb_tlb__DOT__dut__DOT__valid_array
               [6U]))) {
        if ((0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__free_idx)) {
            vlSelf->tb_tlb__DOT__dut__DOT__free_idx = 6U;
        }
    }
    if ((1U & (~ vlSelf->tb_tlb__DOT__dut__DOT__valid_array
               [7U]))) {
        if ((0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__free_idx)) {
            vlSelf->tb_tlb__DOT__dut__DOT__free_idx = 7U;
        }
    }
    vlSelf->tb_tlb__DOT__dut__DOT__oldest_idx = 0xffffffffU;
    if (vlSelf->tb_tlb__DOT__dut__DOT__valid_array[0U]) {
        if (((0U == vlSelf->tb_tlb__DOT__dut__DOT__rank_array
              [0U]) & (0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__oldest_idx))) {
            vlSelf->tb_tlb__DOT__dut__DOT__oldest_idx = 0U;
        }
    }
    if (vlSelf->tb_tlb__DOT__dut__DOT__valid_array[1U]) {
        if (((0U == vlSelf->tb_tlb__DOT__dut__DOT__rank_array
              [1U]) & (0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__oldest_idx))) {
            vlSelf->tb_tlb__DOT__dut__DOT__oldest_idx = 1U;
        }
    }
    if (vlSelf->tb_tlb__DOT__dut__DOT__valid_array[2U]) {
        if (((0U == vlSelf->tb_tlb__DOT__dut__DOT__rank_array
              [2U]) & (0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__oldest_idx))) {
            vlSelf->tb_tlb__DOT__dut__DOT__oldest_idx = 2U;
        }
    }
    if (vlSelf->tb_tlb__DOT__dut__DOT__valid_array[3U]) {
        if (((0U == vlSelf->tb_tlb__DOT__dut__DOT__rank_array
              [3U]) & (0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__oldest_idx))) {
            vlSelf->tb_tlb__DOT__dut__DOT__oldest_idx = 3U;
        }
    }
    if (vlSelf->tb_tlb__DOT__dut__DOT__valid_array[4U]) {
        if (((0U == vlSelf->tb_tlb__DOT__dut__DOT__rank_array
              [4U]) & (0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__oldest_idx))) {
            vlSelf->tb_tlb__DOT__dut__DOT__oldest_idx = 4U;
        }
    }
    if (vlSelf->tb_tlb__DOT__dut__DOT__valid_array[5U]) {
        vlSelf->tb_tlb__DOT__dut__DOT__valid_cnt = 
            ((IData)(1U) + vlSelf->tb_tlb__DOT__dut__DOT__valid_cnt);
        if (((0U == vlSelf->tb_tlb__DOT__dut__DOT__rank_array
              [5U]) & (0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__oldest_idx))) {
            vlSelf->tb_tlb__DOT__dut__DOT__oldest_idx = 5U;
        }
    }
    vlSelf->tb_tlb__DOT__dut__DOT__inv_idx = 0xffffffffU;
    if (vlSelf->tb_tlb__DOT__dut__DOT__valid_array[0U]) {
        if (((vlSelf->tb_tlb__DOT__dut__DOT__vpn_array
              [0U] == vlSelf->tb_tlb__DOT__inv_vpn) 
             & (0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__inv_idx))) {
            vlSelf->tb_tlb__DOT__dut__DOT__inv_idx = 0U;
        }
    }
    if (vlSelf->tb_tlb__DOT__dut__DOT__valid_array[1U]) {
        if (((vlSelf->tb_tlb__DOT__dut__DOT__vpn_array
              [1U] == vlSelf->tb_tlb__DOT__inv_vpn) 
             & (0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__inv_idx))) {
            vlSelf->tb_tlb__DOT__dut__DOT__inv_idx = 1U;
        }
    }
    if (vlSelf->tb_tlb__DOT__dut__DOT__valid_array[2U]) {
        if (((vlSelf->tb_tlb__DOT__dut__DOT__vpn_array
              [2U] == vlSelf->tb_tlb__DOT__inv_vpn) 
             & (0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__inv_idx))) {
            vlSelf->tb_tlb__DOT__dut__DOT__inv_idx = 2U;
        }
    }
    if (vlSelf->tb_tlb__DOT__dut__DOT__valid_array[3U]) {
        if (((vlSelf->tb_tlb__DOT__dut__DOT__vpn_array
              [3U] == vlSelf->tb_tlb__DOT__inv_vpn) 
             & (0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__inv_idx))) {
            vlSelf->tb_tlb__DOT__dut__DOT__inv_idx = 3U;
        }
    }
    if (vlSelf->tb_tlb__DOT__dut__DOT__valid_array[4U]) {
        if (((vlSelf->tb_tlb__DOT__dut__DOT__vpn_array
              [4U] == vlSelf->tb_tlb__DOT__inv_vpn) 
             & (0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__inv_idx))) {
            vlSelf->tb_tlb__DOT__dut__DOT__inv_idx = 4U;
        }
    }
    if (vlSelf->tb_tlb__DOT__dut__DOT__valid_array[5U]) {
        if (((vlSelf->tb_tlb__DOT__dut__DOT__vpn_array
              [5U] == vlSelf->tb_tlb__DOT__inv_vpn) 
             & (0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__inv_idx))) {
            vlSelf->tb_tlb__DOT__dut__DOT__inv_idx = 5U;
        }
    }
    if (vlSelf->tb_tlb__DOT__dut__DOT__valid_array[6U]) {
        vlSelf->tb_tlb__DOT__dut__DOT__valid_cnt = 
            ((IData)(1U) + vlSelf->tb_tlb__DOT__dut__DOT__valid_cnt);
        if (((0U == vlSelf->tb_tlb__DOT__dut__DOT__rank_array
              [6U]) & (0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__oldest_idx))) {
            vlSelf->tb_tlb__DOT__dut__DOT__oldest_idx = 6U;
        }
        if (((vlSelf->tb_tlb__DOT__dut__DOT__vpn_array
              [6U] == vlSelf->tb_tlb__DOT__inv_vpn) 
             & (0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__inv_idx))) {
            vlSelf->tb_tlb__DOT__dut__DOT__inv_idx = 6U;
        }
    }
    vlSelf->tb_tlb__DOT__dut__DOT__match_idx = 0xffffffffU;
    if (vlSelf->tb_tlb__DOT__dut__DOT__valid_array[0U]) {
        if (((vlSelf->tb_tlb__DOT__dut__DOT__vpn_array
              [0U] == vlSelf->tb_tlb__DOT__refill_vpn) 
             & (0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__match_idx))) {
            vlSelf->tb_tlb__DOT__dut__DOT__match_idx = 0U;
        }
    }
    if (vlSelf->tb_tlb__DOT__dut__DOT__valid_array[1U]) {
        if (((vlSelf->tb_tlb__DOT__dut__DOT__vpn_array
              [1U] == vlSelf->tb_tlb__DOT__refill_vpn) 
             & (0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__match_idx))) {
            vlSelf->tb_tlb__DOT__dut__DOT__match_idx = 1U;
        }
    }
    if (vlSelf->tb_tlb__DOT__dut__DOT__valid_array[2U]) {
        if (((vlSelf->tb_tlb__DOT__dut__DOT__vpn_array
              [2U] == vlSelf->tb_tlb__DOT__refill_vpn) 
             & (0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__match_idx))) {
            vlSelf->tb_tlb__DOT__dut__DOT__match_idx = 2U;
        }
    }
    if (vlSelf->tb_tlb__DOT__dut__DOT__valid_array[3U]) {
        if (((vlSelf->tb_tlb__DOT__dut__DOT__vpn_array
              [3U] == vlSelf->tb_tlb__DOT__refill_vpn) 
             & (0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__match_idx))) {
            vlSelf->tb_tlb__DOT__dut__DOT__match_idx = 3U;
        }
    }
    if (vlSelf->tb_tlb__DOT__dut__DOT__valid_array[4U]) {
        if (((vlSelf->tb_tlb__DOT__dut__DOT__vpn_array
              [4U] == vlSelf->tb_tlb__DOT__refill_vpn) 
             & (0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__match_idx))) {
            vlSelf->tb_tlb__DOT__dut__DOT__match_idx = 4U;
        }
    }
    if (vlSelf->tb_tlb__DOT__dut__DOT__valid_array[5U]) {
        if (((vlSelf->tb_tlb__DOT__dut__DOT__vpn_array
              [5U] == vlSelf->tb_tlb__DOT__refill_vpn) 
             & (0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__match_idx))) {
            vlSelf->tb_tlb__DOT__dut__DOT__match_idx = 5U;
        }
    }
    if (vlSelf->tb_tlb__DOT__dut__DOT__valid_array[6U]) {
        if (((vlSelf->tb_tlb__DOT__dut__DOT__vpn_array
              [6U] == vlSelf->tb_tlb__DOT__refill_vpn) 
             & (0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__match_idx))) {
            vlSelf->tb_tlb__DOT__dut__DOT__match_idx = 6U;
        }
    }
    if (vlSelf->tb_tlb__DOT__dut__DOT__valid_array[7U]) {
        vlSelf->tb_tlb__DOT__dut__DOT__valid_cnt = 
            ((IData)(1U) + vlSelf->tb_tlb__DOT__dut__DOT__valid_cnt);
        if (((0U == vlSelf->tb_tlb__DOT__dut__DOT__rank_array
              [7U]) & (0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__oldest_idx))) {
            vlSelf->tb_tlb__DOT__dut__DOT__oldest_idx = 7U;
        }
        if (((vlSelf->tb_tlb__DOT__dut__DOT__vpn_array
              [7U] == vlSelf->tb_tlb__DOT__inv_vpn) 
             & (0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__inv_idx))) {
            vlSelf->tb_tlb__DOT__dut__DOT__inv_idx = 7U;
        }
        if (((vlSelf->tb_tlb__DOT__dut__DOT__vpn_array
              [7U] == vlSelf->tb_tlb__DOT__refill_vpn) 
             & (0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__match_idx))) {
            vlSelf->tb_tlb__DOT__dut__DOT__match_idx = 7U;
        }
    }
    vlSelf->tb_tlb__DOT__dut__DOT__hit_found = 0U;
    vlSelf->tb_tlb__DOT__dut__DOT__lookup_ppn = 0U;
    if ((vlSelf->tb_tlb__DOT__dut__DOT__valid_array
         [0U] & (vlSelf->tb_tlb__DOT__dut__DOT__vpn_array
                 [0U] == (vlSelf->tb_tlb__DOT__vaddr 
                          >> 0xcU)))) {
        vlSelf->tb_tlb__DOT__dut__DOT__hit_found = 1U;
        vlSelf->tb_tlb__DOT__dut__DOT__lookup_ppn = 
            vlSelf->tb_tlb__DOT__dut__DOT__ppn_array
            [0U];
    }
    if (((vlSelf->tb_tlb__DOT__dut__DOT__valid_array
          [1U] & (vlSelf->tb_tlb__DOT__dut__DOT__vpn_array
                  [1U] == (vlSelf->tb_tlb__DOT__vaddr 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_tlb__DOT__dut__DOT__hit_found)))) {
        vlSelf->tb_tlb__DOT__dut__DOT__hit_found = 1U;
        vlSelf->tb_tlb__DOT__dut__DOT__lookup_ppn = 
            vlSelf->tb_tlb__DOT__dut__DOT__ppn_array
            [1U];
    }
    if (((vlSelf->tb_tlb__DOT__dut__DOT__valid_array
          [2U] & (vlSelf->tb_tlb__DOT__dut__DOT__vpn_array
                  [2U] == (vlSelf->tb_tlb__DOT__vaddr 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_tlb__DOT__dut__DOT__hit_found)))) {
        vlSelf->tb_tlb__DOT__dut__DOT__hit_found = 1U;
        vlSelf->tb_tlb__DOT__dut__DOT__lookup_ppn = 
            vlSelf->tb_tlb__DOT__dut__DOT__ppn_array
            [2U];
    }
    if (((vlSelf->tb_tlb__DOT__dut__DOT__valid_array
          [3U] & (vlSelf->tb_tlb__DOT__dut__DOT__vpn_array
                  [3U] == (vlSelf->tb_tlb__DOT__vaddr 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_tlb__DOT__dut__DOT__hit_found)))) {
        vlSelf->tb_tlb__DOT__dut__DOT__hit_found = 1U;
        vlSelf->tb_tlb__DOT__dut__DOT__lookup_ppn = 
            vlSelf->tb_tlb__DOT__dut__DOT__ppn_array
            [3U];
    }
    if (((vlSelf->tb_tlb__DOT__dut__DOT__valid_array
          [4U] & (vlSelf->tb_tlb__DOT__dut__DOT__vpn_array
                  [4U] == (vlSelf->tb_tlb__DOT__vaddr 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_tlb__DOT__dut__DOT__hit_found)))) {
        vlSelf->tb_tlb__DOT__dut__DOT__hit_found = 1U;
        vlSelf->tb_tlb__DOT__dut__DOT__lookup_ppn = 
            vlSelf->tb_tlb__DOT__dut__DOT__ppn_array
            [4U];
    }
    if (((vlSelf->tb_tlb__DOT__dut__DOT__valid_array
          [5U] & (vlSelf->tb_tlb__DOT__dut__DOT__vpn_array
                  [5U] == (vlSelf->tb_tlb__DOT__vaddr 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_tlb__DOT__dut__DOT__hit_found)))) {
        vlSelf->tb_tlb__DOT__dut__DOT__hit_found = 1U;
        vlSelf->tb_tlb__DOT__dut__DOT__lookup_ppn = 
            vlSelf->tb_tlb__DOT__dut__DOT__ppn_array
            [5U];
    }
    if (((vlSelf->tb_tlb__DOT__dut__DOT__valid_array
          [6U] & (vlSelf->tb_tlb__DOT__dut__DOT__vpn_array
                  [6U] == (vlSelf->tb_tlb__DOT__vaddr 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_tlb__DOT__dut__DOT__hit_found)))) {
        vlSelf->tb_tlb__DOT__dut__DOT__hit_found = 1U;
        vlSelf->tb_tlb__DOT__dut__DOT__lookup_ppn = 
            vlSelf->tb_tlb__DOT__dut__DOT__ppn_array
            [6U];
    }
    if (((vlSelf->tb_tlb__DOT__dut__DOT__valid_array
          [7U] & (vlSelf->tb_tlb__DOT__dut__DOT__vpn_array
                  [7U] == (vlSelf->tb_tlb__DOT__vaddr 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_tlb__DOT__dut__DOT__hit_found)))) {
        vlSelf->tb_tlb__DOT__dut__DOT__hit_found = 1U;
        vlSelf->tb_tlb__DOT__dut__DOT__lookup_ppn = 
            vlSelf->tb_tlb__DOT__dut__DOT__ppn_array
            [7U];
    }
    if (((IData)(vlSelf->tb_tlb__DOT__dut__DOT__hit_found) 
         & (IData)(vlSelf->tb_tlb__DOT__lookup_valid))) {
        vlSelf->tb_tlb__DOT__tlb_hit = 1U;
        vlSelf->tb_tlb__DOT__paddr = ((vlSelf->tb_tlb__DOT__dut__DOT__lookup_ppn 
                                       << 0xcU) | (0xfffU 
                                                   & vlSelf->tb_tlb__DOT__vaddr));
    } else {
        vlSelf->tb_tlb__DOT__tlb_hit = 0U;
        vlSelf->tb_tlb__DOT__paddr = 0U;
    }
}

VL_ATTR_COLD void Vtb_tlb___024root___eval_stl(Vtb_tlb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_tlb___024root___stl_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[3U] = 1U;
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
}

VL_ATTR_COLD void Vtb_tlb___024root___eval_triggers__stl(Vtb_tlb___024root* vlSelf);

VL_ATTR_COLD bool Vtb_tlb___024root___eval_phase__stl(Vtb_tlb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_tlb___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_tlb___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_tlb___024root___dump_triggers__act(Vtb_tlb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge tb_tlb.clk or negedge tb_tlb.rst_n)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @(negedge tb_tlb.clk)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_tlb___024root___dump_triggers__nba(Vtb_tlb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge tb_tlb.clk or negedge tb_tlb.rst_n)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @(negedge tb_tlb.clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_tlb___024root___ctor_var_reset(Vtb_tlb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->tb_tlb__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->tb_tlb__DOT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->tb_tlb__DOT__lookup_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_tlb__DOT__vaddr = VL_RAND_RESET_I(32);
    vlSelf->tb_tlb__DOT__tlb_hit = VL_RAND_RESET_I(1);
    vlSelf->tb_tlb__DOT__paddr = VL_RAND_RESET_I(32);
    vlSelf->tb_tlb__DOT__refill_en = VL_RAND_RESET_I(1);
    vlSelf->tb_tlb__DOT__refill_vpn = VL_RAND_RESET_I(20);
    vlSelf->tb_tlb__DOT__refill_ppn = VL_RAND_RESET_I(20);
    vlSelf->tb_tlb__DOT__flush_all = VL_RAND_RESET_I(1);
    vlSelf->tb_tlb__DOT__inv_en = VL_RAND_RESET_I(1);
    vlSelf->tb_tlb__DOT__inv_vpn = VL_RAND_RESET_I(20);
    vlSelf->tb_tlb__DOT__errors = 0;
    vlSelf->tb_tlb__DOT__m_vpn.atDefault() = 0;
    vlSelf->tb_tlb__DOT__m_ppn.atDefault() = 0;
    vlSelf->tb_tlb__DOT__unnamedblk2__DOT__i = 0;
    vlSelf->tb_tlb__DOT__unnamedblk3__DOT__i = 0;
    vlSelf->tb_tlb__DOT__unnamedblk4__DOT__i = 0;
    vlSelf->tb_tlb__DOT__unnamedblk5__DOT__i = 0;
    vlSelf->tb_tlb__DOT__unnamedblk6__DOT__i = 0;
    vlSelf->tb_tlb__DOT__unnamedblk7__DOT__i = 0;
    vlSelf->tb_tlb__DOT__unnamedblk8__DOT__i = 0;
    vlSelf->tb_tlb__DOT__unnamedblk9__DOT__i = 0;
    vlSelf->tb_tlb__DOT__unnamedblk10__DOT__i = 0;
    vlSelf->tb_tlb__DOT__unnamedblk11__DOT__i = 0;
    vlSelf->tb_tlb__DOT__unnamedblk12__DOT__i = 0;
    vlSelf->tb_tlb__DOT__unnamedblk13__DOT__n = 0;
    vlSelf->tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__r = 0;
    vlSelf->tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__v = 0;
    vlSelf->tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__p = 0;
    vlSelf->tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__unnamedblk15__DOT__k = 0;
    vlSelf->tb_tlb__DOT__unnamedblk16__DOT__v = 0;
    vlSelf->tb_tlb__DOT__unnamedblk16__DOT__unnamedblk17__DOT__k = 0;
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_tlb__DOT__dut__DOT__vpn_array[__Vi0] = VL_RAND_RESET_I(20);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_tlb__DOT__dut__DOT__ppn_array[__Vi0] = VL_RAND_RESET_I(20);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_tlb__DOT__dut__DOT__valid_array[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[__Vi0] = VL_RAND_RESET_I(3);
    }
    vlSelf->tb_tlb__DOT__dut__DOT__lookup_ppn = VL_RAND_RESET_I(20);
    vlSelf->tb_tlb__DOT__dut__DOT__hit_found = VL_RAND_RESET_I(1);
    vlSelf->tb_tlb__DOT__dut__DOT__match_idx = VL_RAND_RESET_I(32);
    vlSelf->tb_tlb__DOT__dut__DOT__free_idx = VL_RAND_RESET_I(32);
    vlSelf->tb_tlb__DOT__dut__DOT__oldest_idx = VL_RAND_RESET_I(32);
    vlSelf->tb_tlb__DOT__dut__DOT__inv_idx = VL_RAND_RESET_I(32);
    vlSelf->tb_tlb__DOT__dut__DOT__valid_cnt = VL_RAND_RESET_I(32);
    vlSelf->tb_tlb__DOT__dut__DOT__unnamedblk4__DOT__i = 0;
    vlSelf->tb_tlb__DOT__dut__DOT__unnamedblk5__DOT__i = 0;
    vlSelf->tb_tlb__DOT__dut__DOT__unnamedblk6__DOT__i = 0;
    vlSelf->tb_tlb__DOT__dut__DOT__unnamedblk3__DOT__i = 0;
    vlSelf->__Vdlyvval__tb_tlb__DOT__clk__v0 = VL_RAND_RESET_I(1);
    vlSelf->__Vdlyvset__tb_tlb__DOT__clk__v0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__tb_tlb__DOT__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_tlb__DOT__rst_n__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
