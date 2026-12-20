// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_mem_stage.h for the primary calling header

#include "Vtb_mem_stage__pch.h"
#include "Vtb_mem_stage___024root.h"

VL_ATTR_COLD void Vtb_mem_stage___024root___eval_initial__TOP(Vtb_mem_stage___024root* vlSelf);
VlCoroutine Vtb_mem_stage___024root___eval_initial__TOP__Vtiming__0(Vtb_mem_stage___024root* vlSelf);
VlCoroutine Vtb_mem_stage___024root___eval_initial__TOP__Vtiming__1(Vtb_mem_stage___024root* vlSelf);
VlCoroutine Vtb_mem_stage___024root___eval_initial__TOP__Vtiming__2(Vtb_mem_stage___024root* vlSelf);

void Vtb_mem_stage___024root___eval_initial(Vtb_mem_stage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root___eval_initial\n"); );
    // Body
    Vtb_mem_stage___024root___eval_initial__TOP(vlSelf);
    Vtb_mem_stage___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_mem_stage___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    Vtb_mem_stage___024root___eval_initial__TOP__Vtiming__2(vlSelf);
    vlSelf->__Vtrigprevexpr___TOP__tb_mem_stage__DOT__clk__0 
        = vlSelf->tb_mem_stage__DOT__clk;
    vlSelf->__Vtrigprevexpr___TOP__tb_mem_stage__DOT__rst_n__0 
        = vlSelf->tb_mem_stage__DOT__rst_n;
}

VL_INLINE_OPT VlCoroutine Vtb_mem_stage___024root___eval_initial__TOP__Vtiming__2(Vtb_mem_stage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root___eval_initial__TOP__Vtiming__2\n"); );
    // Body
    while (1U) {
        co_await vlSelf->__VdlySched.delay(0x1388ULL, 
                                           nullptr, 
                                           "tb/tb_mem_stage.sv", 
                                           34);
        vlSelf->__Vdlyvval__tb_mem_stage__DOT__clk__v0 
            = (1U & (~ (IData)(vlSelf->tb_mem_stage__DOT__clk)));
        vlSelf->__Vdlyvset__tb_mem_stage__DOT__clk__v0 = 1U;
    }
}

VL_INLINE_OPT void Vtb_mem_stage___024root___act_comb__TOP__0(Vtb_mem_stage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root___act_comb__TOP__0\n"); );
    // Init
    CData/*0:0*/ tb_mem_stage__DOT__dut__DOT__tlb_hit;
    tb_mem_stage__DOT__dut__DOT__tlb_hit = 0;
    IData/*19:0*/ tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn;
    tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn = 0;
    CData/*0:0*/ tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found;
    tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 0;
    IData/*24:0*/ tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_tag;
    tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_tag = 0;
    // Body
    vlSelf->tb_mem_stage__DOT__phys_req_we = (1U & 
                                              (vlSelf->tb_mem_stage__DOT__ctrl 
                                               >> 0x13U));
    vlSelf->tb_mem_stage__DOT__phys_size = (3U & (vlSelf->tb_mem_stage__DOT__ctrl 
                                                  >> 0x11U));
    vlSelf->tb_mem_stage__DOT__phys_unsigned = (1U 
                                                & (vlSelf->tb_mem_stage__DOT__ctrl 
                                                   >> 0x10U));
    vlSelf->tb_mem_stage__DOT__phys_wdata = vlSelf->tb_mem_stage__DOT__store_data;
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx = 0xffffffffU;
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [0U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [0U] == vlSelf->tb_mem_stage__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx = 0U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [1U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [1U] == vlSelf->tb_mem_stage__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx = 1U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [2U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [2U] == vlSelf->tb_mem_stage__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx = 2U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [3U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [3U] == vlSelf->tb_mem_stage__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx = 3U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [4U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [4U] == vlSelf->tb_mem_stage__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx = 4U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [5U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [5U] == vlSelf->tb_mem_stage__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx = 5U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [6U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [6U] == vlSelf->tb_mem_stage__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx = 6U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [7U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [7U] == vlSelf->tb_mem_stage__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx = 7U;
        }
    }
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx = 0xffffffffU;
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
        [0U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table
              [0U] == vlSelf->tb_mem_stage__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx = 0U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
        [1U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table
              [1U] == vlSelf->tb_mem_stage__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx = 1U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
        [2U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table
              [2U] == vlSelf->tb_mem_stage__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx = 2U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
        [3U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table
              [3U] == vlSelf->tb_mem_stage__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx = 3U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
        [4U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table
              [4U] == vlSelf->tb_mem_stage__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx = 4U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
        [5U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table
              [5U] == vlSelf->tb_mem_stage__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx = 5U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
        [6U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table
              [6U] == vlSelf->tb_mem_stage__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx = 6U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
        [7U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table
              [7U] == vlSelf->tb_mem_stage__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx = 7U;
        }
    }
    tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 0U;
    tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn = 0U;
    if ((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
         [0U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                 [0U] == (vlSelf->tb_mem_stage__DOT__alu_result 
                          >> 0xcU)))) {
        tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [0U];
    }
    if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [1U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [1U] == (vlSelf->tb_mem_stage__DOT__alu_result 
                           >> 0xcU))) & (~ (IData)(tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [1U];
    }
    if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [2U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [2U] == (vlSelf->tb_mem_stage__DOT__alu_result 
                           >> 0xcU))) & (~ (IData)(tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [2U];
    }
    if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [3U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [3U] == (vlSelf->tb_mem_stage__DOT__alu_result 
                           >> 0xcU))) & (~ (IData)(tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [3U];
    }
    if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [4U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [4U] == (vlSelf->tb_mem_stage__DOT__alu_result 
                           >> 0xcU))) & (~ (IData)(tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [4U];
    }
    if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [5U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [5U] == (vlSelf->tb_mem_stage__DOT__alu_result 
                           >> 0xcU))) & (~ (IData)(tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [5U];
    }
    if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [6U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [6U] == (vlSelf->tb_mem_stage__DOT__alu_result 
                           >> 0xcU))) & (~ (IData)(tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [6U];
    }
    if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [7U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [7U] == (vlSelf->tb_mem_stage__DOT__alu_result 
                           >> 0xcU))) & (~ (IData)(tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [7U];
    }
    vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req = 
        ((IData)(vlSelf->tb_mem_stage__DOT__valid) 
         & (IData)((0U != (0x180000U & vlSelf->tb_mem_stage__DOT__ctrl))));
    tb_mem_stage__DOT__dut__DOT__tlb_hit = ((IData)(tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found) 
                                            & ((0U 
                                                == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                                               & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)));
    vlSelf->tb_mem_stage__DOT__dut__DOT__walk_start 
        = (((0U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
            & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
           & (~ (IData)(tb_mem_stage__DOT__dut__DOT__tlb_hit)));
    vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr = 0U;
    if ((((0U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
          & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
         & (IData)(tb_mem_stage__DOT__dut__DOT__tlb_hit))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr 
            = ((IData)(tb_mem_stage__DOT__dut__DOT__tlb_hit)
                ? ((tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
                    << 0xcU) | (0xfffU & vlSelf->tb_mem_stage__DOT__alu_result))
                : 0U);
    } else if ((((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                 & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr 
            = ((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_ppn 
                << 0xcU) | (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__saved_offset));
    }
    vlSelf->tb_mem_stage__DOT__translation_done = (
                                                   (((0U 
                                                      == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                                                     & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                                                    & (IData)(tb_mem_stage__DOT__dut__DOT__tlb_hit)) 
                                                   | ((2U 
                                                       == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                                                      & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)));
    vlSelf->tb_mem_stage__DOT__phys_req_valid = ((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req) 
                                                 & ((~ 
                                                     (((2U 
                                                        == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                                                       & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                                                      & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)))) 
                                                    & (IData)(vlSelf->tb_mem_stage__DOT__translation_done)));
    vlSelf->tb_mem_stage__DOT__mem_rdata = 0U;
    if (((((IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid) 
           & (vlSelf->tb_mem_stage__DOT__ctrl >> 0x14U)) 
          & (3U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state))) 
         & (~ (IData)(vlSelf->tb_mem_stage__DOT__mem_wait)))) {
        vlSelf->tb_mem_stage__DOT__mem_rdata = vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__response_q;
    }
    vlSelf->tb_mem_stage__DOT__mem_stall = (((~ (IData)(vlSelf->tb_mem_stage__DOT__translation_done)) 
                                             & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                                            | ((IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid) 
                                               & ((3U 
                                                   != (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state)) 
                                                  | (IData)(vlSelf->tb_mem_stage__DOT__mem_wait))));
    vlSelf->tb_mem_stage__DOT__dut__DOT____Vcellinp__g_cached__DOT__dcache_inst__req_valid 
        = ((~ (IData)(vlSelf->tb_mem_stage__DOT__mem_wait)) 
           & (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid));
    vlSelf->tb_mem_stage__DOT__dut__DOT__resp_ack = 
        ((~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)) 
         & (IData)(vlSelf->tb_mem_stage__DOT__translation_done));
    if (((0U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state)) 
         & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT____Vcellinp__g_cached__DOT__dcache_inst__req_valid))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set 
            = (7U & (vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr 
                     >> 4U));
        tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_tag 
            = (0x1ffffffU & (vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr 
                             >> 7U));
    } else {
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set 
            = (7U & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__set_q));
        tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_tag 
            = (0x1ffffffU & vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tag_q);
    }
    vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit = 0U;
    vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit_way = 0U;
    if ((vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
         [vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set]
         [0U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                 [vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set]
                 [0U] == tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_tag))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit = 1U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit_way = 0U;
    }
    if ((vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
         [vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set]
         [1U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                 [vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set]
                 [1U] == tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_tag))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit = 1U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit_way = 1U;
    }
}

void Vtb_mem_stage___024root___eval_act(Vtb_mem_stage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root___eval_act\n"); );
    // Body
    if ((0xcULL & vlSelf->__VactTriggered.word(0U))) {
        Vtb_mem_stage___024root___act_comb__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_mem_stage___024root___nba_comb__TOP__0(Vtb_mem_stage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root___nba_comb__TOP__0\n"); );
    // Body
    vlSelf->tb_mem_stage__DOT__phys_req_we = (1U & 
                                              (vlSelf->tb_mem_stage__DOT__ctrl 
                                               >> 0x13U));
    vlSelf->tb_mem_stage__DOT__phys_size = (3U & (vlSelf->tb_mem_stage__DOT__ctrl 
                                                  >> 0x11U));
    vlSelf->tb_mem_stage__DOT__phys_unsigned = (1U 
                                                & (vlSelf->tb_mem_stage__DOT__ctrl 
                                                   >> 0x10U));
    vlSelf->tb_mem_stage__DOT__phys_wdata = vlSelf->tb_mem_stage__DOT__store_data;
    vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req = 
        ((IData)(vlSelf->tb_mem_stage__DOT__valid) 
         & (IData)((0U != (0x180000U & vlSelf->tb_mem_stage__DOT__ctrl))));
}

VL_INLINE_OPT void Vtb_mem_stage___024root___nba_sequent__TOP__2(Vtb_mem_stage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root___nba_sequent__TOP__2\n"); );
    // Body
    if (vlSelf->__Vdlyvset__tb_mem_stage__DOT__clk__v0) {
        vlSelf->tb_mem_stage__DOT__clk = vlSelf->__Vdlyvval__tb_mem_stage__DOT__clk__v0;
        vlSelf->__Vdlyvset__tb_mem_stage__DOT__clk__v0 = 0U;
    }
}

VL_INLINE_OPT void Vtb_mem_stage___024root___nba_comb__TOP__1(Vtb_mem_stage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root___nba_comb__TOP__1\n"); );
    // Init
    CData/*0:0*/ tb_mem_stage__DOT__dut__DOT__tlb_hit;
    tb_mem_stage__DOT__dut__DOT__tlb_hit = 0;
    IData/*19:0*/ tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn;
    tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn = 0;
    CData/*0:0*/ tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found;
    tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 0;
    IData/*24:0*/ tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_tag;
    tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_tag = 0;
    // Body
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx = 0xffffffffU;
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [0U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [0U] == vlSelf->tb_mem_stage__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx = 0U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [1U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [1U] == vlSelf->tb_mem_stage__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx = 1U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [2U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [2U] == vlSelf->tb_mem_stage__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx = 2U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [3U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [3U] == vlSelf->tb_mem_stage__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx = 3U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [4U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [4U] == vlSelf->tb_mem_stage__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx = 4U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [5U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [5U] == vlSelf->tb_mem_stage__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx = 5U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [6U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [6U] == vlSelf->tb_mem_stage__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx = 6U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [7U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [7U] == vlSelf->tb_mem_stage__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx = 7U;
        }
    }
    tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 0U;
    tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn = 0U;
    if ((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
         [0U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                 [0U] == (vlSelf->tb_mem_stage__DOT__alu_result 
                          >> 0xcU)))) {
        tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [0U];
    }
    if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [1U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [1U] == (vlSelf->tb_mem_stage__DOT__alu_result 
                           >> 0xcU))) & (~ (IData)(tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [1U];
    }
    if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [2U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [2U] == (vlSelf->tb_mem_stage__DOT__alu_result 
                           >> 0xcU))) & (~ (IData)(tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [2U];
    }
    if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [3U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [3U] == (vlSelf->tb_mem_stage__DOT__alu_result 
                           >> 0xcU))) & (~ (IData)(tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [3U];
    }
    if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [4U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [4U] == (vlSelf->tb_mem_stage__DOT__alu_result 
                           >> 0xcU))) & (~ (IData)(tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [4U];
    }
    if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [5U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [5U] == (vlSelf->tb_mem_stage__DOT__alu_result 
                           >> 0xcU))) & (~ (IData)(tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [5U];
    }
    if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [6U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [6U] == (vlSelf->tb_mem_stage__DOT__alu_result 
                           >> 0xcU))) & (~ (IData)(tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [6U];
    }
    if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [7U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [7U] == (vlSelf->tb_mem_stage__DOT__alu_result 
                           >> 0xcU))) & (~ (IData)(tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [7U];
    }
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx = 0xffffffffU;
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
        [0U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table
              [0U] == vlSelf->tb_mem_stage__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx = 0U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
        [1U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table
              [1U] == vlSelf->tb_mem_stage__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx = 1U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
        [2U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table
              [2U] == vlSelf->tb_mem_stage__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx = 2U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
        [3U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table
              [3U] == vlSelf->tb_mem_stage__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx = 3U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
        [4U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table
              [4U] == vlSelf->tb_mem_stage__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx = 4U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
        [5U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table
              [5U] == vlSelf->tb_mem_stage__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx = 5U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
        [6U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table
              [6U] == vlSelf->tb_mem_stage__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx = 6U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
        [7U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table
              [7U] == vlSelf->tb_mem_stage__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx = 7U;
        }
    }
    tb_mem_stage__DOT__dut__DOT__tlb_hit = ((IData)(tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found) 
                                            & ((0U 
                                                == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                                               & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)));
    vlSelf->tb_mem_stage__DOT__dut__DOT__walk_start 
        = (((0U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
            & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
           & (~ (IData)(tb_mem_stage__DOT__dut__DOT__tlb_hit)));
    vlSelf->tb_mem_stage__DOT__translation_done = (
                                                   (((0U 
                                                      == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                                                     & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                                                    & (IData)(tb_mem_stage__DOT__dut__DOT__tlb_hit)) 
                                                   | ((2U 
                                                       == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                                                      & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)));
    vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr = 0U;
    if ((((0U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
          & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
         & (IData)(tb_mem_stage__DOT__dut__DOT__tlb_hit))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr 
            = ((IData)(tb_mem_stage__DOT__dut__DOT__tlb_hit)
                ? ((tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
                    << 0xcU) | (0xfffU & vlSelf->tb_mem_stage__DOT__alu_result))
                : 0U);
    } else if ((((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                 & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr 
            = ((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_ppn 
                << 0xcU) | (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__saved_offset));
    }
    vlSelf->tb_mem_stage__DOT__phys_req_valid = ((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req) 
                                                 & ((~ 
                                                     (((2U 
                                                        == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                                                       & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                                                      & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)))) 
                                                    & (IData)(vlSelf->tb_mem_stage__DOT__translation_done)));
    vlSelf->tb_mem_stage__DOT__mem_rdata = 0U;
    if (((((IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid) 
           & (vlSelf->tb_mem_stage__DOT__ctrl >> 0x14U)) 
          & (3U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state))) 
         & (~ (IData)(vlSelf->tb_mem_stage__DOT__mem_wait)))) {
        vlSelf->tb_mem_stage__DOT__mem_rdata = vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__response_q;
    }
    vlSelf->tb_mem_stage__DOT__mem_stall = (((~ (IData)(vlSelf->tb_mem_stage__DOT__translation_done)) 
                                             & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                                            | ((IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid) 
                                               & ((3U 
                                                   != (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state)) 
                                                  | (IData)(vlSelf->tb_mem_stage__DOT__mem_wait))));
    vlSelf->tb_mem_stage__DOT__dut__DOT____Vcellinp__g_cached__DOT__dcache_inst__req_valid 
        = ((~ (IData)(vlSelf->tb_mem_stage__DOT__mem_wait)) 
           & (IData)(vlSelf->tb_mem_stage__DOT__phys_req_valid));
    vlSelf->tb_mem_stage__DOT__dut__DOT__resp_ack = 
        ((~ (IData)(vlSelf->tb_mem_stage__DOT__mem_stall)) 
         & (IData)(vlSelf->tb_mem_stage__DOT__translation_done));
    if (((0U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state)) 
         & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT____Vcellinp__g_cached__DOT__dcache_inst__req_valid))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set 
            = (7U & (vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr 
                     >> 4U));
        tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_tag 
            = (0x1ffffffU & (vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr 
                             >> 7U));
    } else {
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set 
            = (7U & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__set_q));
        tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_tag 
            = (0x1ffffffU & vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tag_q);
    }
    vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit = 0U;
    vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit_way = 0U;
    if ((vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
         [vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set]
         [0U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                 [vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set]
                 [0U] == tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_tag))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit = 1U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit_way = 0U;
    }
    if ((vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
         [vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set]
         [1U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                 [vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set]
                 [1U] == tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_tag))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit = 1U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit_way = 1U;
    }
}

VL_INLINE_OPT void Vtb_mem_stage___024root___nba_comb__TOP__2(Vtb_mem_stage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root___nba_comb__TOP__2\n"); );
    // Body
    vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word 
        = ((vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem
            [(0x3fffU & ((IData)(3U) + vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__addr_q))] 
            << 0x18U) | ((vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem
                          [(0x3fffU & ((IData)(2U) 
                                       + vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__addr_q))] 
                          << 0x10U) | ((vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem
                                        [(0x3fffU & 
                                          ((IData)(1U) 
                                           + vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__addr_q))] 
                                        << 8U) | vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem
                                       [(0x3fffU & vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__addr_q)])));
}

void Vtb_mem_stage___024root___nba_sequent__TOP__0(Vtb_mem_stage___024root* vlSelf);
void Vtb_mem_stage___024root___nba_sequent__TOP__1(Vtb_mem_stage___024root* vlSelf);

void Vtb_mem_stage___024root___eval_nba(Vtb_mem_stage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_mem_stage___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_mem_stage___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((0xcULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_mem_stage___024root___nba_comb__TOP__0(vlSelf);
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_mem_stage___024root___nba_sequent__TOP__2(vlSelf);
    }
    if ((0xeULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_mem_stage___024root___nba_comb__TOP__1(vlSelf);
    }
    if ((3ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_mem_stage___024root___nba_comb__TOP__2(vlSelf);
    }
}

void Vtb_mem_stage___024root___timing_resume(Vtb_mem_stage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root___timing_resume\n"); );
    // Body
    if ((8ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_h3b727868__0.resume("@(negedge tb_mem_stage.clk)");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VdlySched.resume();
    }
}

void Vtb_mem_stage___024root___timing_commit(Vtb_mem_stage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root___timing_commit\n"); );
    // Body
    if ((! (8ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_h3b727868__0.commit("@(negedge tb_mem_stage.clk)");
    }
}

void Vtb_mem_stage___024root___eval_triggers__act(Vtb_mem_stage___024root* vlSelf);

bool Vtb_mem_stage___024root___eval_phase__act(Vtb_mem_stage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<4> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_mem_stage___024root___eval_triggers__act(vlSelf);
    Vtb_mem_stage___024root___timing_commit(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vtb_mem_stage___024root___timing_resume(vlSelf);
        Vtb_mem_stage___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_mem_stage___024root___eval_phase__nba(Vtb_mem_stage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_mem_stage___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_mem_stage___024root___dump_triggers__nba(Vtb_mem_stage___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_mem_stage___024root___dump_triggers__act(Vtb_mem_stage___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_mem_stage___024root___eval(Vtb_mem_stage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_mem_stage___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb/tb_mem_stage.sv", 7, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_mem_stage___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb/tb_mem_stage.sv", 7, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vtb_mem_stage___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vtb_mem_stage___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_mem_stage___024root___eval_debug_assertions(Vtb_mem_stage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root___eval_debug_assertions\n"); );
}
#endif  // VL_DEBUG
