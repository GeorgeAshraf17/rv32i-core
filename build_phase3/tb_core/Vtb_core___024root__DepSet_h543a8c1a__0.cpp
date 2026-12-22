// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core.h for the primary calling header

#include "Vtb_core__pch.h"
#include "Vtb_core___024root.h"

VL_ATTR_COLD void Vtb_core___024root___eval_initial__TOP(Vtb_core___024root* vlSelf);
VlCoroutine Vtb_core___024root___eval_initial__TOP__Vtiming__0(Vtb_core___024root* vlSelf);
VlCoroutine Vtb_core___024root___eval_initial__TOP__Vtiming__1(Vtb_core___024root* vlSelf);

void Vtb_core___024root___eval_initial(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_initial\n"); );
    // Body
    Vtb_core___024root___eval_initial__TOP(vlSelf);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    Vtb_core___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_core___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    vlSelf->__Vtrigprevexpr___TOP__tb_core__DOT__clk__0 
        = vlSelf->tb_core__DOT__clk;
    vlSelf->__Vtrigprevexpr___TOP__tb_core__DOT__rst_n__0 
        = vlSelf->tb_core__DOT__rst_n;
}

VL_INLINE_OPT VlCoroutine Vtb_core___024root___eval_initial__TOP__Vtiming__0(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_initial__TOP__Vtiming__0\n"); );
    // Body
    vlSelf->tb_core__DOT__clk = 0U;
    while (1U) {
        co_await vlSelf->__VdlySched.delay(0x1388ULL, 
                                           nullptr, 
                                           "tb/tb_core.sv", 
                                           53);
        vlSelf->tb_core__DOT__clk = (1U & (~ (IData)(vlSelf->tb_core__DOT__clk)));
    }
}

VL_INLINE_OPT VlCoroutine Vtb_core___024root___eval_initial__TOP__Vtiming__1____Vfork_1__0(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_initial__TOP__Vtiming__1____Vfork_1__0\n"); );
    // Init
    IData/*19:0*/ __Vtask_tb_core__DOT__map_page__0__vpn;
    __Vtask_tb_core__DOT__map_page__0__vpn = 0;
    IData/*19:0*/ __Vtask_tb_core__DOT__map_page__0__ppn;
    __Vtask_tb_core__DOT__map_page__0__ppn = 0;
    IData/*19:0*/ __Vtask_tb_core__DOT__map_page__1__vpn;
    __Vtask_tb_core__DOT__map_page__1__vpn = 0;
    IData/*19:0*/ __Vtask_tb_core__DOT__map_page__1__ppn;
    __Vtask_tb_core__DOT__map_page__1__ppn = 0;
    IData/*19:0*/ __Vtask_tb_core__DOT__map_page__2__vpn;
    __Vtask_tb_core__DOT__map_page__2__vpn = 0;
    IData/*19:0*/ __Vtask_tb_core__DOT__map_page__2__ppn;
    __Vtask_tb_core__DOT__map_page__2__ppn = 0;
    IData/*19:0*/ __Vtask_tb_core__DOT__map_page__3__vpn;
    __Vtask_tb_core__DOT__map_page__3__vpn = 0;
    IData/*19:0*/ __Vtask_tb_core__DOT__map_page__3__ppn;
    __Vtask_tb_core__DOT__map_page__3__ppn = 0;
    // Body
    __Vtask_tb_core__DOT__map_page__0__ppn = 0U;
    __Vtask_tb_core__DOT__map_page__0__vpn = 0U;
    co_await vlSelf->__VtrigSched_h3f7a0c1e__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_core.clk)", 
                                                       "tb/tb_core.sv", 
                                                       100);
    vlSelf->tb_core__DOT__map_we = 1U;
    vlSelf->tb_core__DOT__map_valid = 1U;
    vlSelf->tb_core__DOT__map_vpn = __Vtask_tb_core__DOT__map_page__0__vpn;
    vlSelf->tb_core__DOT__map_ppn = __Vtask_tb_core__DOT__map_page__0__ppn;
    co_await vlSelf->__VtrigSched_h3f7a0c1e__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_core.clk)", 
                                                       "tb/tb_core.sv", 
                                                       105);
    vlSelf->tb_core__DOT__map_we = 0U;
    vlSelf->tb_core__DOT__map_valid = 0U;
    __Vtask_tb_core__DOT__map_page__1__ppn = 1U;
    __Vtask_tb_core__DOT__map_page__1__vpn = 1U;
    co_await vlSelf->__VtrigSched_h3f7a0c1e__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_core.clk)", 
                                                       "tb/tb_core.sv", 
                                                       100);
    vlSelf->tb_core__DOT__map_we = 1U;
    vlSelf->tb_core__DOT__map_valid = 1U;
    vlSelf->tb_core__DOT__map_vpn = __Vtask_tb_core__DOT__map_page__1__vpn;
    vlSelf->tb_core__DOT__map_ppn = __Vtask_tb_core__DOT__map_page__1__ppn;
    co_await vlSelf->__VtrigSched_h3f7a0c1e__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_core.clk)", 
                                                       "tb/tb_core.sv", 
                                                       105);
    vlSelf->tb_core__DOT__map_we = 0U;
    vlSelf->tb_core__DOT__map_valid = 0U;
    __Vtask_tb_core__DOT__map_page__2__ppn = 3U;
    __Vtask_tb_core__DOT__map_page__2__vpn = 2U;
    co_await vlSelf->__VtrigSched_h3f7a0c1e__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_core.clk)", 
                                                       "tb/tb_core.sv", 
                                                       100);
    vlSelf->tb_core__DOT__map_we = 1U;
    vlSelf->tb_core__DOT__map_valid = 1U;
    vlSelf->tb_core__DOT__map_vpn = __Vtask_tb_core__DOT__map_page__2__vpn;
    vlSelf->tb_core__DOT__map_ppn = __Vtask_tb_core__DOT__map_page__2__ppn;
    co_await vlSelf->__VtrigSched_h3f7a0c1e__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_core.clk)", 
                                                       "tb/tb_core.sv", 
                                                       105);
    vlSelf->tb_core__DOT__map_we = 0U;
    vlSelf->tb_core__DOT__map_valid = 0U;
    __Vtask_tb_core__DOT__map_page__3__ppn = 2U;
    __Vtask_tb_core__DOT__map_page__3__vpn = 3U;
    co_await vlSelf->__VtrigSched_h3f7a0c1e__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_core.clk)", 
                                                       "tb/tb_core.sv", 
                                                       100);
    vlSelf->tb_core__DOT__map_we = 1U;
    vlSelf->tb_core__DOT__map_valid = 1U;
    vlSelf->tb_core__DOT__map_vpn = __Vtask_tb_core__DOT__map_page__3__vpn;
    vlSelf->tb_core__DOT__map_ppn = __Vtask_tb_core__DOT__map_page__3__ppn;
    co_await vlSelf->__VtrigSched_h3f7a0c1e__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_core.clk)", 
                                                       "tb/tb_core.sv", 
                                                       105);
    vlSelf->tb_core__DOT__map_we = 0U;
    vlSelf->tb_core__DOT__map_valid = 0U;
}

VL_INLINE_OPT void Vtb_core___024root___act_comb__TOP__0(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___act_comb__TOP__0\n"); );
    // Body
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx = 0xffffffffU;
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [0U]) {
        if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [0U] == vlSelf->tb_core__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx = 0U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [1U]) {
        if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [1U] == vlSelf->tb_core__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx = 1U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [2U]) {
        if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [2U] == vlSelf->tb_core__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx = 2U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [3U]) {
        if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [3U] == vlSelf->tb_core__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx = 3U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [4U]) {
        if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [4U] == vlSelf->tb_core__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx = 4U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [5U]) {
        if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [5U] == vlSelf->tb_core__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx = 5U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [6U]) {
        if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [6U] == vlSelf->tb_core__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx = 6U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [7U]) {
        if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [7U] == vlSelf->tb_core__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx = 7U;
        }
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx = 0xffffffffU;
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
        [0U]) {
        if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table
              [0U] == vlSelf->tb_core__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx = 0U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
        [1U]) {
        if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table
              [1U] == vlSelf->tb_core__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx = 1U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
        [2U]) {
        if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table
              [2U] == vlSelf->tb_core__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx = 2U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
        [3U]) {
        if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table
              [3U] == vlSelf->tb_core__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx = 3U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
        [4U]) {
        if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table
              [4U] == vlSelf->tb_core__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx = 4U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
        [5U]) {
        if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table
              [5U] == vlSelf->tb_core__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx = 5U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
        [6U]) {
        if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table
              [6U] == vlSelf->tb_core__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx = 6U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
        [7U]) {
        if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table
              [7U] == vlSelf->tb_core__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx = 7U;
        }
    }
}

void Vtb_core___024root___eval_act(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_act\n"); );
    // Body
    if ((9ULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_core___024root___act_comb__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_core___024root___nba_comb__TOP__1(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___nba_comb__TOP__1\n"); );
    // Body
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word 
        = ((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem
            [(0x3fffU & ((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__addr_q))] 
            << 0x18U) | ((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem
                          [(0x3fffU & ((IData)(2U) 
                                       + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__addr_q))] 
                          << 0x10U) | ((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem
                                        [(0x3fffU & 
                                          ((IData)(1U) 
                                           + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__addr_q))] 
                                        << 8U) | vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__dmem_inst__DOT__mem
                                       [(0x3fffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__addr_q)])));
}

void Vtb_core___024root___nba_sequent__TOP__0(Vtb_core___024root* vlSelf);
void Vtb_core___024root___nba_sequent__TOP__1(Vtb_core___024root* vlSelf);
void Vtb_core___024root___nba_sequent__TOP__2(Vtb_core___024root* vlSelf);

void Vtb_core___024root___eval_nba(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_nba\n"); );
    // Body
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_core___024root___nba_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[3U] = 1U;
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_core___024root___nba_sequent__TOP__1(vlSelf);
        vlSelf->__Vm_traceActivity[4U] = 1U;
    }
    if ((0xbULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_core___024root___act_comb__TOP__0(vlSelf);
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_core___024root___nba_sequent__TOP__2(vlSelf);
        vlSelf->__Vm_traceActivity[5U] = 1U;
    }
    if ((3ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_core___024root___nba_comb__TOP__1(vlSelf);
    }
}

void Vtb_core___024root___timing_resume(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___timing_resume\n"); );
    // Body
    if ((8ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_h3f7a0c1e__0.resume("@(negedge tb_core.clk)");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_h3f7a0a5b__0.resume("@(posedge tb_core.clk)");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VdlySched.resume();
    }
}

void Vtb_core___024root___timing_commit(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___timing_commit\n"); );
    // Body
    if ((! (8ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_h3f7a0c1e__0.commit("@(negedge tb_core.clk)");
    }
    if ((! (1ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_h3f7a0a5b__0.commit("@(posedge tb_core.clk)");
    }
}

void Vtb_core___024root___eval_triggers__act(Vtb_core___024root* vlSelf);

bool Vtb_core___024root___eval_phase__act(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<4> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_core___024root___eval_triggers__act(vlSelf);
    Vtb_core___024root___timing_commit(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vtb_core___024root___timing_resume(vlSelf);
        Vtb_core___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_core___024root___eval_phase__nba(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_core___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core___024root___dump_triggers__nba(Vtb_core___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core___024root___dump_triggers__act(Vtb_core___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_core___024root___eval(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_core___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb/tb_core.sv", 5, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_core___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb/tb_core.sv", 5, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vtb_core___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vtb_core___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_core___024root___eval_debug_assertions(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_debug_assertions\n"); );
}
#endif  // VL_DEBUG
