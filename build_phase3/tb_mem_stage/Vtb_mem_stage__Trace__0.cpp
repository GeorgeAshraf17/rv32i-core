// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_mem_stage__Syms.h"


void Vtb_mem_stage___024root__trace_chg_0_sub_0(Vtb_mem_stage___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_mem_stage___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root__trace_chg_0\n"); );
    // Init
    Vtb_mem_stage___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_mem_stage___024root*>(voidSelf);
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_mem_stage___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_mem_stage___024root__trace_chg_0_sub_0(Vtb_mem_stage___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[2U]))) {
        bufp->chgBit(oldp+0,(vlSelf->tb_mem_stage__DOT__rst_n));
        bufp->chgBit(oldp+1,(vlSelf->tb_mem_stage__DOT__valid));
        bufp->chgIData(oldp+2,(vlSelf->tb_mem_stage__DOT__ctrl),22);
        bufp->chgIData(oldp+3,(vlSelf->tb_mem_stage__DOT__alu_result),32);
        bufp->chgIData(oldp+4,(vlSelf->tb_mem_stage__DOT__store_data),32);
        bufp->chgBit(oldp+5,(vlSelf->tb_mem_stage__DOT__map_we));
        bufp->chgBit(oldp+6,(vlSelf->tb_mem_stage__DOT__map_valid));
        bufp->chgBit(oldp+7,(vlSelf->tb_mem_stage__DOT__tlb_flush));
        bufp->chgBit(oldp+8,(vlSelf->tb_mem_stage__DOT__mem_wait));
        bufp->chgIData(oldp+9,(vlSelf->tb_mem_stage__DOT__map_vpn),20);
        bufp->chgIData(oldp+10,(vlSelf->tb_mem_stage__DOT__map_ppn),20);
        bufp->chgBit(oldp+11,((1U & (vlSelf->tb_mem_stage__DOT__ctrl 
                                     >> 0x13U))));
        bufp->chgBit(oldp+12,((1U & (vlSelf->tb_mem_stage__DOT__ctrl 
                                     >> 0x10U))));
        bufp->chgCData(oldp+13,((3U & (vlSelf->tb_mem_stage__DOT__ctrl 
                                       >> 0x11U))),2);
        bufp->chgIData(oldp+14,(vlSelf->tb_mem_stage__DOT__errors),32);
        bufp->chgIData(oldp+15,(vlSelf->tb_mem_stage__DOT__stall_cycles),32);
        bufp->chgIData(oldp+16,(vlSelf->tb_mem_stage__DOT__rd_val),32);
        bufp->chgBit(oldp+17,(vlSelf->tb_mem_stage__DOT__got_fault));
        bufp->chgIData(oldp+18,((vlSelf->tb_mem_stage__DOT__alu_result 
                                 >> 0xcU)),20);
        bufp->chgSData(oldp+19,((0xfffU & vlSelf->tb_mem_stage__DOT__alu_result)),12);
        bufp->chgIData(oldp+20,(vlSelf->tb_mem_stage__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+21,(vlSelf->tb_mem_stage__DOT__unnamedblk2__DOT__w0),32);
        bufp->chgIData(oldp+22,(vlSelf->tb_mem_stage__DOT__unnamedblk2__DOT__k0),32);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[3U] 
                     | vlSelf->__Vm_traceActivity[5U]))) {
        bufp->chgBit(oldp+23,(vlSelf->tb_mem_stage__DOT__mem_stall));
        bufp->chgBit(oldp+24,(vlSelf->tb_mem_stage__DOT__translation_done));
        bufp->chgIData(oldp+25,(vlSelf->tb_mem_stage__DOT__mem_rdata),32);
        bufp->chgBit(oldp+26,(vlSelf->tb_mem_stage__DOT__phys_req_valid));
        bufp->chgIData(oldp+27,(vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr),32);
        bufp->chgBit(oldp+28,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_busy));
        bufp->chgBit(oldp+29,(vlSelf->tb_mem_stage__DOT__dut__DOT__tlb_hit));
        bufp->chgBit(oldp+30,(vlSelf->tb_mem_stage__DOT__dut__DOT__walk_start));
        bufp->chgBit(oldp+31,(vlSelf->tb_mem_stage__DOT__dut__DOT__resp_ack));
        bufp->chgBit(oldp+32,(vlSelf->tb_mem_stage__DOT__dut__DOT__cache_access));
        bufp->chgBit(oldp+33,(((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__cache_access) 
                               & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit))));
        bufp->chgBit(oldp+34,(((~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit)) 
                               & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__cache_access))));
        bufp->chgBit(oldp+35,(vlSelf->tb_mem_stage__DOT__dut__DOT____Vcellinp__g_cached__DOT__dcache_inst__req_valid));
        bufp->chgBit(oldp+36,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit));
        bufp->chgBit(oldp+37,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit_way));
        bufp->chgCData(oldp+38,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set),3);
        bufp->chgIData(oldp+39,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_tag),25);
        bufp->chgIData(oldp+40,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx),32);
        bufp->chgIData(oldp+41,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn),20);
        bufp->chgBit(oldp+42,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found));
        bufp->chgIData(oldp+43,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[4U])) {
        bufp->chgBit(oldp+44,(vlSelf->tb_mem_stage__DOT__map_full_err));
        bufp->chgBit(oldp+45,(vlSelf->tb_mem_stage__DOT__map_busy_err));
        bufp->chgIData(oldp+46,(vlSelf->tb_mem_stage__DOT__perf_cache_accesses),32);
        bufp->chgIData(oldp+47,(vlSelf->tb_mem_stage__DOT__perf_cache_hits),32);
        bufp->chgIData(oldp+48,(vlSelf->tb_mem_stage__DOT__perf_cache_misses),32);
        bufp->chgIData(oldp+49,(vlSelf->tb_mem_stage__DOT__perf_cache_refills),32);
        bufp->chgIData(oldp+50,(vlSelf->tb_mem_stage__DOT__perf_tlb_hits),32);
        bufp->chgIData(oldp+51,(vlSelf->tb_mem_stage__DOT__perf_tlb_misses),32);
        bufp->chgIData(oldp+52,(vlSelf->tb_mem_stage__DOT__perf_page_walks),32);
        bufp->chgIData(oldp+53,(vlSelf->tb_mem_stage__DOT__perf_mem_stall_cycles),32);
        bufp->chgIData(oldp+54,(vlSelf->tb_mem_stage__DOT__perf_translation_stall_cycles),32);
        bufp->chgBit(oldp+55,(vlSelf->tb_mem_stage__DOT__dut__DOT__pt_full));
        bufp->chgBit(oldp+56,(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_ready));
        bufp->chgBit(oldp+57,(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_req_valid));
        bufp->chgBit(oldp+58,(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_req_we));
        bufp->chgIData(oldp+59,(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_addr),32);
        bufp->chgIData(oldp+60,(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_wdata),32);
        bufp->chgCData(oldp+61,(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_size),2);
        bufp->chgBit(oldp+62,(((~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_req_we)) 
                               & ((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_req_valid) 
                                  & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_ready)))));
        bufp->chgBit(oldp+63,((((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_req_valid) 
                                & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_ready)) 
                               & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_req_we))));
        bufp->chgBit(oldp+64,((3U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state))));
        bufp->chgIData(oldp+65,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__response_q),32);
        bufp->chgBit(oldp+66,(((1U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state)) 
                               & ((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_ready) 
                                  & (3U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__refill_word))))));
        bufp->chgBit(oldp+67,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_seen));
        bufp->chgIData(oldp+68,(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__addr_q),32);
        bufp->chgIData(oldp+69,(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__wdata_q),32);
        bufp->chgCData(oldp+70,(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__size_q),2);
        bufp->chgBit(oldp+71,(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__unsigned_q));
        bufp->chgBit(oldp+72,(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__we_q));
        bufp->chgBit(oldp+73,(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__active));
        bufp->chgIData(oldp+74,(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__count),32);
        bufp->chgBit(oldp+75,(((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__active) 
                               & ((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__we_q) 
                                  & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_ready)))));
        bufp->chgSData(oldp+76,((0x3fffU & vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__addr_q)),14);
        bufp->chgSData(oldp+77,((0x3fffU & ((IData)(1U) 
                                            + vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__addr_q))),14);
        bufp->chgSData(oldp+78,((0x3fffU & ((IData)(2U) 
                                            + vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__addr_q))),14);
        bufp->chgSData(oldp+79,((0x3fffU & ((IData)(3U) 
                                            + vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__addr_q))),14);
        bufp->chgCData(oldp+80,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state),3);
        bufp->chgBit(oldp+81,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
                              [0U][0U]));
        bufp->chgBit(oldp+82,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
                              [0U][1U]));
        bufp->chgBit(oldp+83,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
                              [1U][0U]));
        bufp->chgBit(oldp+84,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
                              [1U][1U]));
        bufp->chgBit(oldp+85,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
                              [2U][0U]));
        bufp->chgBit(oldp+86,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
                              [2U][1U]));
        bufp->chgBit(oldp+87,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
                              [3U][0U]));
        bufp->chgBit(oldp+88,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
                              [3U][1U]));
        bufp->chgBit(oldp+89,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
                              [4U][0U]));
        bufp->chgBit(oldp+90,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
                              [4U][1U]));
        bufp->chgBit(oldp+91,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
                              [5U][0U]));
        bufp->chgBit(oldp+92,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
                              [5U][1U]));
        bufp->chgBit(oldp+93,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
                              [6U][0U]));
        bufp->chgBit(oldp+94,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
                              [6U][1U]));
        bufp->chgBit(oldp+95,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
                              [7U][0U]));
        bufp->chgBit(oldp+96,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
                              [7U][1U]));
        bufp->chgIData(oldp+97,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                                [0U][0U]),25);
        bufp->chgIData(oldp+98,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                                [0U][1U]),25);
        bufp->chgIData(oldp+99,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                                [1U][0U]),25);
        bufp->chgIData(oldp+100,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                                 [1U][1U]),25);
        bufp->chgIData(oldp+101,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                                 [2U][0U]),25);
        bufp->chgIData(oldp+102,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                                 [2U][1U]),25);
        bufp->chgIData(oldp+103,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                                 [3U][0U]),25);
        bufp->chgIData(oldp+104,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                                 [3U][1U]),25);
        bufp->chgIData(oldp+105,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                                 [4U][0U]),25);
        bufp->chgIData(oldp+106,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                                 [4U][1U]),25);
        bufp->chgIData(oldp+107,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                                 [5U][0U]),25);
        bufp->chgIData(oldp+108,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                                 [5U][1U]),25);
        bufp->chgIData(oldp+109,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                                 [6U][0U]),25);
        bufp->chgIData(oldp+110,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                                 [6U][1U]),25);
        bufp->chgIData(oldp+111,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                                 [7U][0U]),25);
        bufp->chgIData(oldp+112,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                                 [7U][1U]),25);
        bufp->chgBit(oldp+113,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru[0]));
        bufp->chgBit(oldp+114,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru[1]));
        bufp->chgBit(oldp+115,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru[2]));
        bufp->chgBit(oldp+116,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru[3]));
        bufp->chgBit(oldp+117,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru[4]));
        bufp->chgBit(oldp+118,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru[5]));
        bufp->chgBit(oldp+119,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru[6]));
        bufp->chgBit(oldp+120,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru[7]));
        bufp->chgIData(oldp+121,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__addr_q),32);
        bufp->chgIData(oldp+122,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__wdata_q),32);
        bufp->chgBit(oldp+123,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__we_q));
        bufp->chgBit(oldp+124,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__unsigned_q));
        bufp->chgCData(oldp+125,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__size_q),2);
        bufp->chgCData(oldp+126,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__set_q),3);
        bufp->chgIData(oldp+127,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tag_q),25);
        bufp->chgCData(oldp+128,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__offset_q),4);
        bufp->chgCData(oldp+129,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__refill_word),2);
        bufp->chgBit(oldp+130,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__victim_way));
        bufp->chgIData(oldp+131,((0xfffffff0U & vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__addr_q)),32);
        bufp->chgIData(oldp+132,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__unnamedblk2__DOT__s),32);
        bufp->chgIData(oldp+133,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__unnamedblk2__DOT__unnamedblk3__DOT__w),32);
        bufp->chgIData(oldp+134,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k),32);
        bufp->chgCData(oldp+135,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q),2);
        bufp->chgIData(oldp+136,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__saved_vpn),20);
        bufp->chgSData(oldp+137,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__saved_offset),12);
        bufp->chgBit(oldp+138,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_refill_en));
        bufp->chgBit(oldp+139,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__state_q));
        bufp->chgBit(oldp+140,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_done));
        bufp->chgBit(oldp+141,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid));
        bufp->chgIData(oldp+142,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_ppn),20);
        bufp->chgIData(oldp+143,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[0]),20);
        bufp->chgIData(oldp+144,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[1]),20);
        bufp->chgIData(oldp+145,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[2]),20);
        bufp->chgIData(oldp+146,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[3]),20);
        bufp->chgIData(oldp+147,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[4]),20);
        bufp->chgIData(oldp+148,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[5]),20);
        bufp->chgIData(oldp+149,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[6]),20);
        bufp->chgIData(oldp+150,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[7]),20);
        bufp->chgIData(oldp+151,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[0]),20);
        bufp->chgIData(oldp+152,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[1]),20);
        bufp->chgIData(oldp+153,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[2]),20);
        bufp->chgIData(oldp+154,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[3]),20);
        bufp->chgIData(oldp+155,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[4]),20);
        bufp->chgIData(oldp+156,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[5]),20);
        bufp->chgIData(oldp+157,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[6]),20);
        bufp->chgIData(oldp+158,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[7]),20);
        bufp->chgBit(oldp+159,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[0]));
        bufp->chgBit(oldp+160,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[1]));
        bufp->chgBit(oldp+161,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[2]));
        bufp->chgBit(oldp+162,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[3]));
        bufp->chgBit(oldp+163,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[4]));
        bufp->chgBit(oldp+164,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[5]));
        bufp->chgBit(oldp+165,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[6]));
        bufp->chgBit(oldp+166,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[7]));
        bufp->chgIData(oldp+167,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__req_vpn_q),20);
        bufp->chgCData(oldp+168,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__index_q),3);
        bufp->chgIData(oldp+169,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx),32);
        bufp->chgIData(oldp+170,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__unnamedblk2__DOT__i),32);
        bufp->chgIData(oldp+171,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[0]),20);
        bufp->chgIData(oldp+172,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[1]),20);
        bufp->chgIData(oldp+173,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[2]),20);
        bufp->chgIData(oldp+174,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[3]),20);
        bufp->chgIData(oldp+175,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[4]),20);
        bufp->chgIData(oldp+176,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[5]),20);
        bufp->chgIData(oldp+177,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[6]),20);
        bufp->chgIData(oldp+178,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[7]),20);
        bufp->chgIData(oldp+179,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[0]),20);
        bufp->chgIData(oldp+180,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[1]),20);
        bufp->chgIData(oldp+181,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[2]),20);
        bufp->chgIData(oldp+182,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[3]),20);
        bufp->chgIData(oldp+183,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[4]),20);
        bufp->chgIData(oldp+184,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[5]),20);
        bufp->chgIData(oldp+185,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[6]),20);
        bufp->chgIData(oldp+186,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[7]),20);
        bufp->chgBit(oldp+187,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[0]));
        bufp->chgBit(oldp+188,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[1]));
        bufp->chgBit(oldp+189,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[2]));
        bufp->chgBit(oldp+190,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[3]));
        bufp->chgBit(oldp+191,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[4]));
        bufp->chgBit(oldp+192,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[5]));
        bufp->chgBit(oldp+193,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[6]));
        bufp->chgBit(oldp+194,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[7]));
        bufp->chgCData(oldp+195,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[0]),3);
        bufp->chgCData(oldp+196,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[1]),3);
        bufp->chgCData(oldp+197,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[2]),3);
        bufp->chgCData(oldp+198,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[3]),3);
        bufp->chgCData(oldp+199,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[4]),3);
        bufp->chgCData(oldp+200,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[5]),3);
        bufp->chgCData(oldp+201,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[6]),3);
        bufp->chgCData(oldp+202,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[7]),3);
        bufp->chgIData(oldp+203,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx),32);
        bufp->chgIData(oldp+204,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx),32);
        bufp->chgIData(oldp+205,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx),32);
        bufp->chgIData(oldp+206,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt),32);
        bufp->chgIData(oldp+207,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk3__DOT__i),32);
        bufp->chgIData(oldp+208,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk4__DOT__i),32);
        bufp->chgIData(oldp+209,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk5__DOT__i),32);
        bufp->chgIData(oldp+210,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk6__DOT__i),32);
    }
    bufp->chgBit(oldp+211,(vlSelf->tb_mem_stage__DOT__clk));
    bufp->chgBit(oldp+212,((((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                             & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                            & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)))));
    bufp->chgIData(oldp+213,(vlSelf->tb_mem_stage__DOT__writes),32);
    bufp->chgIData(oldp+214,(vlSelf->tb_mem_stage__DOT__walks),32);
    bufp->chgBit(oldp+215,(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req));
    bufp->chgIData(oldp+216,(((0U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__size_q))
                               ? ((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__unsigned_q)
                                   ? (0xffU & vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word)
                                   : (((- (IData)((1U 
                                                   & (vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word 
                                                      >> 7U)))) 
                                       << 8U) | (0xffU 
                                                 & vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word)))
                               : ((1U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__size_q))
                                   ? ((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__unsigned_q)
                                       ? (0xffffU & vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word)
                                       : (((- (IData)(
                                                      (1U 
                                                       & (vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word 
                                                          >> 0xfU)))) 
                                           << 0x10U) 
                                          | (0xffffU 
                                             & vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word)))
                                   : vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word))),32);
    bufp->chgIData(oldp+217,(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word),32);
    bufp->chgIData(oldp+218,(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__unnamedblk1__DOT__i),32);
    bufp->chgIData(oldp+219,(((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__tlb_hit)
                               ? ((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
                                   << 0xcU) | (0xfffU 
                                               & vlSelf->tb_mem_stage__DOT__alu_result))
                               : 0U)),32);
    bufp->chgBit(oldp+220,(((0U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                            & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req))));
}

void Vtb_mem_stage___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root__trace_cleanup\n"); );
    // Init
    Vtb_mem_stage___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_mem_stage___024root*>(voidSelf);
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
}
