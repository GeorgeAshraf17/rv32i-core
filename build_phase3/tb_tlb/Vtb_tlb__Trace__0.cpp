// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_tlb__Syms.h"


void Vtb_tlb___024root__trace_chg_0_sub_0(Vtb_tlb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_tlb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root__trace_chg_0\n"); );
    // Init
    Vtb_tlb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_tlb___024root*>(voidSelf);
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_tlb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_tlb___024root__trace_chg_0_sub_0(Vtb_tlb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[2U]))) {
        bufp->chgBit(oldp+0,(vlSelf->tb_tlb__DOT__rst_n));
        bufp->chgBit(oldp+1,(vlSelf->tb_tlb__DOT__lookup_valid));
        bufp->chgIData(oldp+2,(vlSelf->tb_tlb__DOT__vaddr),32);
        bufp->chgBit(oldp+3,(vlSelf->tb_tlb__DOT__refill_en));
        bufp->chgIData(oldp+4,(vlSelf->tb_tlb__DOT__refill_vpn),20);
        bufp->chgIData(oldp+5,(vlSelf->tb_tlb__DOT__refill_ppn),20);
        bufp->chgBit(oldp+6,(vlSelf->tb_tlb__DOT__flush_all));
        bufp->chgBit(oldp+7,(vlSelf->tb_tlb__DOT__inv_en));
        bufp->chgIData(oldp+8,(vlSelf->tb_tlb__DOT__inv_vpn),20);
        bufp->chgIData(oldp+9,(vlSelf->tb_tlb__DOT__errors),32);
        bufp->chgIData(oldp+10,((vlSelf->tb_tlb__DOT__vaddr 
                                 >> 0xcU)),20);
        bufp->chgIData(oldp+11,(vlSelf->tb_tlb__DOT__unnamedblk10__DOT__i),32);
        bufp->chgIData(oldp+12,(vlSelf->tb_tlb__DOT__unnamedblk11__DOT__i),32);
        bufp->chgIData(oldp+13,(vlSelf->tb_tlb__DOT__unnamedblk12__DOT__i),32);
        bufp->chgIData(oldp+14,(vlSelf->tb_tlb__DOT__unnamedblk13__DOT__n),32);
        bufp->chgIData(oldp+15,(vlSelf->tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__r),32);
        bufp->chgIData(oldp+16,(vlSelf->tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__v),20);
        bufp->chgIData(oldp+17,(vlSelf->tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__p),20);
        bufp->chgIData(oldp+18,(vlSelf->tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__unnamedblk15__DOT__k),32);
        bufp->chgIData(oldp+19,(vlSelf->tb_tlb__DOT__unnamedblk16__DOT__v),32);
        bufp->chgIData(oldp+20,(vlSelf->tb_tlb__DOT__unnamedblk16__DOT__unnamedblk17__DOT__k),32);
        bufp->chgIData(oldp+21,(vlSelf->tb_tlb__DOT__unnamedblk2__DOT__i),32);
        bufp->chgIData(oldp+22,(vlSelf->tb_tlb__DOT__unnamedblk3__DOT__i),32);
        bufp->chgIData(oldp+23,(vlSelf->tb_tlb__DOT__unnamedblk4__DOT__i),32);
        bufp->chgIData(oldp+24,(vlSelf->tb_tlb__DOT__unnamedblk5__DOT__i),32);
        bufp->chgIData(oldp+25,(vlSelf->tb_tlb__DOT__unnamedblk6__DOT__i),32);
        bufp->chgIData(oldp+26,(vlSelf->tb_tlb__DOT__unnamedblk7__DOT__i),32);
        bufp->chgIData(oldp+27,(vlSelf->tb_tlb__DOT__unnamedblk8__DOT__i),32);
        bufp->chgIData(oldp+28,(vlSelf->tb_tlb__DOT__unnamedblk9__DOT__i),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[3U])) {
        bufp->chgIData(oldp+29,(vlSelf->tb_tlb__DOT__dut__DOT__vpn_array[0]),20);
        bufp->chgIData(oldp+30,(vlSelf->tb_tlb__DOT__dut__DOT__vpn_array[1]),20);
        bufp->chgIData(oldp+31,(vlSelf->tb_tlb__DOT__dut__DOT__vpn_array[2]),20);
        bufp->chgIData(oldp+32,(vlSelf->tb_tlb__DOT__dut__DOT__vpn_array[3]),20);
        bufp->chgIData(oldp+33,(vlSelf->tb_tlb__DOT__dut__DOT__vpn_array[4]),20);
        bufp->chgIData(oldp+34,(vlSelf->tb_tlb__DOT__dut__DOT__vpn_array[5]),20);
        bufp->chgIData(oldp+35,(vlSelf->tb_tlb__DOT__dut__DOT__vpn_array[6]),20);
        bufp->chgIData(oldp+36,(vlSelf->tb_tlb__DOT__dut__DOT__vpn_array[7]),20);
        bufp->chgIData(oldp+37,(vlSelf->tb_tlb__DOT__dut__DOT__ppn_array[0]),20);
        bufp->chgIData(oldp+38,(vlSelf->tb_tlb__DOT__dut__DOT__ppn_array[1]),20);
        bufp->chgIData(oldp+39,(vlSelf->tb_tlb__DOT__dut__DOT__ppn_array[2]),20);
        bufp->chgIData(oldp+40,(vlSelf->tb_tlb__DOT__dut__DOT__ppn_array[3]),20);
        bufp->chgIData(oldp+41,(vlSelf->tb_tlb__DOT__dut__DOT__ppn_array[4]),20);
        bufp->chgIData(oldp+42,(vlSelf->tb_tlb__DOT__dut__DOT__ppn_array[5]),20);
        bufp->chgIData(oldp+43,(vlSelf->tb_tlb__DOT__dut__DOT__ppn_array[6]),20);
        bufp->chgIData(oldp+44,(vlSelf->tb_tlb__DOT__dut__DOT__ppn_array[7]),20);
        bufp->chgBit(oldp+45,(vlSelf->tb_tlb__DOT__dut__DOT__valid_array[0]));
        bufp->chgBit(oldp+46,(vlSelf->tb_tlb__DOT__dut__DOT__valid_array[1]));
        bufp->chgBit(oldp+47,(vlSelf->tb_tlb__DOT__dut__DOT__valid_array[2]));
        bufp->chgBit(oldp+48,(vlSelf->tb_tlb__DOT__dut__DOT__valid_array[3]));
        bufp->chgBit(oldp+49,(vlSelf->tb_tlb__DOT__dut__DOT__valid_array[4]));
        bufp->chgBit(oldp+50,(vlSelf->tb_tlb__DOT__dut__DOT__valid_array[5]));
        bufp->chgBit(oldp+51,(vlSelf->tb_tlb__DOT__dut__DOT__valid_array[6]));
        bufp->chgBit(oldp+52,(vlSelf->tb_tlb__DOT__dut__DOT__valid_array[7]));
        bufp->chgCData(oldp+53,(vlSelf->tb_tlb__DOT__dut__DOT__rank_array[0]),3);
        bufp->chgCData(oldp+54,(vlSelf->tb_tlb__DOT__dut__DOT__rank_array[1]),3);
        bufp->chgCData(oldp+55,(vlSelf->tb_tlb__DOT__dut__DOT__rank_array[2]),3);
        bufp->chgCData(oldp+56,(vlSelf->tb_tlb__DOT__dut__DOT__rank_array[3]),3);
        bufp->chgCData(oldp+57,(vlSelf->tb_tlb__DOT__dut__DOT__rank_array[4]),3);
        bufp->chgCData(oldp+58,(vlSelf->tb_tlb__DOT__dut__DOT__rank_array[5]),3);
        bufp->chgCData(oldp+59,(vlSelf->tb_tlb__DOT__dut__DOT__rank_array[6]),3);
        bufp->chgCData(oldp+60,(vlSelf->tb_tlb__DOT__dut__DOT__rank_array[7]),3);
        bufp->chgIData(oldp+61,(vlSelf->tb_tlb__DOT__dut__DOT__free_idx),32);
        bufp->chgIData(oldp+62,(vlSelf->tb_tlb__DOT__dut__DOT__oldest_idx),32);
        bufp->chgIData(oldp+63,(vlSelf->tb_tlb__DOT__dut__DOT__valid_cnt),32);
        bufp->chgIData(oldp+64,(vlSelf->tb_tlb__DOT__dut__DOT__unnamedblk3__DOT__i),32);
        bufp->chgIData(oldp+65,(vlSelf->tb_tlb__DOT__dut__DOT__unnamedblk4__DOT__i),32);
        bufp->chgIData(oldp+66,(vlSelf->tb_tlb__DOT__dut__DOT__unnamedblk5__DOT__i),32);
        bufp->chgIData(oldp+67,(vlSelf->tb_tlb__DOT__dut__DOT__unnamedblk6__DOT__i),32);
    }
    bufp->chgBit(oldp+68,(vlSelf->tb_tlb__DOT__clk));
    bufp->chgBit(oldp+69,(((IData)(vlSelf->tb_tlb__DOT__dut__DOT__hit_found) 
                           & (IData)(vlSelf->tb_tlb__DOT__lookup_valid))));
    bufp->chgIData(oldp+70,((((IData)(vlSelf->tb_tlb__DOT__dut__DOT__hit_found) 
                              & (IData)(vlSelf->tb_tlb__DOT__lookup_valid))
                              ? ((vlSelf->tb_tlb__DOT__dut__DOT__lookup_ppn 
                                  << 0xcU) | (0xfffU 
                                              & vlSelf->tb_tlb__DOT__vaddr))
                              : 0U)),32);
    bufp->chgIData(oldp+71,(vlSelf->tb_tlb__DOT__dut__DOT__lookup_ppn),20);
    bufp->chgBit(oldp+72,(vlSelf->tb_tlb__DOT__dut__DOT__hit_found));
    bufp->chgIData(oldp+73,(vlSelf->tb_tlb__DOT__dut__DOT__match_idx),32);
    bufp->chgIData(oldp+74,(vlSelf->tb_tlb__DOT__dut__DOT__inv_idx),32);
}

void Vtb_tlb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root__trace_cleanup\n"); );
    // Init
    Vtb_tlb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_tlb___024root*>(voidSelf);
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
}
