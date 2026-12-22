// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core.h for the primary calling header

#include "Vtb_core__pch.h"
#include "Vtb_core__Syms.h"
#include "Vtb_core___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_core___024root___dump_triggers__stl(Vtb_core___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_core___024root___eval_triggers__stl(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___eval_triggers__stl\n"); );
    // Body
    vlSelf->__VstlTriggered.set(0U, (IData)(vlSelf->__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_core___024root___dump_triggers__stl(vlSelf);
    }
#endif
}

VL_ATTR_COLD void Vtb_core___024root___stl_sequent__TOP__0(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___stl_sequent__TOP__0\n"); );
    // Init
    CData/*0:0*/ tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgExtracted_hcbf9439f__0;
    tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgExtracted_hcbf9439f__0 = 0;
    SData/*9:0*/ tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0;
    tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0 = 0;
    CData/*4:0*/ __Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__8__rs;
    __Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__8__rs = 0;
    CData/*4:0*/ __Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__9__rs;
    __Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__9__rs = 0;
    // Body
    if ((1U & (~ VL_ONEHOT0_I((((1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__size_q)) 
                                << 1U) | (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__size_q))))))) {
        if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: dmem.sv:43: Assertion failed in %Ntb_core.dut.mem_stage_inst.backing_memory.dmem_inst: synthesis parallel_case, but multiple matches found\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name());
            VL_STOP_MT("rtl/dmem.sv", 43, "");
        }
    }
    if ((1U & (~ VL_ONEHOT0_I((((2U == (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                              >> 0xeU))) 
                                << 1U) | (1U == (3U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                                    >> 0xeU)))))))) {
        if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: wb_stage.sv:13: Assertion failed in %Ntb_core.dut.wb_stage_inst: synthesis parallel_case, but multiple matches found\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name());
            VL_STOP_MT("rtl/wb_stage.sv", 13, "");
        }
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt = 0U;
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [0U]) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt);
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [1U]) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt);
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [2U]) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt);
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [3U]) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt);
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [4U]) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt);
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 0xffffffffU;
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
               [0U]))) {
        if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 0U;
        }
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
               [1U]))) {
        if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 1U;
        }
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
               [2U]))) {
        if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 2U;
        }
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
               [3U]))) {
        if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 3U;
        }
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
               [4U]))) {
        if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 4U;
        }
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
               [5U]))) {
        if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 5U;
        }
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
               [6U]))) {
        if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 6U;
        }
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
               [7U]))) {
        if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx)) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx = 7U;
        }
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 0xffffffffU;
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [0U]))) {
        if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 0U;
        }
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [1U]))) {
        if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 1U;
        }
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [2U]))) {
        if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 2U;
        }
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [3U]))) {
        if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 3U;
        }
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [4U]))) {
        if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 4U;
        }
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [5U]))) {
        if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 5U;
        }
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [6U]))) {
        if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 6U;
        }
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__pt_full = 1U;
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [0U]))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [1U]))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [2U]))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [3U]))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [4U]))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [5U]))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [6U]))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__pt_full = 0U;
    }
    if ((1U & (~ vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table
               [7U]))) {
        if ((0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx)) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx = 7U;
        }
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__pt_full = 0U;
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_we = 0U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 0xffffffffU;
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [0U]) {
        if (((0U == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
              [0U]) & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 0U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [1U]) {
        if (((0U == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
              [1U]) & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 1U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [2U]) {
        if (((0U == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
              [2U]) & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 2U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [3U]) {
        if (((0U == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
              [3U]) & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 3U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [4U]) {
        if (((0U == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
              [4U]) & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 4U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [5U]) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt);
        if (((0U == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
              [5U]) & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 5U;
        }
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_wdata = 0U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_size = 2U;
    if ((1U != (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state))) {
        if ((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_we = 1U;
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_wdata 
                = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__wdata_q;
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_size 
                = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__size_q;
        }
    }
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
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_refill_en 
        = (((1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q)) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_done)) 
           & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_valid));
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
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt);
        if (((0U == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
              [6U]) & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 6U;
        }
        if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [6U] == vlSelf->tb_core__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx = 6U;
        }
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 0xffffffffU;
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [0U]) {
        if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [0U] == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 0U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [1U]) {
        if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [1U] == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 1U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [2U]) {
        if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [2U] == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 2U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [3U]) {
        if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [3U] == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 3U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [4U]) {
        if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [4U] == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 4U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [5U]) {
        if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [5U] == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 5U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [6U]) {
        if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [6U] == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 6U;
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
        [7U]) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt);
        if (((0U == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array
              [7U]) & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx = 7U;
        }
        if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [7U] == vlSelf->tb_core__DOT__map_vpn) 
             & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx = 7U;
        }
        if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
              [7U] == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__saved_vpn) 
             & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx))) {
            vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx = 7U;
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
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_addr = 0U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_valid = 0U;
    if ((1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_addr 
            = ((0xfffffff0U & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__addr_q) 
               + VL_SHIFTL_III(32,32,32, (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__refill_word), 2U));
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_valid = 1U;
    } else if ((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_addr 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__addr_q;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_valid = 1U;
    }
    vlSelf->tb_core__DOT__dut__DOT__memwb_retire = 
        ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_retired_q)) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q));
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
           & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
              >> 0x14U));
    vlSelf->tb_core__DOT__dut__DOT__pred_taken_if = 
        ((vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__vld
          [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                     >> 2U))] & (vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tag
                                 [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                            >> 2U))] 
                                 == (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                     >> 8U))) & (vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__bht
                                                 [(0x3fU 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                                      >> 2U))] 
                                                 >> 1U));
    vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i 
        = (((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                        >> 0x1fU))) << 0xcU) | (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0x14U));
    tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgExtracted_hcbf9439f__0 
        = ((0U == (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                         >> 0xcU))) | ((1U == (7U & 
                                               (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0xcU))) 
                                       | (2U == (7U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0xcU)))));
    tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0 
        = ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                      >> 0x16U)) | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                          >> 0xcU)));
    vlSelf->tb_core__DOT__dut__DOT__br_target_ex = 
        (vlSelf->tb_core__DOT__dut__DOT__idex_imm_q 
         + vlSelf->tb_core__DOT__dut__DOT__idex_pc_q);
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 0U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn = 0U;
    if ((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
         [0U] & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                 [0U] == (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                          >> 0xcU)))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [0U];
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [1U] & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [1U] == (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [1U];
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [2U] & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [2U] == (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [2U];
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [3U] & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [3U] == (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [3U];
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [4U] & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [4U] == (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [4U];
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [5U] & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [5U] == (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [5U];
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [6U] & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [6U] == (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [6U];
    }
    if (((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array
          [7U] & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array
                  [7U] == (vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q 
                           >> 0xcU))) & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found)))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found = 1U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array
            [7U];
    }
    vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data 
        = ((2U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                         >> 0xeU))) ? vlSelf->tb_core__DOT__dut__DOT__exmem_pc4_q
            : vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q);
    vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q 
        = ((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                         >> 0xeU))) ? vlSelf->tb_core__DOT__dut__DOT__memwb_mem_rdata_q
            : ((2U == (3U & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                             >> 0xeU))) ? vlSelf->tb_core__DOT__dut__DOT__memwb_pc4_q
                : vlSelf->tb_core__DOT__dut__DOT__memwb_alu_result_q));
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
           & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
              >> 0x15U));
    vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q) 
           & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
              >> 0x15U));
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
           & (IData)((0U != (0x180000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q))));
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_ready 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_req_valid) 
           & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__active) 
              & (0U == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__backing_memory__DOT__count)));
    vlSelf->tb_core__DOT__dut__DOT__wb_rd_we = ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_retire) 
                                                & (vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                                   >> 0x15U));
    vlSelf->tb_core__DOT__dut__DOT__pred_target_if 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__pred_taken_if)
            ? vlSelf->tb_core__DOT__dut__DOT__branch_predictor_inst__DOT__tgt
           [(0x3fU & (vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                      >> 2U))] : ((IData)(4U) + vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q));
    vlSelf->tb_core__DOT__dut__DOT__id_ctrl = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_imm = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr = 0U;
    vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr = 0U;
    if ((0x40U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
        if ((0x20U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            if ((0x10U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                        ? (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl)
                        : ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                            ? (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl)
                            : ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                ? ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                    ? ((0x100073U == vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                        ? (2U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl)
                                        : ((0x73U == vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                            ? (4U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl)
                                            : (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl)))
                                    : (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl))
                                : (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl))));
            } else if ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                                = (0x200000U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                            vlSelf->tb_core__DOT__dut__DOT__id_imm 
                                = (((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0x1fU))) 
                                    << 0x15U) | ((0x100000U 
                                                  & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                     >> 0xbU)) 
                                                 | ((0xff000U 
                                                     & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q) 
                                                    | ((0x800U 
                                                        & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                           >> 9U)) 
                                                       | (0x7feU 
                                                          & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                             >> 0x14U))))));
                            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                                = (0x80U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                                = (0xa000U | (0x3f1fffU 
                                              & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                        } else {
                            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                        }
                    } else {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    }
                } else {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        if ((0U != (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                          >> 0xcU)))) {
                            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                        } else {
                            vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr 
                                = (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                            >> 0xfU));
                            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                                = (0x200000U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                            vlSelf->tb_core__DOT__dut__DOT__id_imm 
                                = vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i;
                            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                                = (0x9080U | (0x3f007fU 
                                              & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                        }
                    } else {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    }
                } else {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    if (((2U == (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                       >> 0xcU))) | 
                         (3U == (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                       >> 0xcU))))) {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    } else {
                        vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr 
                            = (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                        >> 0xfU));
                        vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr 
                            = (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                        >> 0x14U));
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = ((0x3fff87U & vlSelf->tb_core__DOT__dut__DOT__id_ctrl) 
                               | (0x40U | (0x38U & 
                                           (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                            >> 9U))));
                        vlSelf->tb_core__DOT__dut__DOT__id_imm 
                            = (((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                            >> 0x1fU))) 
                                << 0xdU) | ((0x1000U 
                                             & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0x13U)) 
                                            | ((0x800U 
                                                & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                   << 4U)) 
                                               | ((0x7e0U 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                      >> 0x14U)) 
                                                  | (0x1eU 
                                                     & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                        >> 7U))))));
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x2000U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    }
                } else {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
            }
        } else {
            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
        }
    } else if ((0x20U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
        if ((0x10U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            if ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
            } else if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x200000U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                        vlSelf->tb_core__DOT__dut__DOT__id_imm 
                            = (0xfffff000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q);
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x1a00U | (0x3fe0ffU 
                                          & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x3f3fffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    } else {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    }
                } else {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr 
                        = (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                    >> 0xfU));
                    vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr 
                        = (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                    >> 0x14U));
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x200000U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    if ((1U & (~ VL_ONEHOT0_I((((3U 
                                                 == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                << 9U) 
                                               | (((2U 
                                                    == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                   << 8U) 
                                                  | (((0x105U 
                                                       == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                      << 7U) 
                                                     | (((5U 
                                                          == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                         << 6U) 
                                                        | (((1U 
                                                             == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                            << 5U) 
                                                           | (((4U 
                                                                == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                               << 4U) 
                                                              | (((6U 
                                                                   == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                                  << 3U) 
                                                                 | (((7U 
                                                                      == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                                     << 2U) 
                                                                    | (((0x100U 
                                                                         == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0)) 
                                                                        << 1U) 
                                                                       | (0U 
                                                                          == (IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgTmp_hb04eb390__0))))))))))))))) {
                        if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                            VL_WRITEF("[%0t] %%Error: id_stage.sv:72: Assertion failed in %Ntb_core.dut.id_stage_inst: synthesis parallel_case, but multiple matches found\n",
                                      64,VL_TIME_UNITED_Q(1000),
                                      -9,vlSymsp->name());
                            VL_STOP_MT("rtl/id_stage.sv", 72, "");
                        }
                    }
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x3f0fffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    if (((((((((0U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x16U)) 
                                       | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0xcU)))) 
                               | (0x100U == ((0x3f8U 
                                              & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                 >> 0x16U)) 
                                             | (7U 
                                                & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                   >> 0xcU))))) 
                              | (7U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                   >> 0x16U)) 
                                        | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                 >> 0xcU))))) 
                             | (6U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x16U)) 
                                       | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0xcU))))) 
                            | (4U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                 >> 0x16U)) 
                                      | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0xcU))))) 
                           | (1U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0x16U)) 
                                     | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                              >> 0xcU))))) 
                          | (5U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0x16U)) 
                                    | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                             >> 0xcU))))) 
                         | (0x105U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x16U)) 
                                       | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0xcU)))))) {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = ((0x3ff0ffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl) 
                               | (((0U == ((0x3f8U 
                                            & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0x16U)) 
                                           | (7U & 
                                              (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0xcU))))
                                    ? 0U : ((0x100U 
                                             == ((0x3f8U 
                                                  & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                     >> 0x16U)) 
                                                 | (7U 
                                                    & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                       >> 0xcU))))
                                             ? 1U : 
                                            ((7U == 
                                              ((0x3f8U 
                                                & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                   >> 0x16U)) 
                                               | (7U 
                                                  & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                     >> 0xcU))))
                                              ? 2U : 
                                             ((6U == 
                                               ((0x3f8U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0x16U)) 
                                                | (7U 
                                                   & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                      >> 0xcU))))
                                               ? 3U
                                               : ((4U 
                                                   == 
                                                   ((0x3f8U 
                                                     & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                        >> 0x16U)) 
                                                    | (7U 
                                                       & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                          >> 0xcU))))
                                                   ? 4U
                                                   : 
                                                  ((1U 
                                                    == 
                                                    ((0x3f8U 
                                                      & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                         >> 0x16U)) 
                                                     | (7U 
                                                        & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                           >> 0xcU))))
                                                    ? 5U
                                                    : 
                                                   ((5U 
                                                     == 
                                                     ((0x3f8U 
                                                       & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                          >> 0x16U)) 
                                                      | (7U 
                                                         & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                            >> 0xcU))))
                                                     ? 6U
                                                     : 7U))))))) 
                                  << 8U));
                    } else if ((2U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x16U)) 
                                       | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0xcU))))) {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x800U | (0x3ff0ffU 
                                         & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                    } else if ((3U == ((0x3f8U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x16U)) 
                                       | (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0xcU))))) {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x900U | (0x3ff0ffU 
                                         & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                    } else {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x1fffffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    }
                } else {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
            }
        } else if ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
        } else if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
        } else if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if (tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgExtracted_hcbf9439f__0) {
                    vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr 
                        = (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                    >> 0xfU));
                    vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr 
                        = (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                    >> 0x14U));
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x80000U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    vlSelf->tb_core__DOT__dut__DOT__id_imm 
                        = (((- (IData)((vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                        >> 0x1fU))) 
                            << 0xcU) | ((0xfe0U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                   >> 0x14U)) 
                                        | (0x1fU & 
                                           (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                            >> 7U))));
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x1000U | (0x3fc0ffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = ((0x39ffffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl) 
                           | (0x60000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                          << 5U)));
                } else {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
            }
        } else {
            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
        }
    } else if ((0x10U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
        if ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
        } else if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x200000U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    vlSelf->tb_core__DOT__dut__DOT__id_imm 
                        = (0xfffff000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q);
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x3000U | (0x3f00ffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                } else {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
            }
        } else if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr 
                    = (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                >> 0xfU));
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (0x200000U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                vlSelf->tb_core__DOT__dut__DOT__id_imm 
                    = vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i;
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (0x1000U | (0x3f0fffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                if ((0x4000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    if ((0x2000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = ((0x3ff0ffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl) 
                               | (((0x1000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                    ? 2U : 3U) << 8U));
                    } else if ((0x1000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = ((0x3ff0ffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl) 
                               | (((0x40000000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                    ? 7U : 6U) << 8U));
                        if (((0U != (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                     >> 0x19U)) & (0x20U 
                                                   != 
                                                   (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0x19U)))) {
                            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                                = (0x1fffffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                        }
                    } else {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x400U | (0x3ff0ffU 
                                         & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                    }
                } else if ((0x2000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = ((0x3ff0ffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl) 
                           | (((0x1000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)
                                ? 9U : 8U) << 8U));
                } else if ((0x1000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x500U | (0x3ff0ffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl));
                    if ((0U != (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                >> 0x19U))) {
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                        vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                            = (0x1fffffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                    }
                } else {
                    vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                        = (0x3ff0ffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                }
            } else {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
            }
        } else {
            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
        }
    } else if ((8U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
        vlSelf->tb_core__DOT__dut__DOT__id_ctrl = (1U 
                                                   | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
    } else if ((4U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
        vlSelf->tb_core__DOT__dut__DOT__id_ctrl = (1U 
                                                   | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
    } else if ((2U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
        if ((1U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) {
            if (((IData)(tb_core__DOT__dut__DOT__id_stage_inst__DOT____VdfgExtracted_hcbf9439f__0) 
                 | ((4U == (7U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                  >> 0xcU))) | (5U 
                                                == 
                                                (7U 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0xcU)))))) {
                vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr 
                    = (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                >> 0xfU));
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (0x300000U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
                vlSelf->tb_core__DOT__dut__DOT__id_imm 
                    = vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i;
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = ((0x3800ffU & vlSelf->tb_core__DOT__dut__DOT__id_ctrl) 
                       | (0x5000U | ((0x60000U & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  << 5U)) 
                                     | (0x10000U & 
                                        (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                         << 2U)))));
            } else {
                vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                    = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
            }
        } else {
            vlSelf->tb_core__DOT__dut__DOT__id_ctrl 
                = (1U | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
        }
    } else {
        vlSelf->tb_core__DOT__dut__DOT__id_ctrl = (1U 
                                                   | vlSelf->tb_core__DOT__dut__DOT__id_ctrl);
    }
    __Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__9__rs 
        = vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q;
    {
        if ((0U == (IData)(__Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__9__rs))) {
            vlSelf->__Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__9__Vfuncout = 0U;
            goto __Vlabel1;
        }
        if (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write) 
             & ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
                == (IData)(__Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__9__rs)))) {
            vlSelf->__Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__9__Vfuncout 
                = ((0x100000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q)
                    ? 0U : 1U);
            goto __Vlabel1;
        }
        if (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write) 
             & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                == (IData)(__Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__9__rs)))) {
            vlSelf->__Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__9__Vfuncout = 2U;
            goto __Vlabel1;
        }
        vlSelf->__Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__9__Vfuncout = 0U;
        __Vlabel1: ;
    }
    vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel = vlSelf->__Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__9__Vfuncout;
    __Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__8__rs 
        = vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q;
    {
        if ((0U == (IData)(__Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__8__rs))) {
            vlSelf->__Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__8__Vfuncout = 0U;
            goto __Vlabel2;
        }
        if (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__exmem_reg_write) 
             & ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
                == (IData)(__Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__8__rs)))) {
            vlSelf->__Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__8__Vfuncout 
                = ((0x100000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q)
                    ? 0U : 1U);
            goto __Vlabel2;
        }
        if (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__memwb_reg_write) 
             & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                == (IData)(__Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__8__rs)))) {
            vlSelf->__Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__8__Vfuncout = 2U;
            goto __Vlabel2;
        }
        vlSelf->__Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__8__Vfuncout = 0U;
        __Vlabel2: ;
    }
    vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel = vlSelf->__Vfunc_tb_core__DOT__dut__DOT__hazard_unit_inst__DOT__forward_sel__8__Vfuncout;
    vlSelf->tb_core__DOT__dut__DOT__mem_page_fault 
        = (((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q)) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req)) 
           & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_valid)));
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found) 
           & ((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q)) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req)));
    vlSelf->tb_core__DOT__cov_rs2_m = ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q) 
                                       == (IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr));
    vlSelf->tb_core__DOT__cov_rs1_m = ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q) 
                                       == (IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr));
    vlSelf->tb_core__DOT__dut__DOT__hazard_stall_if 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read) 
           & ((0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q)) 
              & (((IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs1_addr) 
                  == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q)) 
                 | ((IData)(vlSelf->tb_core__DOT__dut__DOT__id_rs2_addr) 
                    == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q)))));
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
        = ((1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))
            ? vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data
            : ((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))
                ? vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q
                : vlSelf->tb_core__DOT__dut__DOT__idex_rs2_q));
    if ((1U & (~ VL_ONEHOT0_I((((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel)) 
                                << 1U) | (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))))))) {
        if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: ex_stage.sv:36: Assertion failed in %Ntb_core.dut.ex_stage_inst: synthesis parallel_case, but multiple matches found\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name());
            VL_STOP_MT("rtl/ex_stage.sv", 36, "");
        }
    }
    if ((1U & (~ VL_ONEHOT0_I((((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel)) 
                                << 1U) | (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))))) {
        if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: ex_stage.sv:41: Assertion failed in %Ntb_core.dut.ex_stage_inst: synthesis parallel_case, but multiple matches found\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name());
            VL_STOP_MT("rtl/ex_stage.sv", 41, "");
        }
    }
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
        = ((1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))
            ? vlSelf->tb_core__DOT__dut__DOT__exmem_fwd_data
            : ((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))
                ? vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q
                : vlSelf->tb_core__DOT__dut__DOT__idex_rs1_q));
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walk_start 
        = (((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q)) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req)) 
           & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit)));
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_busy 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__walk_start) 
           | (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q)));
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__physical_addr = 0U;
    if ((((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q)) 
          & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req)) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__physical_addr 
            = ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit)
                ? ((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
                    << 0xcU) | (0xfffU & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q))
                : 0U);
    } else if ((((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q)) 
                 & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req)) 
                & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_valid))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__physical_addr 
            = ((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__ptw_ppn 
                << 0xcU) | (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__saved_offset));
    }
    vlSelf->tb_core__DOT__dut__DOT__translation_done 
        = ((((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q)) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req)) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__tlb_hit)) 
           | ((2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__translation_inst__DOT__state_q)) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req)));
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
        = ((0x1000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
            ? vlSelf->tb_core__DOT__dut__DOT__idex_imm_q
            : vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd);
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
        = ((0x2000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
            ? vlSelf->tb_core__DOT__dut__DOT__idex_pc_q
            : vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd);
    vlSelf->tb_core__DOT__dut__DOT__br_taken_ex = (
                                                   (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                    >> 6U) 
                                                   & ((0x20U 
                                                       & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                       ? 
                                                      ((0x10U 
                                                        & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                        ? 
                                                       ((8U 
                                                         & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                         ? 
                                                        (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                                                         >= vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)
                                                         : 
                                                        (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                                                         < vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd))
                                                        : 
                                                       ((8U 
                                                         & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                         ? 
                                                        VL_GTES_III(32, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)
                                                         : 
                                                        VL_LTS_III(32, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)))
                                                       : 
                                                      ((1U 
                                                        & (~ 
                                                           (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                            >> 4U))) 
                                                       && ((8U 
                                                            & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                            ? 
                                                           (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                                                            != vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)
                                                            : 
                                                           (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                                                            == vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)))));
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__g_cached__DOT__dcache_inst__req_valid 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req) 
           & ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_page_fault)) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__translation_done)));
    vlSelf->tb_core__DOT__dut__DOT__ex_alu_result = 
        ((0x800U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
          ? ((0x400U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
              ? 0U : ((0x200U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                       ? vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b
                       : ((0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                           ? (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                              < vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b)
                           : VL_LTS_III(32, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))
          : ((0x400U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
              ? ((0x200U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                  ? ((0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                      ? VL_SHIFTRS_III(32,32,5, vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a, 
                                       (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))
                      : (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                         >> (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b)))
                  : ((0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                      ? (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                         << (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))
                      : (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                         ^ vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b)))
              : ((0x200U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                  ? ((0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                      ? (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                         | vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b)
                      : (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                         & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))
                  : ((0x100U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                      ? (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                         - vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b)
                      : (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                         + vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b)))));
    if ((0x40U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)) {
        vlSelf->tb_core__DOT__dut__DOT__jump_taken_raw 
            = (1U & ((vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                      >> 6U) & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q) 
                                 != (IData)(vlSelf->tb_core__DOT__dut__DOT__br_taken_ex)) 
                                | ((IData)(vlSelf->tb_core__DOT__dut__DOT__br_taken_ex) 
                                   & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
                                      != vlSelf->tb_core__DOT__dut__DOT__br_target_ex)))));
        vlSelf->tb_core__DOT__dut__DOT__jump_target_raw 
            = ((IData)(vlSelf->tb_core__DOT__dut__DOT__br_taken_ex)
                ? vlSelf->tb_core__DOT__dut__DOT__br_target_ex
                : ((IData)(4U) + vlSelf->tb_core__DOT__dut__DOT__idex_pc_q));
    } else {
        vlSelf->tb_core__DOT__dut__DOT__jump_taken_raw 
            = (1U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                     >> 7U));
        vlSelf->tb_core__DOT__dut__DOT__jump_target_raw 
            = ((0x2000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                ? (vlSelf->tb_core__DOT__dut__DOT__idex_pc_q 
                   + vlSelf->tb_core__DOT__dut__DOT__idex_imm_q)
                : (0xfffffffeU & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                                  + vlSelf->tb_core__DOT__dut__DOT__idex_imm_q)));
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__cache_access 
        = ((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state)) 
           & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__g_cached__DOT__dcache_inst__req_valid));
    vlSelf->tb_core__DOT__dut__DOT__mem_rdata = 0U;
    if ((((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__g_cached__DOT__dcache_inst__req_valid) 
          & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
             >> 0x14U)) & (3U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state)))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_rdata = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__response_q;
    }
    if (((0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state)) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__g_cached__DOT__dcache_inst__req_valid))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set 
            = (7U & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__physical_addr 
                     >> 4U));
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lookup_tag 
            = (0x1ffffffU & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__physical_addr 
                             >> 7U));
    } else {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set 
            = (7U & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__set_q));
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lookup_tag 
            = (0x1ffffffU & vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tag_q);
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit = 0U;
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit_way = 0U;
    if ((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
         [vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set]
         [0U] & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                 [vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set]
                 [0U] == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lookup_tag))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit = 1U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit_way = 0U;
    }
    if ((vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__valid
         [vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set]
         [1U] & (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__tags
                 [vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set]
                 [1U] == vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__lookup_tag))) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit = 1U;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__hit_way = 1U;
    }
    vlSelf->tb_core__DOT__dut__DOT__mem_stall = (((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__translation_done)) 
                                                  & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_req)) 
                                                 | ((3U 
                                                     != (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__g_cached__DOT__dcache_inst__DOT__state)) 
                                                    & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT____Vcellinp__g_cached__DOT__dcache_inst__req_valid)));
    vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__mem_misaligned = 0U;
    if ((IData)((0U != (0x180000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)))) {
        vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__mem_misaligned 
            = (1U & ((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                   >> 0x11U))) ? vlSelf->tb_core__DOT__dut__DOT__ex_alu_result
                      : ((2U == (3U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                       >> 0x11U))) 
                         && (0U != (3U & vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))));
    }
    vlSelf->tb_core__DOT__dut__DOT__stall_if = ((IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_stall_if) 
                                                | (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall));
    vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__resp_ack 
        = ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)) 
           & (IData)(vlSelf->tb_core__DOT__dut__DOT__translation_done));
    vlSelf->tb_core__DOT__dut__DOT__trap_ex = (1U & 
                                               (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                | ((vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                    >> 2U) 
                                                   | ((IData)(vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__mem_misaligned) 
                                                      | ((0x40U 
                                                          & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                          ? 
                                                         ((IData)(vlSelf->tb_core__DOT__dut__DOT__br_taken_ex) 
                                                          & (vlSelf->tb_core__DOT__dut__DOT__br_target_ex 
                                                             >> 1U))
                                                          : 
                                                         ((vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                           >> 7U) 
                                                          & (vlSelf->tb_core__DOT__dut__DOT__jump_target_raw 
                                                             >> 1U)))))));
    vlSelf->tb_core__DOT__dut__DOT__jump_target_ex 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__trap_ex)
            ? 0x100U : vlSelf->tb_core__DOT__dut__DOT__jump_target_raw);
    vlSelf->tb_core__DOT__dut__DOT__jump_commit = (
                                                   (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)) 
                                                   & ((IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_raw) 
                                                      | (IData)(vlSelf->tb_core__DOT__dut__DOT__trap_ex)));
    vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_d 
        = ((IData)(vlSelf->tb_core__DOT__dut__DOT__jump_commit)
            ? vlSelf->tb_core__DOT__dut__DOT__jump_target_ex
            : ((IData)(vlSelf->tb_core__DOT__dut__DOT__pred_taken_if)
                ? vlSelf->tb_core__DOT__dut__DOT__pred_target_if
                : ((IData)(4U) + vlSelf->tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q)));
    vlSelf->tb_core__DOT__cov_stall = (((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stall)) 
                                        & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_commit))) 
                                       & (IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_stall_if));
    vlSelf->tb_core__DOT____VdfgTmp_h34041882__0 = 
        ((IData)(vlSelf->tb_core__DOT__cov_rs1_m) & (IData)(vlSelf->tb_core__DOT__cov_stall));
}
