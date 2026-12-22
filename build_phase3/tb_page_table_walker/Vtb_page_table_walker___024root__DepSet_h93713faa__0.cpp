// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_page_table_walker.h for the primary calling header

#include "Vtb_page_table_walker__pch.h"
#include "Vtb_page_table_walker___024root.h"

VL_ATTR_COLD void Vtb_page_table_walker___024root___eval_initial__TOP(Vtb_page_table_walker___024root* vlSelf);
VlCoroutine Vtb_page_table_walker___024root___eval_initial__TOP__Vtiming__0(Vtb_page_table_walker___024root* vlSelf);
VlCoroutine Vtb_page_table_walker___024root___eval_initial__TOP__Vtiming__1(Vtb_page_table_walker___024root* vlSelf);
VlCoroutine Vtb_page_table_walker___024root___eval_initial__TOP__Vtiming__2(Vtb_page_table_walker___024root* vlSelf);

void Vtb_page_table_walker___024root___eval_initial(Vtb_page_table_walker___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_page_table_walker__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_page_table_walker___024root___eval_initial\n"); );
    // Body
    Vtb_page_table_walker___024root___eval_initial__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    Vtb_page_table_walker___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_page_table_walker___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    Vtb_page_table_walker___024root___eval_initial__TOP__Vtiming__2(vlSelf);
    vlSelf->__Vtrigprevexpr___TOP__tb_page_table_walker__DOT__clk__0 
        = vlSelf->tb_page_table_walker__DOT__clk;
    vlSelf->__Vtrigprevexpr___TOP__tb_page_table_walker__DOT__rst_n__0 
        = vlSelf->tb_page_table_walker__DOT__rst_n;
}

VL_INLINE_OPT VlCoroutine Vtb_page_table_walker___024root___eval_initial__TOP__Vtiming__2(Vtb_page_table_walker___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_page_table_walker__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_page_table_walker___024root___eval_initial__TOP__Vtiming__2\n"); );
    // Body
    while (1U) {
        co_await vlSelf->__VdlySched.delay(0x1388ULL, 
                                           nullptr, 
                                           "tb/tb_page_table_walker.sv", 
                                           25);
        vlSelf->__Vdlyvval__tb_page_table_walker__DOT__clk__v0 
            = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__clk)));
        vlSelf->__Vdlyvset__tb_page_table_walker__DOT__clk__v0 = 1U;
    }
}

VL_INLINE_OPT void Vtb_page_table_walker___024root___act_sequent__TOP__0(Vtb_page_table_walker___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_page_table_walker__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_page_table_walker___024root___act_sequent__TOP__0\n"); );
    // Body
    vlSelf->tb_page_table_walker__DOT__dut__DOT__map_hit_idx = 0xffffffffU;
    if (vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table
        [0U]) {
        if (((vlSelf->tb_page_table_walker__DOT__dut__DOT__vpn_table
              [0U] == vlSelf->tb_page_table_walker__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_page_table_walker__DOT__dut__DOT__map_hit_idx))) {
            vlSelf->tb_page_table_walker__DOT__dut__DOT__map_hit_idx = 0U;
        }
    }
    if (vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table
        [1U]) {
        if (((vlSelf->tb_page_table_walker__DOT__dut__DOT__vpn_table
              [1U] == vlSelf->tb_page_table_walker__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_page_table_walker__DOT__dut__DOT__map_hit_idx))) {
            vlSelf->tb_page_table_walker__DOT__dut__DOT__map_hit_idx = 1U;
        }
    }
    if (vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table
        [2U]) {
        if (((vlSelf->tb_page_table_walker__DOT__dut__DOT__vpn_table
              [2U] == vlSelf->tb_page_table_walker__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_page_table_walker__DOT__dut__DOT__map_hit_idx))) {
            vlSelf->tb_page_table_walker__DOT__dut__DOT__map_hit_idx = 2U;
        }
    }
    if (vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table
        [3U]) {
        if (((vlSelf->tb_page_table_walker__DOT__dut__DOT__vpn_table
              [3U] == vlSelf->tb_page_table_walker__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_page_table_walker__DOT__dut__DOT__map_hit_idx))) {
            vlSelf->tb_page_table_walker__DOT__dut__DOT__map_hit_idx = 3U;
        }
    }
    if (vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table
        [4U]) {
        if (((vlSelf->tb_page_table_walker__DOT__dut__DOT__vpn_table
              [4U] == vlSelf->tb_page_table_walker__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_page_table_walker__DOT__dut__DOT__map_hit_idx))) {
            vlSelf->tb_page_table_walker__DOT__dut__DOT__map_hit_idx = 4U;
        }
    }
    if (vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table
        [5U]) {
        if (((vlSelf->tb_page_table_walker__DOT__dut__DOT__vpn_table
              [5U] == vlSelf->tb_page_table_walker__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_page_table_walker__DOT__dut__DOT__map_hit_idx))) {
            vlSelf->tb_page_table_walker__DOT__dut__DOT__map_hit_idx = 5U;
        }
    }
    if (vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table
        [6U]) {
        if (((vlSelf->tb_page_table_walker__DOT__dut__DOT__vpn_table
              [6U] == vlSelf->tb_page_table_walker__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_page_table_walker__DOT__dut__DOT__map_hit_idx))) {
            vlSelf->tb_page_table_walker__DOT__dut__DOT__map_hit_idx = 6U;
        }
    }
    if (vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table
        [7U]) {
        if (((vlSelf->tb_page_table_walker__DOT__dut__DOT__vpn_table
              [7U] == vlSelf->tb_page_table_walker__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_page_table_walker__DOT__dut__DOT__map_hit_idx))) {
            vlSelf->tb_page_table_walker__DOT__dut__DOT__map_hit_idx = 7U;
        }
    }
}

void Vtb_page_table_walker___024root___eval_act(Vtb_page_table_walker___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_page_table_walker__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_page_table_walker___024root___eval_act\n"); );
    // Body
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_page_table_walker___024root___act_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_page_table_walker___024root___nba_sequent__TOP__0(Vtb_page_table_walker___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_page_table_walker__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_page_table_walker___024root___nba_sequent__TOP__0\n"); );
    // Init
    CData/*2:0*/ __Vdlyvdim0__tb_page_table_walker__DOT__dut__DOT__ppn_table__v0;
    __Vdlyvdim0__tb_page_table_walker__DOT__dut__DOT__ppn_table__v0 = 0;
    IData/*19:0*/ __Vdlyvval__tb_page_table_walker__DOT__dut__DOT__ppn_table__v0;
    __Vdlyvval__tb_page_table_walker__DOT__dut__DOT__ppn_table__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_page_table_walker__DOT__dut__DOT__ppn_table__v0;
    __Vdlyvset__tb_page_table_walker__DOT__dut__DOT__ppn_table__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_page_table_walker__DOT__dut__DOT__vpn_table__v0;
    __Vdlyvdim0__tb_page_table_walker__DOT__dut__DOT__vpn_table__v0 = 0;
    IData/*19:0*/ __Vdlyvval__tb_page_table_walker__DOT__dut__DOT__vpn_table__v0;
    __Vdlyvval__tb_page_table_walker__DOT__dut__DOT__vpn_table__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_page_table_walker__DOT__dut__DOT__vpn_table__v0;
    __Vdlyvset__tb_page_table_walker__DOT__dut__DOT__vpn_table__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_page_table_walker__DOT__dut__DOT__ppn_table__v1;
    __Vdlyvdim0__tb_page_table_walker__DOT__dut__DOT__ppn_table__v1 = 0;
    IData/*19:0*/ __Vdlyvval__tb_page_table_walker__DOT__dut__DOT__ppn_table__v1;
    __Vdlyvval__tb_page_table_walker__DOT__dut__DOT__ppn_table__v1 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_page_table_walker__DOT__dut__DOT__valid_table__v0;
    __Vdlyvdim0__tb_page_table_walker__DOT__dut__DOT__valid_table__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__tb_page_table_walker__DOT__dut__DOT__valid_table__v1;
    __Vdlyvdim0__tb_page_table_walker__DOT__dut__DOT__valid_table__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_page_table_walker__DOT__dut__DOT__valid_table__v1;
    __Vdlyvset__tb_page_table_walker__DOT__dut__DOT__valid_table__v1 = 0;
    CData/*0:0*/ __Vdlyvset__tb_page_table_walker__DOT__dut__DOT__vpn_table__v1;
    __Vdlyvset__tb_page_table_walker__DOT__dut__DOT__vpn_table__v1 = 0;
    // Body
    __Vdlyvset__tb_page_table_walker__DOT__dut__DOT__ppn_table__v0 = 0U;
    __Vdlyvset__tb_page_table_walker__DOT__dut__DOT__valid_table__v1 = 0U;
    __Vdlyvset__tb_page_table_walker__DOT__dut__DOT__vpn_table__v0 = 0U;
    __Vdlyvset__tb_page_table_walker__DOT__dut__DOT__vpn_table__v1 = 0U;
    if ((1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__rst_n)))) {
        vlSelf->tb_page_table_walker__DOT__dut__DOT__unnamedblk2__DOT__i = 8U;
    }
    if (vlSelf->tb_page_table_walker__DOT__rst_n) {
        vlSelf->tb_page_table_walker__DOT__done = 0U;
        vlSelf->tb_page_table_walker__DOT__map_full_err = 0U;
        vlSelf->tb_page_table_walker__DOT__map_busy_err = 0U;
        if (vlSelf->tb_page_table_walker__DOT__map_we) {
            if (vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q) {
                vlSelf->tb_page_table_walker__DOT__map_busy_err = 1U;
            } else if (vlSelf->tb_page_table_walker__DOT__map_valid) {
                if ((0xffffffffU != vlSelf->tb_page_table_walker__DOT__dut__DOT__map_hit_idx)) {
                    __Vdlyvval__tb_page_table_walker__DOT__dut__DOT__ppn_table__v0 
                        = vlSelf->tb_page_table_walker__DOT__map_ppn;
                    __Vdlyvset__tb_page_table_walker__DOT__dut__DOT__ppn_table__v0 = 1U;
                    __Vdlyvdim0__tb_page_table_walker__DOT__dut__DOT__ppn_table__v0 
                        = (7U & vlSelf->tb_page_table_walker__DOT__dut__DOT__map_hit_idx);
                } else if ((0xffffffffU != vlSelf->tb_page_table_walker__DOT__dut__DOT__map_free_idx)) {
                    __Vdlyvval__tb_page_table_walker__DOT__dut__DOT__vpn_table__v0 
                        = vlSelf->tb_page_table_walker__DOT__map_vpn;
                    __Vdlyvset__tb_page_table_walker__DOT__dut__DOT__vpn_table__v0 = 1U;
                    __Vdlyvdim0__tb_page_table_walker__DOT__dut__DOT__vpn_table__v0 
                        = (7U & vlSelf->tb_page_table_walker__DOT__dut__DOT__map_free_idx);
                    __Vdlyvval__tb_page_table_walker__DOT__dut__DOT__ppn_table__v1 
                        = vlSelf->tb_page_table_walker__DOT__map_ppn;
                    __Vdlyvdim0__tb_page_table_walker__DOT__dut__DOT__ppn_table__v1 
                        = (7U & vlSelf->tb_page_table_walker__DOT__dut__DOT__map_free_idx);
                    __Vdlyvdim0__tb_page_table_walker__DOT__dut__DOT__valid_table__v0 
                        = (7U & vlSelf->tb_page_table_walker__DOT__dut__DOT__map_free_idx);
                } else {
                    vlSelf->tb_page_table_walker__DOT__map_full_err = 1U;
                }
            } else if ((0xffffffffU != vlSelf->tb_page_table_walker__DOT__dut__DOT__map_hit_idx)) {
                __Vdlyvset__tb_page_table_walker__DOT__dut__DOT__valid_table__v1 = 1U;
                __Vdlyvdim0__tb_page_table_walker__DOT__dut__DOT__valid_table__v1 
                    = (7U & vlSelf->tb_page_table_walker__DOT__dut__DOT__map_hit_idx);
            }
        }
        if (vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q) {
            if (vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q) {
                if ((vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table
                     [vlSelf->tb_page_table_walker__DOT__dut__DOT__index_q] 
                     & (vlSelf->tb_page_table_walker__DOT__dut__DOT__vpn_table
                        [vlSelf->tb_page_table_walker__DOT__dut__DOT__index_q] 
                        == vlSelf->tb_page_table_walker__DOT__dut__DOT__req_vpn_q))) {
                    vlSelf->tb_page_table_walker__DOT__resp_ppn 
                        = vlSelf->tb_page_table_walker__DOT__dut__DOT__ppn_table
                        [vlSelf->tb_page_table_walker__DOT__dut__DOT__index_q];
                    vlSelf->tb_page_table_walker__DOT__pte_valid = 1U;
                    vlSelf->tb_page_table_walker__DOT__done = 1U;
                    vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q = 0U;
                } else if ((7U == (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__index_q))) {
                    vlSelf->tb_page_table_walker__DOT__resp_ppn = 0U;
                    vlSelf->tb_page_table_walker__DOT__pte_valid = 0U;
                    vlSelf->tb_page_table_walker__DOT__done = 1U;
                    vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q = 0U;
                } else {
                    vlSelf->tb_page_table_walker__DOT__dut__DOT__index_q 
                        = (7U & ((IData)(1U) + (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__index_q)));
                }
            } else {
                vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q = 0U;
            }
        } else if (vlSelf->tb_page_table_walker__DOT__req_valid) {
            vlSelf->tb_page_table_walker__DOT__dut__DOT__req_vpn_q 
                = vlSelf->tb_page_table_walker__DOT__req_vpn;
            vlSelf->tb_page_table_walker__DOT__dut__DOT__index_q = 0U;
            vlSelf->tb_page_table_walker__DOT__pte_valid = 0U;
            vlSelf->tb_page_table_walker__DOT__resp_ppn = 0U;
            vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q = 1U;
        }
    } else {
        vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q = 0U;
        vlSelf->tb_page_table_walker__DOT__dut__DOT__req_vpn_q = 0U;
        vlSelf->tb_page_table_walker__DOT__dut__DOT__index_q = 0U;
        vlSelf->tb_page_table_walker__DOT__done = 0U;
        vlSelf->tb_page_table_walker__DOT__pte_valid = 0U;
        vlSelf->tb_page_table_walker__DOT__resp_ppn = 0U;
        vlSelf->tb_page_table_walker__DOT__map_full_err = 0U;
        vlSelf->tb_page_table_walker__DOT__map_busy_err = 0U;
        __Vdlyvset__tb_page_table_walker__DOT__dut__DOT__vpn_table__v1 = 1U;
    }
    if (__Vdlyvset__tb_page_table_walker__DOT__dut__DOT__ppn_table__v0) {
        vlSelf->tb_page_table_walker__DOT__dut__DOT__ppn_table[__Vdlyvdim0__tb_page_table_walker__DOT__dut__DOT__ppn_table__v0] 
            = __Vdlyvval__tb_page_table_walker__DOT__dut__DOT__ppn_table__v0;
    }
    if (__Vdlyvset__tb_page_table_walker__DOT__dut__DOT__vpn_table__v0) {
        vlSelf->tb_page_table_walker__DOT__dut__DOT__ppn_table[__Vdlyvdim0__tb_page_table_walker__DOT__dut__DOT__ppn_table__v1] 
            = __Vdlyvval__tb_page_table_walker__DOT__dut__DOT__ppn_table__v1;
        vlSelf->tb_page_table_walker__DOT__dut__DOT__vpn_table[__Vdlyvdim0__tb_page_table_walker__DOT__dut__DOT__vpn_table__v0] 
            = __Vdlyvval__tb_page_table_walker__DOT__dut__DOT__vpn_table__v0;
        vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table[__Vdlyvdim0__tb_page_table_walker__DOT__dut__DOT__valid_table__v0] = 1U;
    }
    if (__Vdlyvset__tb_page_table_walker__DOT__dut__DOT__valid_table__v1) {
        vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table[__Vdlyvdim0__tb_page_table_walker__DOT__dut__DOT__valid_table__v1] = 0U;
    }
    if (__Vdlyvset__tb_page_table_walker__DOT__dut__DOT__vpn_table__v1) {
        vlSelf->tb_page_table_walker__DOT__dut__DOT__ppn_table[0U] = 0U;
        vlSelf->tb_page_table_walker__DOT__dut__DOT__ppn_table[1U] = 0U;
        vlSelf->tb_page_table_walker__DOT__dut__DOT__ppn_table[2U] = 0U;
        vlSelf->tb_page_table_walker__DOT__dut__DOT__ppn_table[3U] = 0U;
        vlSelf->tb_page_table_walker__DOT__dut__DOT__ppn_table[4U] = 0U;
        vlSelf->tb_page_table_walker__DOT__dut__DOT__ppn_table[5U] = 0U;
        vlSelf->tb_page_table_walker__DOT__dut__DOT__ppn_table[6U] = 0U;
        vlSelf->tb_page_table_walker__DOT__dut__DOT__ppn_table[7U] = 0U;
        vlSelf->tb_page_table_walker__DOT__dut__DOT__vpn_table[0U] = 0U;
        vlSelf->tb_page_table_walker__DOT__dut__DOT__vpn_table[1U] = 0U;
        vlSelf->tb_page_table_walker__DOT__dut__DOT__vpn_table[2U] = 0U;
        vlSelf->tb_page_table_walker__DOT__dut__DOT__vpn_table[3U] = 0U;
        vlSelf->tb_page_table_walker__DOT__dut__DOT__vpn_table[4U] = 0U;
        vlSelf->tb_page_table_walker__DOT__dut__DOT__vpn_table[5U] = 0U;
        vlSelf->tb_page_table_walker__DOT__dut__DOT__vpn_table[6U] = 0U;
        vlSelf->tb_page_table_walker__DOT__dut__DOT__vpn_table[7U] = 0U;
        vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table[0U] = 0U;
        vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table[1U] = 0U;
        vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table[2U] = 0U;
        vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table[3U] = 0U;
        vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table[4U] = 0U;
        vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table[5U] = 0U;
        vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table[6U] = 0U;
        vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table[7U] = 0U;
    }
    vlSelf->tb_page_table_walker__DOT__dut__DOT__map_free_idx = 0xffffffffU;
    if ((1U & (~ vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table
               [0U]))) {
        if ((0xffffffffU == vlSelf->tb_page_table_walker__DOT__dut__DOT__map_free_idx)) {
            vlSelf->tb_page_table_walker__DOT__dut__DOT__map_free_idx = 0U;
        }
    }
    if ((1U & (~ vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table
               [1U]))) {
        if ((0xffffffffU == vlSelf->tb_page_table_walker__DOT__dut__DOT__map_free_idx)) {
            vlSelf->tb_page_table_walker__DOT__dut__DOT__map_free_idx = 1U;
        }
    }
    if ((1U & (~ vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table
               [2U]))) {
        if ((0xffffffffU == vlSelf->tb_page_table_walker__DOT__dut__DOT__map_free_idx)) {
            vlSelf->tb_page_table_walker__DOT__dut__DOT__map_free_idx = 2U;
        }
    }
    if ((1U & (~ vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table
               [3U]))) {
        if ((0xffffffffU == vlSelf->tb_page_table_walker__DOT__dut__DOT__map_free_idx)) {
            vlSelf->tb_page_table_walker__DOT__dut__DOT__map_free_idx = 3U;
        }
    }
    if ((1U & (~ vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table
               [4U]))) {
        if ((0xffffffffU == vlSelf->tb_page_table_walker__DOT__dut__DOT__map_free_idx)) {
            vlSelf->tb_page_table_walker__DOT__dut__DOT__map_free_idx = 4U;
        }
    }
    if ((1U & (~ vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table
               [5U]))) {
        if ((0xffffffffU == vlSelf->tb_page_table_walker__DOT__dut__DOT__map_free_idx)) {
            vlSelf->tb_page_table_walker__DOT__dut__DOT__map_free_idx = 5U;
        }
    }
    if ((1U & (~ vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table
               [6U]))) {
        if ((0xffffffffU == vlSelf->tb_page_table_walker__DOT__dut__DOT__map_free_idx)) {
            vlSelf->tb_page_table_walker__DOT__dut__DOT__map_free_idx = 6U;
        }
    }
    vlSelf->tb_page_table_walker__DOT__pt_full = 1U;
    if ((1U & (~ vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table
               [0U]))) {
        vlSelf->tb_page_table_walker__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table
               [1U]))) {
        vlSelf->tb_page_table_walker__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table
               [2U]))) {
        vlSelf->tb_page_table_walker__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table
               [3U]))) {
        vlSelf->tb_page_table_walker__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table
               [4U]))) {
        vlSelf->tb_page_table_walker__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table
               [5U]))) {
        vlSelf->tb_page_table_walker__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table
               [6U]))) {
        vlSelf->tb_page_table_walker__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table
               [7U]))) {
        if ((0xffffffffU == vlSelf->tb_page_table_walker__DOT__dut__DOT__map_free_idx)) {
            vlSelf->tb_page_table_walker__DOT__dut__DOT__map_free_idx = 7U;
        }
        vlSelf->tb_page_table_walker__DOT__pt_full = 0U;
    }
}

VL_INLINE_OPT void Vtb_page_table_walker___024root___nba_sequent__TOP__1(Vtb_page_table_walker___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_page_table_walker__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_page_table_walker___024root___nba_sequent__TOP__1\n"); );
    // Body
    if (vlSelf->__Vdlyvset__tb_page_table_walker__DOT__clk__v0) {
        vlSelf->tb_page_table_walker__DOT__clk = vlSelf->__Vdlyvval__tb_page_table_walker__DOT__clk__v0;
        vlSelf->__Vdlyvset__tb_page_table_walker__DOT__clk__v0 = 0U;
    }
}

void Vtb_page_table_walker___024root___eval_nba(Vtb_page_table_walker___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_page_table_walker__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_page_table_walker___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_page_table_walker___024root___nba_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[3U] = 1U;
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_page_table_walker___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((5ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_page_table_walker___024root___act_sequent__TOP__0(vlSelf);
    }
}

void Vtb_page_table_walker___024root___timing_resume(Vtb_page_table_walker___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_page_table_walker__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_page_table_walker___024root___timing_resume\n"); );
    // Body
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_h3124d739__0.resume("@(negedge tb_page_table_walker.clk)");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VdlySched.resume();
    }
}

void Vtb_page_table_walker___024root___timing_commit(Vtb_page_table_walker___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_page_table_walker__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_page_table_walker___024root___timing_commit\n"); );
    // Body
    if ((! (4ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_h3124d739__0.commit("@(negedge tb_page_table_walker.clk)");
    }
}

void Vtb_page_table_walker___024root___eval_triggers__act(Vtb_page_table_walker___024root* vlSelf);

bool Vtb_page_table_walker___024root___eval_phase__act(Vtb_page_table_walker___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_page_table_walker__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_page_table_walker___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<3> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_page_table_walker___024root___eval_triggers__act(vlSelf);
    Vtb_page_table_walker___024root___timing_commit(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vtb_page_table_walker___024root___timing_resume(vlSelf);
        Vtb_page_table_walker___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_page_table_walker___024root___eval_phase__nba(Vtb_page_table_walker___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_page_table_walker__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_page_table_walker___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_page_table_walker___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_page_table_walker___024root___dump_triggers__nba(Vtb_page_table_walker___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_page_table_walker___024root___dump_triggers__act(Vtb_page_table_walker___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_page_table_walker___024root___eval(Vtb_page_table_walker___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_page_table_walker__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_page_table_walker___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_page_table_walker___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb/tb_page_table_walker.sv", 4, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_page_table_walker___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb/tb_page_table_walker.sv", 4, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vtb_page_table_walker___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vtb_page_table_walker___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_page_table_walker___024root___eval_debug_assertions(Vtb_page_table_walker___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_page_table_walker__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_page_table_walker___024root___eval_debug_assertions\n"); );
}
#endif  // VL_DEBUG
