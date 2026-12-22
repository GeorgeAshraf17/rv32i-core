// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_address_translation__Syms.h"


void Vtb_address_translation___024root__trace_chg_0_sub_0(Vtb_address_translation___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_address_translation___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root__trace_chg_0\n"); );
    // Init
    Vtb_address_translation___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_address_translation___024root*>(voidSelf);
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_address_translation___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_address_translation___024root__trace_chg_0_sub_0(Vtb_address_translation___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[2U]))) {
        bufp->chgBit(oldp+0,(vlSelf->tb_address_translation__DOT__rst_n));
        bufp->chgBit(oldp+1,(vlSelf->tb_address_translation__DOT__req_valid));
        bufp->chgIData(oldp+2,(vlSelf->tb_address_translation__DOT__vaddr),32);
        bufp->chgBit(oldp+3,(vlSelf->tb_address_translation__DOT__resp_ack));
        bufp->chgBit(oldp+4,(vlSelf->tb_address_translation__DOT__map_we));
        bufp->chgBit(oldp+5,(vlSelf->tb_address_translation__DOT__map_valid));
        bufp->chgIData(oldp+6,(vlSelf->tb_address_translation__DOT__map_vpn),20);
        bufp->chgIData(oldp+7,(vlSelf->tb_address_translation__DOT__map_ppn),20);
        bufp->chgBit(oldp+8,(vlSelf->tb_address_translation__DOT__tlb_flush));
        bufp->chgBit(oldp+9,(vlSelf->tb_address_translation__DOT__aborting));
        bufp->chgIData(oldp+10,((vlSelf->tb_address_translation__DOT__vaddr 
                                 >> 0xcU)),20);
        bufp->chgSData(oldp+11,((0xfffU & vlSelf->tb_address_translation__DOT__vaddr)),12);
        bufp->chgIData(oldp+12,(vlSelf->tb_address_translation__DOT__unnamedblk1__DOT__n),32);
        bufp->chgIData(oldp+13,(vlSelf->tb_address_translation__DOT__unnamedblk2__DOT__i),32);
        bufp->chgIData(oldp+14,(vlSelf->tb_address_translation__DOT__unnamedblk3__DOT__i),32);
        bufp->chgIData(oldp+15,(vlSelf->tb_address_translation__DOT__unnamedblk4__DOT__n),32);
        bufp->chgIData(oldp+16,(vlSelf->tb_address_translation__DOT__unnamedblk5__DOT__i),32);
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[3U] 
                     | vlSelf->__Vm_traceActivity[5U]))) {
        bufp->chgBit(oldp+17,(vlSelf->tb_address_translation__DOT__busy));
        bufp->chgBit(oldp+18,(vlSelf->tb_address_translation__DOT__done));
        bufp->chgBit(oldp+19,(vlSelf->tb_address_translation__DOT__page_fault));
        bufp->chgBit(oldp+20,(vlSelf->tb_address_translation__DOT__tlb_hit));
        bufp->chgBit(oldp+21,(vlSelf->tb_address_translation__DOT__walk_start));
        bufp->chgIData(oldp+22,(vlSelf->tb_address_translation__DOT__paddr),32);
        bufp->chgIData(oldp+23,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx),32);
        bufp->chgIData(oldp+24,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__lookup_ppn),20);
        bufp->chgBit(oldp+25,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__hit_found));
        bufp->chgIData(oldp+26,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[4U])) {
        bufp->chgBit(oldp+27,(vlSelf->tb_address_translation__DOT__pt_full));
        bufp->chgBit(oldp+28,(vlSelf->tb_address_translation__DOT__map_full_err));
        bufp->chgBit(oldp+29,(vlSelf->tb_address_translation__DOT__map_busy_err));
        bufp->chgCData(oldp+30,(vlSelf->tb_address_translation__DOT__dut__DOT__state_q),2);
        bufp->chgIData(oldp+31,(vlSelf->tb_address_translation__DOT__dut__DOT__saved_vpn),20);
        bufp->chgSData(oldp+32,(vlSelf->tb_address_translation__DOT__dut__DOT__saved_offset),12);
        bufp->chgBit(oldp+33,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_refill_en));
        bufp->chgBit(oldp+34,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__state_q));
        bufp->chgBit(oldp+35,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_done));
        bufp->chgBit(oldp+36,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_valid));
        bufp->chgIData(oldp+37,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_ppn),20);
        bufp->chgIData(oldp+38,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table[0]),20);
        bufp->chgIData(oldp+39,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table[1]),20);
        bufp->chgIData(oldp+40,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table[2]),20);
        bufp->chgIData(oldp+41,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table[3]),20);
        bufp->chgIData(oldp+42,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table[4]),20);
        bufp->chgIData(oldp+43,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table[5]),20);
        bufp->chgIData(oldp+44,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table[6]),20);
        bufp->chgIData(oldp+45,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table[7]),20);
        bufp->chgIData(oldp+46,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table[0]),20);
        bufp->chgIData(oldp+47,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table[1]),20);
        bufp->chgIData(oldp+48,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table[2]),20);
        bufp->chgIData(oldp+49,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table[3]),20);
        bufp->chgIData(oldp+50,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table[4]),20);
        bufp->chgIData(oldp+51,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table[5]),20);
        bufp->chgIData(oldp+52,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table[6]),20);
        bufp->chgIData(oldp+53,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table[7]),20);
        bufp->chgBit(oldp+54,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table[0]));
        bufp->chgBit(oldp+55,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table[1]));
        bufp->chgBit(oldp+56,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table[2]));
        bufp->chgBit(oldp+57,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table[3]));
        bufp->chgBit(oldp+58,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table[4]));
        bufp->chgBit(oldp+59,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table[5]));
        bufp->chgBit(oldp+60,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table[6]));
        bufp->chgBit(oldp+61,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table[7]));
        bufp->chgIData(oldp+62,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__req_vpn_q),20);
        bufp->chgCData(oldp+63,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__index_q),3);
        bufp->chgIData(oldp+64,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx),32);
        bufp->chgIData(oldp+65,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__unnamedblk2__DOT__i),32);
        bufp->chgIData(oldp+66,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array[0]),20);
        bufp->chgIData(oldp+67,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array[1]),20);
        bufp->chgIData(oldp+68,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array[2]),20);
        bufp->chgIData(oldp+69,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array[3]),20);
        bufp->chgIData(oldp+70,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array[0]),20);
        bufp->chgIData(oldp+71,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array[1]),20);
        bufp->chgIData(oldp+72,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array[2]),20);
        bufp->chgIData(oldp+73,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array[3]),20);
        bufp->chgBit(oldp+74,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array[0]));
        bufp->chgBit(oldp+75,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array[1]));
        bufp->chgBit(oldp+76,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array[2]));
        bufp->chgBit(oldp+77,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array[3]));
        bufp->chgCData(oldp+78,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array[0]),2);
        bufp->chgCData(oldp+79,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array[1]),2);
        bufp->chgCData(oldp+80,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array[2]),2);
        bufp->chgCData(oldp+81,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array[3]),2);
        bufp->chgIData(oldp+82,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__match_idx),32);
        bufp->chgIData(oldp+83,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__free_idx),32);
        bufp->chgIData(oldp+84,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__oldest_idx),32);
        bufp->chgIData(oldp+85,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_cnt),32);
        bufp->chgIData(oldp+86,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__unnamedblk3__DOT__i),32);
        bufp->chgIData(oldp+87,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__unnamedblk4__DOT__i),32);
        bufp->chgIData(oldp+88,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__unnamedblk5__DOT__i),32);
        bufp->chgIData(oldp+89,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__unnamedblk6__DOT__i),32);
    }
    bufp->chgBit(oldp+90,(vlSelf->tb_address_translation__DOT__clk));
    bufp->chgIData(oldp+91,(vlSelf->tb_address_translation__DOT__errors),32);
    bufp->chgIData(oldp+92,(vlSelf->tb_address_translation__DOT__walks),32);
    bufp->chgIData(oldp+93,(((IData)(vlSelf->tb_address_translation__DOT__tlb_hit)
                              ? ((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__lookup_ppn 
                                  << 0xcU) | (0xfffU 
                                              & vlSelf->tb_address_translation__DOT__vaddr))
                              : 0U)),32);
    bufp->chgBit(oldp+94,(((0U == (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__state_q)) 
                           & (IData)(vlSelf->tb_address_translation__DOT__req_valid))));
}

void Vtb_address_translation___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root__trace_cleanup\n"); );
    // Init
    Vtb_address_translation___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_address_translation___024root*>(voidSelf);
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
}
