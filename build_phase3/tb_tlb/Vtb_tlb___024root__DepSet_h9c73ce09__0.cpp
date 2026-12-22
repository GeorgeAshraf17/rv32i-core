// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_tlb.h for the primary calling header

#include "Vtb_tlb__pch.h"
#include "Vtb_tlb___024root.h"

VL_ATTR_COLD void Vtb_tlb___024root___eval_initial__TOP(Vtb_tlb___024root* vlSelf);
VlCoroutine Vtb_tlb___024root___eval_initial__TOP__Vtiming__0(Vtb_tlb___024root* vlSelf);
VlCoroutine Vtb_tlb___024root___eval_initial__TOP__Vtiming__1(Vtb_tlb___024root* vlSelf);
VlCoroutine Vtb_tlb___024root___eval_initial__TOP__Vtiming__2(Vtb_tlb___024root* vlSelf);

void Vtb_tlb___024root___eval_initial(Vtb_tlb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root___eval_initial\n"); );
    // Body
    Vtb_tlb___024root___eval_initial__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    Vtb_tlb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_tlb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    Vtb_tlb___024root___eval_initial__TOP__Vtiming__2(vlSelf);
    vlSelf->__Vtrigprevexpr___TOP__tb_tlb__DOT__clk__0 
        = vlSelf->tb_tlb__DOT__clk;
    vlSelf->__Vtrigprevexpr___TOP__tb_tlb__DOT__rst_n__0 
        = vlSelf->tb_tlb__DOT__rst_n;
}

VL_INLINE_OPT VlCoroutine Vtb_tlb___024root___eval_initial__TOP__Vtiming__2(Vtb_tlb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root___eval_initial__TOP__Vtiming__2\n"); );
    // Body
    while (1U) {
        co_await vlSelf->__VdlySched.delay(0x1388ULL, 
                                           nullptr, 
                                           "tb/tb_tlb.sv", 
                                           28);
        vlSelf->__Vdlyvval__tb_tlb__DOT__clk__v0 = 
            (1U & (~ (IData)(vlSelf->tb_tlb__DOT__clk)));
        vlSelf->__Vdlyvset__tb_tlb__DOT__clk__v0 = 1U;
    }
}

VL_INLINE_OPT void Vtb_tlb___024root___act_comb__TOP__0(Vtb_tlb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root___act_comb__TOP__0\n"); );
    // Body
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

void Vtb_tlb___024root___eval_act(Vtb_tlb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root___eval_act\n"); );
    // Body
    if ((6ULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_tlb___024root___act_comb__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_tlb___024root___nba_sequent__TOP__0(Vtb_tlb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root___nba_sequent__TOP__0\n"); );
    // Init
    CData/*2:0*/ __Vdlyvdim0__tb_tlb__DOT__dut__DOT__vpn_array__v0;
    __Vdlyvdim0__tb_tlb__DOT__dut__DOT__vpn_array__v0 = 0;
    IData/*19:0*/ __Vdlyvval__tb_tlb__DOT__dut__DOT__vpn_array__v0;
    __Vdlyvval__tb_tlb__DOT__dut__DOT__vpn_array__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_tlb__DOT__dut__DOT__vpn_array__v0;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__vpn_array__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_tlb__DOT__dut__DOT__vpn_array__v1;
    __Vdlyvdim0__tb_tlb__DOT__dut__DOT__vpn_array__v1 = 0;
    IData/*19:0*/ __Vdlyvval__tb_tlb__DOT__dut__DOT__vpn_array__v1;
    __Vdlyvval__tb_tlb__DOT__dut__DOT__vpn_array__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_tlb__DOT__dut__DOT__vpn_array__v1;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__vpn_array__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_tlb__DOT__dut__DOT__vpn_array__v2;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__vpn_array__v2 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_tlb__DOT__dut__DOT__ppn_array__v0;
    __Vdlyvdim0__tb_tlb__DOT__dut__DOT__ppn_array__v0 = 0;
    IData/*19:0*/ __Vdlyvval__tb_tlb__DOT__dut__DOT__ppn_array__v0;
    __Vdlyvval__tb_tlb__DOT__dut__DOT__ppn_array__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_tlb__DOT__dut__DOT__ppn_array__v0;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__ppn_array__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_tlb__DOT__dut__DOT__ppn_array__v1;
    __Vdlyvdim0__tb_tlb__DOT__dut__DOT__ppn_array__v1 = 0;
    IData/*19:0*/ __Vdlyvval__tb_tlb__DOT__dut__DOT__ppn_array__v1;
    __Vdlyvval__tb_tlb__DOT__dut__DOT__ppn_array__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_tlb__DOT__dut__DOT__ppn_array__v1;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__ppn_array__v1 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_tlb__DOT__dut__DOT__ppn_array__v2;
    __Vdlyvdim0__tb_tlb__DOT__dut__DOT__ppn_array__v2 = 0;
    IData/*19:0*/ __Vdlyvval__tb_tlb__DOT__dut__DOT__ppn_array__v2;
    __Vdlyvval__tb_tlb__DOT__dut__DOT__ppn_array__v2 = 0;
    CData/*0:0*/ __Vdlyvset__tb_tlb__DOT__dut__DOT__ppn_array__v2;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__ppn_array__v2 = 0;
    CData/*0:0*/ __Vdlyvset__tb_tlb__DOT__dut__DOT__ppn_array__v3;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__ppn_array__v3 = 0;
    CData/*0:0*/ __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v0;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v0 = 0;
    CData/*2:0*/ __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v8;
    __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v8 = 0;
    CData/*0:0*/ __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v8;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v8 = 0;
    CData/*2:0*/ __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v9;
    __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v9 = 0;
    CData/*0:0*/ __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v9;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v9 = 0;
    CData/*2:0*/ __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v10;
    __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v10 = 0;
    CData/*0:0*/ __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v10;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v10 = 0;
    CData/*2:0*/ __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v11;
    __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v11 = 0;
    CData/*0:0*/ __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v11;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v11 = 0;
    CData/*2:0*/ __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v12;
    __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v12 = 0;
    CData/*0:0*/ __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v12;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v12 = 0;
    CData/*2:0*/ __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v13;
    __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v13 = 0;
    CData/*0:0*/ __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v13;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v13 = 0;
    CData/*2:0*/ __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v14;
    __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v14 = 0;
    CData/*0:0*/ __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v14;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v14 = 0;
    CData/*2:0*/ __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v15;
    __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v15 = 0;
    CData/*0:0*/ __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v15;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v15 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_tlb__DOT__dut__DOT__rank_array__v16;
    __Vdlyvdim0__tb_tlb__DOT__dut__DOT__rank_array__v16 = 0;
    CData/*2:0*/ __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v16;
    __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v16 = 0;
    CData/*0:0*/ __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v16;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v16 = 0;
    CData/*2:0*/ __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v17;
    __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v17 = 0;
    CData/*0:0*/ __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v17;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v17 = 0;
    CData/*2:0*/ __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v18;
    __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v18 = 0;
    CData/*0:0*/ __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v18;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v18 = 0;
    CData/*2:0*/ __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v19;
    __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v19 = 0;
    CData/*0:0*/ __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v19;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v19 = 0;
    CData/*2:0*/ __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v20;
    __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v20 = 0;
    CData/*0:0*/ __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v20;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v20 = 0;
    CData/*2:0*/ __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v21;
    __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v21 = 0;
    CData/*0:0*/ __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v21;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v21 = 0;
    CData/*2:0*/ __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v22;
    __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v22 = 0;
    CData/*0:0*/ __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v22;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v22 = 0;
    CData/*2:0*/ __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v23;
    __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v23 = 0;
    CData/*0:0*/ __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v23;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v23 = 0;
    CData/*2:0*/ __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v24;
    __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v24 = 0;
    CData/*0:0*/ __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v24;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v24 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_tlb__DOT__dut__DOT__rank_array__v25;
    __Vdlyvdim0__tb_tlb__DOT__dut__DOT__rank_array__v25 = 0;
    CData/*0:0*/ __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v25;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v25 = 0;
    CData/*0:0*/ __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v26;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v26 = 0;
    CData/*0:0*/ __Vdlyvset__tb_tlb__DOT__dut__DOT__valid_array__v0;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__valid_array__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_tlb__DOT__dut__DOT__valid_array__v8;
    __Vdlyvdim0__tb_tlb__DOT__dut__DOT__valid_array__v8 = 0;
    CData/*0:0*/ __Vdlyvset__tb_tlb__DOT__dut__DOT__valid_array__v8;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__valid_array__v8 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_tlb__DOT__dut__DOT__valid_array__v9;
    __Vdlyvdim0__tb_tlb__DOT__dut__DOT__valid_array__v9 = 0;
    CData/*0:0*/ __Vdlyvset__tb_tlb__DOT__dut__DOT__valid_array__v9;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__valid_array__v9 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_tlb__DOT__dut__DOT__valid_array__v10;
    __Vdlyvdim0__tb_tlb__DOT__dut__DOT__valid_array__v10 = 0;
    CData/*0:0*/ __Vdlyvset__tb_tlb__DOT__dut__DOT__valid_array__v10;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__valid_array__v10 = 0;
    CData/*0:0*/ __Vdlyvset__tb_tlb__DOT__dut__DOT__valid_array__v11;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__valid_array__v11 = 0;
    // Body
    __Vdlyvset__tb_tlb__DOT__dut__DOT__vpn_array__v0 = 0U;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__vpn_array__v1 = 0U;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__vpn_array__v2 = 0U;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__ppn_array__v0 = 0U;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__ppn_array__v1 = 0U;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__ppn_array__v2 = 0U;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__ppn_array__v3 = 0U;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__valid_array__v0 = 0U;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__valid_array__v8 = 0U;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__valid_array__v9 = 0U;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__valid_array__v10 = 0U;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__valid_array__v11 = 0U;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v0 = 0U;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v8 = 0U;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v9 = 0U;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v10 = 0U;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v11 = 0U;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v12 = 0U;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v13 = 0U;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v14 = 0U;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v15 = 0U;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v16 = 0U;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v17 = 0U;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v18 = 0U;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v19 = 0U;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v20 = 0U;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v21 = 0U;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v22 = 0U;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v23 = 0U;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v24 = 0U;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v25 = 0U;
    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v26 = 0U;
    if ((1U & (~ (IData)(vlSelf->tb_tlb__DOT__rst_n)))) {
        vlSelf->tb_tlb__DOT__dut__DOT__unnamedblk3__DOT__i = 8U;
    }
    if (vlSelf->tb_tlb__DOT__rst_n) {
        if (vlSelf->tb_tlb__DOT__flush_all) {
            vlSelf->tb_tlb__DOT__dut__DOT__unnamedblk4__DOT__i = 8U;
            __Vdlyvset__tb_tlb__DOT__dut__DOT__valid_array__v0 = 1U;
            __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v0 = 1U;
        } else if (vlSelf->tb_tlb__DOT__inv_en) {
            if ((0xffffffffU != vlSelf->tb_tlb__DOT__dut__DOT__inv_idx)) {
                __Vdlyvset__tb_tlb__DOT__dut__DOT__valid_array__v8 = 1U;
                __Vdlyvdim0__tb_tlb__DOT__dut__DOT__valid_array__v8 
                    = (7U & vlSelf->tb_tlb__DOT__dut__DOT__inv_idx);
                if ((vlSelf->tb_tlb__DOT__dut__DOT__valid_array
                     [0U] & (vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                             [0U] > vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                             [(7U & vlSelf->tb_tlb__DOT__dut__DOT__inv_idx)]))) {
                    __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v8 
                        = (7U & (vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                                 [0U] - (IData)(1U)));
                    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v8 = 1U;
                }
                if ((vlSelf->tb_tlb__DOT__dut__DOT__valid_array
                     [1U] & (vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                             [1U] > vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                             [(7U & vlSelf->tb_tlb__DOT__dut__DOT__inv_idx)]))) {
                    __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v9 
                        = (7U & (vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                                 [1U] - (IData)(1U)));
                    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v9 = 1U;
                }
                if ((vlSelf->tb_tlb__DOT__dut__DOT__valid_array
                     [2U] & (vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                             [2U] > vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                             [(7U & vlSelf->tb_tlb__DOT__dut__DOT__inv_idx)]))) {
                    __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v10 
                        = (7U & (vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                                 [2U] - (IData)(1U)));
                    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v10 = 1U;
                }
                if ((vlSelf->tb_tlb__DOT__dut__DOT__valid_array
                     [3U] & (vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                             [3U] > vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                             [(7U & vlSelf->tb_tlb__DOT__dut__DOT__inv_idx)]))) {
                    __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v11 
                        = (7U & (vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                                 [3U] - (IData)(1U)));
                    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v11 = 1U;
                }
                if ((vlSelf->tb_tlb__DOT__dut__DOT__valid_array
                     [4U] & (vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                             [4U] > vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                             [(7U & vlSelf->tb_tlb__DOT__dut__DOT__inv_idx)]))) {
                    __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v12 
                        = (7U & (vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                                 [4U] - (IData)(1U)));
                    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v12 = 1U;
                }
                if ((vlSelf->tb_tlb__DOT__dut__DOT__valid_array
                     [5U] & (vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                             [5U] > vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                             [(7U & vlSelf->tb_tlb__DOT__dut__DOT__inv_idx)]))) {
                    __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v13 
                        = (7U & (vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                                 [5U] - (IData)(1U)));
                    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v13 = 1U;
                }
                if ((vlSelf->tb_tlb__DOT__dut__DOT__valid_array
                     [6U] & (vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                             [6U] > vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                             [(7U & vlSelf->tb_tlb__DOT__dut__DOT__inv_idx)]))) {
                    __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v14 
                        = (7U & (vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                                 [6U] - (IData)(1U)));
                    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v14 = 1U;
                }
                if ((vlSelf->tb_tlb__DOT__dut__DOT__valid_array
                     [7U] & (vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                             [7U] > vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                             [(7U & vlSelf->tb_tlb__DOT__dut__DOT__inv_idx)]))) {
                    __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v15 
                        = (7U & (vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                                 [7U] - (IData)(1U)));
                    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v15 = 1U;
                }
            }
        } else if (vlSelf->tb_tlb__DOT__refill_en) {
            if ((0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__match_idx)) {
                if ((0xffffffffU != vlSelf->tb_tlb__DOT__dut__DOT__free_idx)) {
                    __Vdlyvset__tb_tlb__DOT__dut__DOT__valid_array__v9 = 1U;
                    __Vdlyvdim0__tb_tlb__DOT__dut__DOT__valid_array__v9 
                        = (7U & vlSelf->tb_tlb__DOT__dut__DOT__free_idx);
                    __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v16 
                        = (7U & vlSelf->tb_tlb__DOT__dut__DOT__valid_cnt);
                    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v16 = 1U;
                    __Vdlyvdim0__tb_tlb__DOT__dut__DOT__rank_array__v16 
                        = (7U & vlSelf->tb_tlb__DOT__dut__DOT__free_idx);
                } else {
                    __Vdlyvset__tb_tlb__DOT__dut__DOT__valid_array__v10 = 1U;
                    __Vdlyvdim0__tb_tlb__DOT__dut__DOT__valid_array__v10 
                        = (7U & vlSelf->tb_tlb__DOT__dut__DOT__oldest_idx);
                    if ((0U != vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                         [0U])) {
                        __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v17 
                            = (7U & (vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                                     [0U] - (IData)(1U)));
                        __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v17 = 1U;
                    }
                    if ((0U != vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                         [1U])) {
                        __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v18 
                            = (7U & (vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                                     [1U] - (IData)(1U)));
                        __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v18 = 1U;
                    }
                    if ((0U != vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                         [2U])) {
                        __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v19 
                            = (7U & (vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                                     [2U] - (IData)(1U)));
                        __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v19 = 1U;
                    }
                    if ((0U != vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                         [3U])) {
                        __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v20 
                            = (7U & (vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                                     [3U] - (IData)(1U)));
                        __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v20 = 1U;
                    }
                    if ((0U != vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                         [4U])) {
                        __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v21 
                            = (7U & (vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                                     [4U] - (IData)(1U)));
                        __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v21 = 1U;
                    }
                    if ((0U != vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                         [5U])) {
                        __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v22 
                            = (7U & (vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                                     [5U] - (IData)(1U)));
                        __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v22 = 1U;
                    }
                    if ((0U != vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                         [6U])) {
                        __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v23 
                            = (7U & (vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                                     [6U] - (IData)(1U)));
                        __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v23 = 1U;
                    }
                    if ((0U != vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                         [7U])) {
                        __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v24 
                            = (7U & (vlSelf->tb_tlb__DOT__dut__DOT__rank_array
                                     [7U] - (IData)(1U)));
                        __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v24 = 1U;
                    }
                    __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v25 = 1U;
                    __Vdlyvdim0__tb_tlb__DOT__dut__DOT__rank_array__v25 
                        = (7U & vlSelf->tb_tlb__DOT__dut__DOT__oldest_idx);
                }
            }
        }
        if ((1U & (~ (IData)(vlSelf->tb_tlb__DOT__flush_all)))) {
            if (vlSelf->tb_tlb__DOT__inv_en) {
                if ((0xffffffffU != vlSelf->tb_tlb__DOT__dut__DOT__inv_idx)) {
                    vlSelf->tb_tlb__DOT__dut__DOT__unnamedblk5__DOT__i = 8U;
                }
            }
            if ((1U & (~ (IData)(vlSelf->tb_tlb__DOT__inv_en)))) {
                if (vlSelf->tb_tlb__DOT__refill_en) {
                    if ((0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__match_idx)) {
                        if ((0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__free_idx)) {
                            vlSelf->tb_tlb__DOT__dut__DOT__unnamedblk6__DOT__i = 8U;
                        }
                        if ((0xffffffffU != vlSelf->tb_tlb__DOT__dut__DOT__free_idx)) {
                            __Vdlyvval__tb_tlb__DOT__dut__DOT__vpn_array__v0 
                                = vlSelf->tb_tlb__DOT__refill_vpn;
                            __Vdlyvset__tb_tlb__DOT__dut__DOT__vpn_array__v0 = 1U;
                            __Vdlyvdim0__tb_tlb__DOT__dut__DOT__vpn_array__v0 
                                = (7U & vlSelf->tb_tlb__DOT__dut__DOT__free_idx);
                        } else {
                            __Vdlyvval__tb_tlb__DOT__dut__DOT__vpn_array__v1 
                                = vlSelf->tb_tlb__DOT__refill_vpn;
                            __Vdlyvset__tb_tlb__DOT__dut__DOT__vpn_array__v1 = 1U;
                            __Vdlyvdim0__tb_tlb__DOT__dut__DOT__vpn_array__v1 
                                = (7U & vlSelf->tb_tlb__DOT__dut__DOT__oldest_idx);
                        }
                    }
                    if ((0xffffffffU != vlSelf->tb_tlb__DOT__dut__DOT__match_idx)) {
                        __Vdlyvval__tb_tlb__DOT__dut__DOT__ppn_array__v0 
                            = vlSelf->tb_tlb__DOT__refill_ppn;
                        __Vdlyvset__tb_tlb__DOT__dut__DOT__ppn_array__v0 = 1U;
                        __Vdlyvdim0__tb_tlb__DOT__dut__DOT__ppn_array__v0 
                            = (7U & vlSelf->tb_tlb__DOT__dut__DOT__match_idx);
                    } else if ((0xffffffffU != vlSelf->tb_tlb__DOT__dut__DOT__free_idx)) {
                        __Vdlyvval__tb_tlb__DOT__dut__DOT__ppn_array__v1 
                            = vlSelf->tb_tlb__DOT__refill_ppn;
                        __Vdlyvset__tb_tlb__DOT__dut__DOT__ppn_array__v1 = 1U;
                        __Vdlyvdim0__tb_tlb__DOT__dut__DOT__ppn_array__v1 
                            = (7U & vlSelf->tb_tlb__DOT__dut__DOT__free_idx);
                    } else {
                        __Vdlyvval__tb_tlb__DOT__dut__DOT__ppn_array__v2 
                            = vlSelf->tb_tlb__DOT__refill_ppn;
                        __Vdlyvset__tb_tlb__DOT__dut__DOT__ppn_array__v2 = 1U;
                        __Vdlyvdim0__tb_tlb__DOT__dut__DOT__ppn_array__v2 
                            = (7U & vlSelf->tb_tlb__DOT__dut__DOT__oldest_idx);
                    }
                }
            }
        }
    } else {
        __Vdlyvset__tb_tlb__DOT__dut__DOT__vpn_array__v2 = 1U;
        __Vdlyvset__tb_tlb__DOT__dut__DOT__ppn_array__v3 = 1U;
        __Vdlyvset__tb_tlb__DOT__dut__DOT__valid_array__v11 = 1U;
        __Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v26 = 1U;
    }
    if (__Vdlyvset__tb_tlb__DOT__dut__DOT__vpn_array__v0) {
        vlSelf->tb_tlb__DOT__dut__DOT__vpn_array[__Vdlyvdim0__tb_tlb__DOT__dut__DOT__vpn_array__v0] 
            = __Vdlyvval__tb_tlb__DOT__dut__DOT__vpn_array__v0;
    }
    if (__Vdlyvset__tb_tlb__DOT__dut__DOT__vpn_array__v1) {
        vlSelf->tb_tlb__DOT__dut__DOT__vpn_array[__Vdlyvdim0__tb_tlb__DOT__dut__DOT__vpn_array__v1] 
            = __Vdlyvval__tb_tlb__DOT__dut__DOT__vpn_array__v1;
    }
    if (__Vdlyvset__tb_tlb__DOT__dut__DOT__vpn_array__v2) {
        vlSelf->tb_tlb__DOT__dut__DOT__vpn_array[0U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__vpn_array[1U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__vpn_array[2U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__vpn_array[3U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__vpn_array[4U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__vpn_array[5U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__vpn_array[6U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__vpn_array[7U] = 0U;
    }
    if (__Vdlyvset__tb_tlb__DOT__dut__DOT__ppn_array__v0) {
        vlSelf->tb_tlb__DOT__dut__DOT__ppn_array[__Vdlyvdim0__tb_tlb__DOT__dut__DOT__ppn_array__v0] 
            = __Vdlyvval__tb_tlb__DOT__dut__DOT__ppn_array__v0;
    }
    if (__Vdlyvset__tb_tlb__DOT__dut__DOT__ppn_array__v1) {
        vlSelf->tb_tlb__DOT__dut__DOT__ppn_array[__Vdlyvdim0__tb_tlb__DOT__dut__DOT__ppn_array__v1] 
            = __Vdlyvval__tb_tlb__DOT__dut__DOT__ppn_array__v1;
    }
    if (__Vdlyvset__tb_tlb__DOT__dut__DOT__ppn_array__v2) {
        vlSelf->tb_tlb__DOT__dut__DOT__ppn_array[__Vdlyvdim0__tb_tlb__DOT__dut__DOT__ppn_array__v2] 
            = __Vdlyvval__tb_tlb__DOT__dut__DOT__ppn_array__v2;
    }
    if (__Vdlyvset__tb_tlb__DOT__dut__DOT__ppn_array__v3) {
        vlSelf->tb_tlb__DOT__dut__DOT__ppn_array[0U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__ppn_array[1U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__ppn_array[2U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__ppn_array[3U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__ppn_array[4U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__ppn_array[5U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__ppn_array[6U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__ppn_array[7U] = 0U;
    }
    if (__Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v0) {
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[0U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[1U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[2U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[3U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[4U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[5U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[6U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[7U] = 0U;
    }
    if (__Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v8) {
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[0U] 
            = __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v8;
    }
    if (__Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v9) {
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[1U] 
            = __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v9;
    }
    if (__Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v10) {
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[2U] 
            = __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v10;
    }
    if (__Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v11) {
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[3U] 
            = __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v11;
    }
    if (__Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v12) {
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[4U] 
            = __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v12;
    }
    if (__Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v13) {
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[5U] 
            = __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v13;
    }
    if (__Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v14) {
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[6U] 
            = __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v14;
    }
    if (__Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v15) {
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[7U] 
            = __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v15;
    }
    if (__Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v16) {
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[__Vdlyvdim0__tb_tlb__DOT__dut__DOT__rank_array__v16] 
            = __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v16;
    }
    if (__Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v17) {
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[0U] 
            = __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v17;
    }
    if (__Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v18) {
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[1U] 
            = __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v18;
    }
    if (__Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v19) {
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[2U] 
            = __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v19;
    }
    if (__Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v20) {
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[3U] 
            = __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v20;
    }
    if (__Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v21) {
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[4U] 
            = __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v21;
    }
    if (__Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v22) {
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[5U] 
            = __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v22;
    }
    if (__Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v23) {
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[6U] 
            = __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v23;
    }
    if (__Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v24) {
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[7U] 
            = __Vdlyvval__tb_tlb__DOT__dut__DOT__rank_array__v24;
    }
    if (__Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v25) {
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[__Vdlyvdim0__tb_tlb__DOT__dut__DOT__rank_array__v25] = 7U;
    }
    if (__Vdlyvset__tb_tlb__DOT__dut__DOT__rank_array__v26) {
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[0U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[1U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[2U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[3U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[4U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[5U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[6U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__rank_array[7U] = 0U;
    }
    if (__Vdlyvset__tb_tlb__DOT__dut__DOT__valid_array__v0) {
        vlSelf->tb_tlb__DOT__dut__DOT__valid_array[0U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__valid_array[1U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__valid_array[2U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__valid_array[3U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__valid_array[4U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__valid_array[5U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__valid_array[6U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__valid_array[7U] = 0U;
    }
    if (__Vdlyvset__tb_tlb__DOT__dut__DOT__valid_array__v8) {
        vlSelf->tb_tlb__DOT__dut__DOT__valid_array[__Vdlyvdim0__tb_tlb__DOT__dut__DOT__valid_array__v8] = 0U;
    }
    if (__Vdlyvset__tb_tlb__DOT__dut__DOT__valid_array__v9) {
        vlSelf->tb_tlb__DOT__dut__DOT__valid_array[__Vdlyvdim0__tb_tlb__DOT__dut__DOT__valid_array__v9] = 1U;
    }
    if (__Vdlyvset__tb_tlb__DOT__dut__DOT__valid_array__v10) {
        vlSelf->tb_tlb__DOT__dut__DOT__valid_array[__Vdlyvdim0__tb_tlb__DOT__dut__DOT__valid_array__v10] = 1U;
    }
    if (__Vdlyvset__tb_tlb__DOT__dut__DOT__valid_array__v11) {
        vlSelf->tb_tlb__DOT__dut__DOT__valid_array[0U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__valid_array[1U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__valid_array[2U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__valid_array[3U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__valid_array[4U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__valid_array[5U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__valid_array[6U] = 0U;
        vlSelf->tb_tlb__DOT__dut__DOT__valid_array[7U] = 0U;
    }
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
    if (vlSelf->tb_tlb__DOT__dut__DOT__valid_array[5U]) {
        vlSelf->tb_tlb__DOT__dut__DOT__valid_cnt = 
            ((IData)(1U) + vlSelf->tb_tlb__DOT__dut__DOT__valid_cnt);
    }
    if (vlSelf->tb_tlb__DOT__dut__DOT__valid_array[6U]) {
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
        if (((0U == vlSelf->tb_tlb__DOT__dut__DOT__rank_array
              [5U]) & (0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__oldest_idx))) {
            vlSelf->tb_tlb__DOT__dut__DOT__oldest_idx = 5U;
        }
    }
    if (vlSelf->tb_tlb__DOT__dut__DOT__valid_array[6U]) {
        if (((0U == vlSelf->tb_tlb__DOT__dut__DOT__rank_array
              [6U]) & (0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__oldest_idx))) {
            vlSelf->tb_tlb__DOT__dut__DOT__oldest_idx = 6U;
        }
    }
    if (vlSelf->tb_tlb__DOT__dut__DOT__valid_array[7U]) {
        vlSelf->tb_tlb__DOT__dut__DOT__valid_cnt = 
            ((IData)(1U) + vlSelf->tb_tlb__DOT__dut__DOT__valid_cnt);
        if (((0U == vlSelf->tb_tlb__DOT__dut__DOT__rank_array
              [7U]) & (0xffffffffU == vlSelf->tb_tlb__DOT__dut__DOT__oldest_idx))) {
            vlSelf->tb_tlb__DOT__dut__DOT__oldest_idx = 7U;
        }
    }
}

VL_INLINE_OPT void Vtb_tlb___024root___nba_sequent__TOP__1(Vtb_tlb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root___nba_sequent__TOP__1\n"); );
    // Body
    if (vlSelf->__Vdlyvset__tb_tlb__DOT__clk__v0) {
        vlSelf->tb_tlb__DOT__clk = vlSelf->__Vdlyvval__tb_tlb__DOT__clk__v0;
        vlSelf->__Vdlyvset__tb_tlb__DOT__clk__v0 = 0U;
    }
}

void Vtb_tlb___024root___eval_nba(Vtb_tlb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_tlb___024root___nba_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[3U] = 1U;
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_tlb___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((7ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_tlb___024root___act_comb__TOP__0(vlSelf);
    }
}

void Vtb_tlb___024root___timing_resume(Vtb_tlb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root___timing_resume\n"); );
    // Body
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_h592ab741__0.resume("@(negedge tb_tlb.clk)");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VdlySched.resume();
    }
}

void Vtb_tlb___024root___timing_commit(Vtb_tlb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root___timing_commit\n"); );
    // Body
    if ((! (4ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_h592ab741__0.commit("@(negedge tb_tlb.clk)");
    }
}

void Vtb_tlb___024root___eval_triggers__act(Vtb_tlb___024root* vlSelf);

bool Vtb_tlb___024root___eval_phase__act(Vtb_tlb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<3> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_tlb___024root___eval_triggers__act(vlSelf);
    Vtb_tlb___024root___timing_commit(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vtb_tlb___024root___timing_resume(vlSelf);
        Vtb_tlb___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_tlb___024root___eval_phase__nba(Vtb_tlb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_tlb___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_tlb___024root___dump_triggers__nba(Vtb_tlb___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_tlb___024root___dump_triggers__act(Vtb_tlb___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_tlb___024root___eval(Vtb_tlb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_tlb___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb/tb_tlb.sv", 4, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_tlb___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb/tb_tlb.sv", 4, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vtb_tlb___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vtb_tlb___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_tlb___024root___eval_debug_assertions(Vtb_tlb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root___eval_debug_assertions\n"); );
}
#endif  // VL_DEBUG
