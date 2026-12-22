// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_mem_stage.h for the primary calling header

#include "Vtb_mem_stage__pch.h"
#include "Vtb_mem_stage__Syms.h"
#include "Vtb_mem_stage___024root.h"

VL_ATTR_COLD void Vtb_mem_stage___024root___eval_initial__TOP(Vtb_mem_stage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root___eval_initial__TOP\n"); );
    // Init
    VlWide<7>/*223:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x2e766364U;
    __Vtemp_1[1U] = 0x74616765U;
    __Vtemp_1[2U] = 0x656d5f73U;
    __Vtemp_1[3U] = 0x65335f6dU;
    __Vtemp_1[4U] = 0x70686173U;
    __Vtemp_1[5U] = 0x7665732fU;
    __Vtemp_1[6U] = 0x7761U;
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(7, __Vtemp_1));
    vlSymsp->_traceDumpOpen();
    vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__unnamedblk1__DOT__i = 0U;
    while (VL_GTS_III(32, 0x4000U, vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__unnamedblk1__DOT__i)) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem[(0x3fffU 
                                                                                & vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__unnamedblk1__DOT__i)] = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__unnamedblk1__DOT__i 
            = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__unnamedblk1__DOT__i);
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_mem_stage___024root___dump_triggers__stl(Vtb_mem_stage___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_mem_stage___024root___eval_triggers__stl(Vtb_mem_stage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root___eval_triggers__stl\n"); );
    // Body
    vlSelf->__VstlTriggered.set(0U, (IData)(vlSelf->__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_mem_stage___024root___dump_triggers__stl(vlSelf);
    }
#endif
}

VL_ATTR_COLD void Vtb_mem_stage___024root___stl_sequent__TOP__0(Vtb_mem_stage___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root___stl_sequent__TOP__0\n"); );
    // Body
    if ((1U & (~ VL_ONEHOT0_I((((1U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__size_q)) 
                                << 1U) | (0U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__size_q))))))) {
        if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: dmem.sv:43: Assertion failed in %Ntb_mem_stage.dut.backing_memory.dmem_inst: synthesis parallel_case, but multiple matches found\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name());
            VL_STOP_MT("rtl/dmem.sv", 43, "");
        }
    }
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt = 0U;
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [0U]) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt);
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [1U]) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt);
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [2U]) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt);
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [3U]) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt);
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [4U]) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt);
    }
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 0xffffffffU;
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
               [0U]))) {
        if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 0U;
        }
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
               [1U]))) {
        if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 1U;
        }
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
               [2U]))) {
        if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 2U;
        }
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
               [3U]))) {
        if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 3U;
        }
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
               [4U]))) {
        if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 4U;
        }
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
               [5U]))) {
        if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 5U;
        }
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
               [6U]))) {
        if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 6U;
        }
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
               [7U]))) {
        if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 7U;
        }
    }
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 0xffffffffU;
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [0U]))) {
        if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 0U;
        }
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [1U]))) {
        if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 1U;
        }
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [2U]))) {
        if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 2U;
        }
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [3U]))) {
        if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 3U;
        }
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [4U]))) {
        if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 4U;
        }
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [5U]))) {
        if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 5U;
        }
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [6U]))) {
        if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 6U;
        }
    }
    vlSelf->tb_mem_stage__DOT__dut__DOT__pt_full = 1U;
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [0U]))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [1U]))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [2U]))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [3U]))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [4U]))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [5U]))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [6U]))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [7U]))) {
        if ((0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 7U;
        }
        vlSelf->tb_mem_stage__DOT__dut__DOT__pt_full = 0U;
    }
    vlSelf->tb_mem_stage__DOT__dut__DOT__backing_req_we = 0U;
    vlSelf->tb_mem_stage__DOT__phys_req_we = (1U & 
                                              (vlSelf->tb_mem_stage__DOT__ctrl 
                                               >> 0x13U));
    vlSelf->tb_mem_stage__DOT__phys_size = (3U & (vlSelf->tb_mem_stage__DOT__ctrl 
                                                  >> 0x11U));
    vlSelf->tb_mem_stage__DOT__phys_unsigned = (1U 
                                                & (vlSelf->tb_mem_stage__DOT__ctrl 
                                                   >> 0x10U));
    vlSelf->tb_mem_stage__DOT__phys_wdata = vlSelf->tb_mem_stage__DOT__store_data;
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 0xffffffffU;
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [0U]) {
        if (((0U == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
              [0U]) & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 0U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [1U]) {
        if (((0U == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
              [1U]) & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 1U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [2U]) {
        if (((0U == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
              [2U]) & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 2U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [3U]) {
        if (((0U == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
              [3U]) & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 3U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [4U]) {
        if (((0U == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
              [4U]) & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 4U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [5U]) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt);
        if (((0U == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
              [5U]) & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 5U;
        }
    }
    vlSelf->tb_mem_stage__DOT__dut__DOT__backing_wdata = 0U;
    vlSelf->tb_mem_stage__DOT__dut__DOT__backing_size = 2U;
    if ((1U != (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state))) {
        if ((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__backing_req_we = 1U;
            vlSelf->tb_mem_stage__DOT__dut__DOT__backing_wdata 
                = vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__wdata_q;
            vlSelf->tb_mem_stage__DOT__dut__DOT__backing_size 
                = vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__size_q;
        }
    }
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
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_refill_en 
        = (((1U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
            & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_done)) 
           & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid));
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
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt);
        if (((0U == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
              [6U]) & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 6U;
        }
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [6U] == vlSelf->tb_mem_stage__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx = 6U;
        }
    }
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 0xffffffffU;
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [0U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [0U] == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 0U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [1U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [1U] == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 1U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [2U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [2U] == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 2U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [3U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [3U] == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 3U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [4U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [4U] == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 4U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [5U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [5U] == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 5U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [6U]) {
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [6U] == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 6U;
        }
    }
    if (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [7U]) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt);
        if (((0U == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
              [7U]) & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 7U;
        }
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [7U] == vlSelf->tb_mem_stage__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx = 7U;
        }
        if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [7U] == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 7U;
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
    vlSelf->tb_mem_stage__DOT__dut__DOT__backing_addr = 0U;
    vlSelf->tb_mem_stage__DOT__dut__DOT__backing_req_valid = 0U;
    if ((1U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__backing_addr 
            = ((0xfffffff0U & vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__addr_q) 
               + VL_SHIFTL_III(32,32,32, (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__refill_word), 2U));
        vlSelf->tb_mem_stage__DOT__dut__DOT__backing_req_valid = 1U;
    } else if ((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__backing_addr 
            = vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__addr_q;
        vlSelf->tb_mem_stage__DOT__dut__DOT__backing_req_valid = 1U;
    }
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 0U;
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn = 0U;
    if ((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
         [0U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                 [0U] == (vlSelf->tb_mem_stage__DOT__alu_result 
                          >> 0xcU)))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [0U];
    }
    if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [1U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [1U] == (vlSelf->tb_mem_stage__DOT__alu_result 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [1U];
    }
    if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [2U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [2U] == (vlSelf->tb_mem_stage__DOT__alu_result 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [2U];
    }
    if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [3U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [3U] == (vlSelf->tb_mem_stage__DOT__alu_result 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [3U];
    }
    if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [4U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [4U] == (vlSelf->tb_mem_stage__DOT__alu_result 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [4U];
    }
    if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [5U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [5U] == (vlSelf->tb_mem_stage__DOT__alu_result 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [5U];
    }
    if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [6U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [6U] == (vlSelf->tb_mem_stage__DOT__alu_result 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [6U];
    }
    if (((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [7U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [7U] == (vlSelf->tb_mem_stage__DOT__alu_result 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [7U];
    }
    vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req = 
        ((IData)(vlSelf->tb_mem_stage__DOT__valid) 
         & (IData)((0U != (0x180000U & vlSelf->tb_mem_stage__DOT__ctrl))));
    vlSelf->tb_mem_stage__DOT__dut__DOT__backing_ready 
        = ((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_req_valid) 
           & ((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__active) 
              & (0U == vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__count)));
    vlSelf->tb_mem_stage__DOT__dut__DOT__tlb_hit = 
        ((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found) 
         & ((0U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
            & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)));
    vlSelf->tb_mem_stage__DOT__dut__DOT__walk_start 
        = (((0U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
            & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
           & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__tlb_hit)));
    vlSelf->tb_mem_stage__DOT__dut__DOT__translation_busy 
        = ((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__walk_start) 
           | (1U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)));
    vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr = 0U;
    if ((((0U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
          & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
         & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__tlb_hit))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr 
            = ((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__tlb_hit)
                ? ((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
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
                                                    & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__tlb_hit)) 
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
        vlSelf->tb_mem_stage__DOT__dut__DOT__cache_access = 1U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set 
            = (7U & (vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr 
                     >> 4U));
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_tag 
            = (0x1ffffffU & (vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr 
                             >> 7U));
    } else {
        vlSelf->tb_mem_stage__DOT__dut__DOT__cache_access = 0U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set 
            = (7U & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__set_q));
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_tag 
            = (0x1ffffffU & vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tag_q);
    }
    vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit = 0U;
    vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit_way = 0U;
    if ((vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
         [vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set]
         [0U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                 [vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set]
                 [0U] == vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_tag))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit = 1U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit_way = 0U;
    }
    if ((vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
         [vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set]
         [1U] & (vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                 [vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set]
                 [1U] == vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_tag))) {
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit = 1U;
        vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit_way = 1U;
    }
}
