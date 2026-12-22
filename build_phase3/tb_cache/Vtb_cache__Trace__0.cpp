// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_cache__Syms.h"


void Vtb_cache___024root__trace_chg_0_sub_0(Vtb_cache___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_cache___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cache___024root__trace_chg_0\n"); );
    // Init
    Vtb_cache___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_cache___024root*>(voidSelf);
    Vtb_cache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_cache___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_cache___024root__trace_chg_0_sub_0(Vtb_cache___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_cache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cache___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[2U]))) {
        bufp->chgBit(oldp+0,(vlSelf->tb_cache__DOT__rst_n));
        bufp->chgBit(oldp+1,(vlSelf->tb_cache__DOT__req_valid));
        bufp->chgBit(oldp+2,(vlSelf->tb_cache__DOT__req_we));
        bufp->chgBit(oldp+3,(vlSelf->tb_cache__DOT__req_unsigned));
        bufp->chgIData(oldp+4,(vlSelf->tb_cache__DOT__req_addr),32);
        bufp->chgIData(oldp+5,(vlSelf->tb_cache__DOT__req_wdata),32);
        bufp->chgCData(oldp+6,(vlSelf->tb_cache__DOT__req_size),2);
        bufp->chgIData(oldp+7,(vlSelf->tb_cache__DOT__rd),32);
        bufp->chgIData(oldp+8,(vlSelf->tb_cache__DOT__hits_before_lru),32);
        bufp->chgIData(oldp+9,(vlSelf->tb_cache__DOT__misses_before_lru),32);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[3U] 
                     | vlSelf->__Vm_traceActivity[6U]))) {
        bufp->chgBit(oldp+10,(vlSelf->tb_cache__DOT__perf_access));
        bufp->chgBit(oldp+11,(((IData)(vlSelf->tb_cache__DOT__perf_access) 
                               & (IData)(vlSelf->tb_cache__DOT__dut__DOT__hit))));
        bufp->chgBit(oldp+12,(((~ (IData)(vlSelf->tb_cache__DOT__dut__DOT__hit)) 
                               & (IData)(vlSelf->tb_cache__DOT__perf_access))));
        bufp->chgBit(oldp+13,(vlSelf->tb_cache__DOT__dut__DOT__hit));
        bufp->chgBit(oldp+14,(vlSelf->tb_cache__DOT__dut__DOT__hit_way));
        bufp->chgCData(oldp+15,(vlSelf->tb_cache__DOT__dut__DOT__lookup_set),3);
        bufp->chgIData(oldp+16,(vlSelf->tb_cache__DOT__dut__DOT__lookup_tag),25);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[4U])) {
        bufp->chgIData(oldp+17,(vlSelf->tb_cache__DOT__memory_reads),32);
        bufp->chgIData(oldp+18,(vlSelf->tb_cache__DOT__memory_writes),32);
        bufp->chgIData(oldp+19,(vlSelf->tb_cache__DOT__accesses),32);
        bufp->chgIData(oldp+20,(vlSelf->tb_cache__DOT__hits),32);
        bufp->chgIData(oldp+21,(vlSelf->tb_cache__DOT__misses),32);
        bufp->chgIData(oldp+22,(vlSelf->tb_cache__DOT__refills),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[5U])) {
        bufp->chgIData(oldp+23,(vlSelf->tb_cache__DOT__dut__DOT__response_q),32);
        bufp->chgBit(oldp+24,((3U == (IData)(vlSelf->tb_cache__DOT__dut__DOT__state))));
        bufp->chgBit(oldp+25,(vlSelf->tb_cache__DOT__mem_req_valid));
        bufp->chgBit(oldp+26,(vlSelf->tb_cache__DOT__mem_req_we));
        bufp->chgIData(oldp+27,(vlSelf->tb_cache__DOT__mem_req_addr),32);
        bufp->chgIData(oldp+28,(vlSelf->tb_cache__DOT__mem_req_wdata),32);
        bufp->chgCData(oldp+29,(vlSelf->tb_cache__DOT__mem_req_size),2);
        bufp->chgBit(oldp+30,(vlSelf->tb_cache__DOT__mem_resp_ready));
        bufp->chgBit(oldp+31,(((1U == (IData)(vlSelf->tb_cache__DOT__dut__DOT__state)) 
                               & ((IData)(vlSelf->tb_cache__DOT__mem_resp_ready) 
                                  & (3U == (IData)(vlSelf->tb_cache__DOT__dut__DOT__refill_word))))));
        bufp->chgBit(oldp+32,(((~ (IData)(vlSelf->tb_cache__DOT__mem_req_we)) 
                               & (IData)(vlSelf->tb_cache__DOT__memory__DOT____VdfgTmp_hfbb6be50__0))));
        bufp->chgBit(oldp+33,(((IData)(vlSelf->tb_cache__DOT__memory__DOT____VdfgTmp_hfbb6be50__0) 
                               & (IData)(vlSelf->tb_cache__DOT__mem_req_we))));
        bufp->chgCData(oldp+34,(vlSelf->tb_cache__DOT__dut__DOT__state),3);
        bufp->chgBit(oldp+35,(vlSelf->tb_cache__DOT__dut__DOT__valid
                              [0U][0U]));
        bufp->chgBit(oldp+36,(vlSelf->tb_cache__DOT__dut__DOT__valid
                              [0U][1U]));
        bufp->chgBit(oldp+37,(vlSelf->tb_cache__DOT__dut__DOT__valid
                              [1U][0U]));
        bufp->chgBit(oldp+38,(vlSelf->tb_cache__DOT__dut__DOT__valid
                              [1U][1U]));
        bufp->chgBit(oldp+39,(vlSelf->tb_cache__DOT__dut__DOT__valid
                              [2U][0U]));
        bufp->chgBit(oldp+40,(vlSelf->tb_cache__DOT__dut__DOT__valid
                              [2U][1U]));
        bufp->chgBit(oldp+41,(vlSelf->tb_cache__DOT__dut__DOT__valid
                              [3U][0U]));
        bufp->chgBit(oldp+42,(vlSelf->tb_cache__DOT__dut__DOT__valid
                              [3U][1U]));
        bufp->chgBit(oldp+43,(vlSelf->tb_cache__DOT__dut__DOT__valid
                              [4U][0U]));
        bufp->chgBit(oldp+44,(vlSelf->tb_cache__DOT__dut__DOT__valid
                              [4U][1U]));
        bufp->chgBit(oldp+45,(vlSelf->tb_cache__DOT__dut__DOT__valid
                              [5U][0U]));
        bufp->chgBit(oldp+46,(vlSelf->tb_cache__DOT__dut__DOT__valid
                              [5U][1U]));
        bufp->chgBit(oldp+47,(vlSelf->tb_cache__DOT__dut__DOT__valid
                              [6U][0U]));
        bufp->chgBit(oldp+48,(vlSelf->tb_cache__DOT__dut__DOT__valid
                              [6U][1U]));
        bufp->chgBit(oldp+49,(vlSelf->tb_cache__DOT__dut__DOT__valid
                              [7U][0U]));
        bufp->chgBit(oldp+50,(vlSelf->tb_cache__DOT__dut__DOT__valid
                              [7U][1U]));
        bufp->chgIData(oldp+51,(vlSelf->tb_cache__DOT__dut__DOT__tags
                                [0U][0U]),25);
        bufp->chgIData(oldp+52,(vlSelf->tb_cache__DOT__dut__DOT__tags
                                [0U][1U]),25);
        bufp->chgIData(oldp+53,(vlSelf->tb_cache__DOT__dut__DOT__tags
                                [1U][0U]),25);
        bufp->chgIData(oldp+54,(vlSelf->tb_cache__DOT__dut__DOT__tags
                                [1U][1U]),25);
        bufp->chgIData(oldp+55,(vlSelf->tb_cache__DOT__dut__DOT__tags
                                [2U][0U]),25);
        bufp->chgIData(oldp+56,(vlSelf->tb_cache__DOT__dut__DOT__tags
                                [2U][1U]),25);
        bufp->chgIData(oldp+57,(vlSelf->tb_cache__DOT__dut__DOT__tags
                                [3U][0U]),25);
        bufp->chgIData(oldp+58,(vlSelf->tb_cache__DOT__dut__DOT__tags
                                [3U][1U]),25);
        bufp->chgIData(oldp+59,(vlSelf->tb_cache__DOT__dut__DOT__tags
                                [4U][0U]),25);
        bufp->chgIData(oldp+60,(vlSelf->tb_cache__DOT__dut__DOT__tags
                                [4U][1U]),25);
        bufp->chgIData(oldp+61,(vlSelf->tb_cache__DOT__dut__DOT__tags
                                [5U][0U]),25);
        bufp->chgIData(oldp+62,(vlSelf->tb_cache__DOT__dut__DOT__tags
                                [5U][1U]),25);
        bufp->chgIData(oldp+63,(vlSelf->tb_cache__DOT__dut__DOT__tags
                                [6U][0U]),25);
        bufp->chgIData(oldp+64,(vlSelf->tb_cache__DOT__dut__DOT__tags
                                [6U][1U]),25);
        bufp->chgIData(oldp+65,(vlSelf->tb_cache__DOT__dut__DOT__tags
                                [7U][0U]),25);
        bufp->chgIData(oldp+66,(vlSelf->tb_cache__DOT__dut__DOT__tags
                                [7U][1U]),25);
        bufp->chgBit(oldp+67,(vlSelf->tb_cache__DOT__dut__DOT__lru[0]));
        bufp->chgBit(oldp+68,(vlSelf->tb_cache__DOT__dut__DOT__lru[1]));
        bufp->chgBit(oldp+69,(vlSelf->tb_cache__DOT__dut__DOT__lru[2]));
        bufp->chgBit(oldp+70,(vlSelf->tb_cache__DOT__dut__DOT__lru[3]));
        bufp->chgBit(oldp+71,(vlSelf->tb_cache__DOT__dut__DOT__lru[4]));
        bufp->chgBit(oldp+72,(vlSelf->tb_cache__DOT__dut__DOT__lru[5]));
        bufp->chgBit(oldp+73,(vlSelf->tb_cache__DOT__dut__DOT__lru[6]));
        bufp->chgBit(oldp+74,(vlSelf->tb_cache__DOT__dut__DOT__lru[7]));
        bufp->chgIData(oldp+75,(vlSelf->tb_cache__DOT__dut__DOT__addr_q),32);
        bufp->chgIData(oldp+76,(vlSelf->tb_cache__DOT__dut__DOT__wdata_q),32);
        bufp->chgBit(oldp+77,(vlSelf->tb_cache__DOT__dut__DOT__we_q));
        bufp->chgBit(oldp+78,(vlSelf->tb_cache__DOT__dut__DOT__unsigned_q));
        bufp->chgCData(oldp+79,(vlSelf->tb_cache__DOT__dut__DOT__size_q),2);
        bufp->chgCData(oldp+80,(vlSelf->tb_cache__DOT__dut__DOT__set_q),3);
        bufp->chgIData(oldp+81,(vlSelf->tb_cache__DOT__dut__DOT__tag_q),25);
        bufp->chgCData(oldp+82,(vlSelf->tb_cache__DOT__dut__DOT__offset_q),4);
        bufp->chgCData(oldp+83,(vlSelf->tb_cache__DOT__dut__DOT__refill_word),2);
        bufp->chgBit(oldp+84,(vlSelf->tb_cache__DOT__dut__DOT__victim_way));
        bufp->chgIData(oldp+85,((0xfffffff0U & vlSelf->tb_cache__DOT__dut__DOT__addr_q)),32);
        bufp->chgIData(oldp+86,(vlSelf->tb_cache__DOT__dut__DOT__unnamedblk2__DOT__s),32);
        bufp->chgIData(oldp+87,(vlSelf->tb_cache__DOT__dut__DOT__unnamedblk2__DOT__unnamedblk3__DOT__w),32);
        bufp->chgIData(oldp+88,(vlSelf->tb_cache__DOT__dut__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k),32);
        bufp->chgIData(oldp+89,(vlSelf->tb_cache__DOT__memory__DOT__addr_q),32);
        bufp->chgIData(oldp+90,(vlSelf->tb_cache__DOT__memory__DOT__wdata_q),32);
        bufp->chgCData(oldp+91,(vlSelf->tb_cache__DOT__memory__DOT__size_q),2);
        bufp->chgBit(oldp+92,(vlSelf->tb_cache__DOT__memory__DOT__unsigned_q));
        bufp->chgBit(oldp+93,(vlSelf->tb_cache__DOT__memory__DOT__we_q));
        bufp->chgBit(oldp+94,(vlSelf->tb_cache__DOT__memory__DOT__active));
        bufp->chgIData(oldp+95,(vlSelf->tb_cache__DOT__memory__DOT__count),32);
        bufp->chgBit(oldp+96,(((IData)(vlSelf->tb_cache__DOT__memory__DOT__active) 
                               & ((IData)(vlSelf->tb_cache__DOT__memory__DOT__we_q) 
                                  & (IData)(vlSelf->tb_cache__DOT__mem_resp_ready)))));
        bufp->chgSData(oldp+97,((0x3fffU & vlSelf->tb_cache__DOT__memory__DOT__addr_q)),14);
        bufp->chgSData(oldp+98,((0x3fffU & ((IData)(1U) 
                                            + vlSelf->tb_cache__DOT__memory__DOT__addr_q))),14);
        bufp->chgSData(oldp+99,((0x3fffU & ((IData)(2U) 
                                            + vlSelf->tb_cache__DOT__memory__DOT__addr_q))),14);
        bufp->chgSData(oldp+100,((0x3fffU & ((IData)(3U) 
                                             + vlSelf->tb_cache__DOT__memory__DOT__addr_q))),14);
    }
    bufp->chgBit(oldp+101,(vlSelf->tb_cache__DOT__clk));
    bufp->chgIData(oldp+102,(((0U == (IData)(vlSelf->tb_cache__DOT__memory__DOT__size_q))
                               ? ((IData)(vlSelf->tb_cache__DOT__memory__DOT__unsigned_q)
                                   ? (0xffU & vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__raw_word)
                                   : (((- (IData)((1U 
                                                   & (vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__raw_word 
                                                      >> 7U)))) 
                                       << 8U) | (0xffU 
                                                 & vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__raw_word)))
                               : ((1U == (IData)(vlSelf->tb_cache__DOT__memory__DOT__size_q))
                                   ? ((IData)(vlSelf->tb_cache__DOT__memory__DOT__unsigned_q)
                                       ? (0xffffU & vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__raw_word)
                                       : (((- (IData)(
                                                      (1U 
                                                       & (vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__raw_word 
                                                          >> 0xfU)))) 
                                           << 0x10U) 
                                          | (0xffffU 
                                             & vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__raw_word)))
                                   : vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__raw_word))),32);
    bufp->chgIData(oldp+103,(vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__raw_word),32);
    bufp->chgIData(oldp+104,(vlSelf->tb_cache__DOT__memory__DOT__dmem_inst__DOT__unnamedblk1__DOT__i),32);
}

void Vtb_cache___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_cache___024root__trace_cleanup\n"); );
    // Init
    Vtb_cache___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_cache___024root*>(voidSelf);
    Vtb_cache__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[6U] = 0U;
}
