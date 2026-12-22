// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_cache.h for the primary calling header

#include "Vtb_cache__pch.h"
#include "Vtb_cache__Syms.h"
#include "Vtb_cache___024root.h"

VL_ATTR_COLD void Vtb_cache___024root___eval_initial__TOP(Vtb_cache___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cache___024root___eval_initial__TOP\n"); );
    // Init
    VlWide<6>/*191:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x2e766364U;
    __Vtemp_1[1U] = 0x61636865U;
    __Vtemp_1[2U] = 0x65335f63U;
    __Vtemp_1[3U] = 0x70686173U;
    __Vtemp_1[4U] = 0x7665732fU;
    __Vtemp_1[5U] = 0x7761U;
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(6, __Vtemp_1));
    vlSymsp->_traceDumpOpen();
    vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__unnamedblk1__DOT__i = 0U;
    while (VL_GTS_III(32, 0x4000U, vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__unnamedblk1__DOT__i)) {
        vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem[(0x3fffU 
                                                                 & vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__unnamedblk1__DOT__i)] = 0U;
        vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__unnamedblk1__DOT__i 
            = ((IData)(1U) + vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__unnamedblk1__DOT__i);
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_cache___024root___dump_triggers__stl(Vtb_cache___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_cache___024root___eval_triggers__stl(Vtb_cache___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cache___024root___eval_triggers__stl\n"); );
    // Body
    vlSelf->__VstlTriggered.set(0U, (IData)(vlSelf->__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_cache___024root___dump_triggers__stl(vlSelf);
    }
#endif
}

VL_ATTR_COLD void Vtb_cache___024root___stl_sequent__TOP__0(Vtb_cache___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cache___024root___stl_sequent__TOP__0\n"); );
    // Body
    if ((1U & (~ VL_ONEHOT0_I((((1U == (IData)(vlSelf->tb_cache__DOT__memory__DOT__size_q)) 
                                << 1U) | (0U == (IData)(vlSelf->tb_cache__DOT__memory__DOT__size_q))))))) {
        if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: dmem.sv:43: Assertion failed in %Ntb_cache.memory.dmem_inst: synthesis parallel_case, but multiple matches found\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name());
            VL_STOP_MT("rtl/dmem.sv", 43, "");
        }
    }
    vlSelf->tb_cache__DOT__mem_req_we = 0U;
    vlSelf->tb_cache__DOT__mem_req_wdata = 0U;
    vlSelf->tb_cache__DOT__mem_req_size = 2U;
    if ((1U != (IData)(vlSelf->tb_cache__DOT__dut__DOT__state))) {
        if ((2U == (IData)(vlSelf->tb_cache__DOT__dut__DOT__state))) {
            vlSelf->tb_cache__DOT__mem_req_we = 1U;
            vlSelf->tb_cache__DOT__mem_req_wdata = vlSelf->tb_cache__DOT__dut__DOT__wdata_q;
            vlSelf->tb_cache__DOT__mem_req_size = vlSelf->tb_cache__DOT__dut__DOT__size_q;
        }
    }
    vlSelf->tb_cache__DOT__perf_access = ((0U == (IData)(vlSelf->tb_cache__DOT__dut__DOT__state)) 
                                          & (IData)(vlSelf->tb_cache__DOT__req_valid));
    vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__raw_word 
        = ((vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem
            [(0x3fffU & ((IData)(3U) + vlSelf->tb_cache__DOT__memory__DOT__addr_q))] 
            << 0x18U) | ((vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem
                          [(0x3fffU & ((IData)(2U) 
                                       + vlSelf->tb_cache__DOT__memory__DOT__addr_q))] 
                          << 0x10U) | ((vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem
                                        [(0x3fffU & 
                                          ((IData)(1U) 
                                           + vlSelf->tb_cache__DOT__memory__DOT__addr_q))] 
                                        << 8U) | vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem
                                       [(0x3fffU & vlSelf->tb_cache__DOT__memory__DOT__addr_q)])));
    vlSelf->tb_cache__DOT__mem_req_addr = 0U;
    if (((0U == (IData)(vlSelf->tb_cache__DOT__dut__DOT__state)) 
         & (IData)(vlSelf->tb_cache__DOT__req_valid))) {
        vlSelf->tb_cache__DOT__dut__DOT__lookup_set 
            = (7U & (vlSelf->tb_cache__DOT__req_addr 
                     >> 4U));
        vlSelf->tb_cache__DOT__dut__DOT__lookup_tag 
            = (0x1ffffffU & (vlSelf->tb_cache__DOT__req_addr 
                             >> 7U));
    } else {
        vlSelf->tb_cache__DOT__dut__DOT__lookup_set 
            = (7U & (IData)(vlSelf->tb_cache__DOT__dut__DOT__set_q));
        vlSelf->tb_cache__DOT__dut__DOT__lookup_tag 
            = (0x1ffffffU & vlSelf->tb_cache__DOT__dut__DOT__tag_q);
    }
    vlSelf->tb_cache__DOT__dut__DOT__hit = 0U;
    vlSelf->tb_cache__DOT__dut__DOT__hit_way = 0U;
    if ((vlSelf->tb_cache__DOT__dut__DOT__valid[vlSelf->tb_cache__DOT__dut__DOT__lookup_set]
         [0U] & (vlSelf->tb_cache__DOT__dut__DOT__tags
                 [vlSelf->tb_cache__DOT__dut__DOT__lookup_set]
                 [0U] == vlSelf->tb_cache__DOT__dut__DOT__lookup_tag))) {
        vlSelf->tb_cache__DOT__dut__DOT__hit = 1U;
        vlSelf->tb_cache__DOT__dut__DOT__hit_way = 0U;
    }
    if ((vlSelf->tb_cache__DOT__dut__DOT__valid[vlSelf->tb_cache__DOT__dut__DOT__lookup_set]
         [1U] & (vlSelf->tb_cache__DOT__dut__DOT__tags
                 [vlSelf->tb_cache__DOT__dut__DOT__lookup_set]
                 [1U] == vlSelf->tb_cache__DOT__dut__DOT__lookup_tag))) {
        vlSelf->tb_cache__DOT__dut__DOT__hit = 1U;
        vlSelf->tb_cache__DOT__dut__DOT__hit_way = 1U;
    }
    vlSelf->tb_cache__DOT__mem_req_valid = 0U;
    if ((1U == (IData)(vlSelf->tb_cache__DOT__dut__DOT__state))) {
        vlSelf->tb_cache__DOT__mem_req_addr = ((0xfffffff0U 
                                                & vlSelf->tb_cache__DOT__dut__DOT__addr_q) 
                                               + VL_SHIFTL_III(32,32,32, (IData)(vlSelf->tb_cache__DOT__dut__DOT__refill_word), 2U));
        vlSelf->tb_cache__DOT__mem_req_valid = 1U;
    } else if ((2U == (IData)(vlSelf->tb_cache__DOT__dut__DOT__state))) {
        vlSelf->tb_cache__DOT__mem_req_addr = vlSelf->tb_cache__DOT__dut__DOT__addr_q;
        vlSelf->tb_cache__DOT__mem_req_valid = 1U;
    }
    vlSelf->tb_cache__DOT__mem_resp_ready = ((IData)(vlSelf->tb_cache__DOT__mem_req_valid) 
                                             & ((IData)(vlSelf->tb_cache__DOT__memory__DOT__active) 
                                                & (0U 
                                                   == vlSelf->tb_cache__DOT__memory__DOT__count)));
    vlSelf->tb_cache__DOT__memory__DOT____VdfgTmp_hfbb6be50__0 
        = ((IData)(vlSelf->tb_cache__DOT__mem_req_valid) 
           & (IData)(vlSelf->tb_cache__DOT__mem_resp_ready));
}
