// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_page_table_walker__Syms.h"


void Vtb_page_table_walker___024root__trace_chg_0_sub_0(Vtb_page_table_walker___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_page_table_walker___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_page_table_walker___024root__trace_chg_0\n"); );
    // Init
    Vtb_page_table_walker___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_page_table_walker___024root*>(voidSelf);
    Vtb_page_table_walker__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_page_table_walker___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_page_table_walker___024root__trace_chg_0_sub_0(Vtb_page_table_walker___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_page_table_walker__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_page_table_walker___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[2U]))) {
        bufp->chgBit(oldp+0,(vlSelf->tb_page_table_walker__DOT__rst_n));
        bufp->chgBit(oldp+1,(vlSelf->tb_page_table_walker__DOT__req_valid));
        bufp->chgIData(oldp+2,(vlSelf->tb_page_table_walker__DOT__req_vpn),20);
        bufp->chgBit(oldp+3,(vlSelf->tb_page_table_walker__DOT__map_we));
        bufp->chgBit(oldp+4,(vlSelf->tb_page_table_walker__DOT__map_valid));
        bufp->chgIData(oldp+5,(vlSelf->tb_page_table_walker__DOT__map_vpn),20);
        bufp->chgIData(oldp+6,(vlSelf->tb_page_table_walker__DOT__map_ppn),20);
        bufp->chgIData(oldp+7,(vlSelf->tb_page_table_walker__DOT__errors),32);
        bufp->chgIData(oldp+8,(vlSelf->tb_page_table_walker__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+9,(vlSelf->tb_page_table_walker__DOT__unnamedblk2__DOT__n),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[3U])) {
        bufp->chgBit(oldp+10,(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q));
        bufp->chgBit(oldp+11,(vlSelf->tb_page_table_walker__DOT__done));
        bufp->chgBit(oldp+12,(vlSelf->tb_page_table_walker__DOT__pte_valid));
        bufp->chgBit(oldp+13,(vlSelf->tb_page_table_walker__DOT__pt_full));
        bufp->chgBit(oldp+14,(vlSelf->tb_page_table_walker__DOT__map_full_err));
        bufp->chgBit(oldp+15,(vlSelf->tb_page_table_walker__DOT__map_busy_err));
        bufp->chgIData(oldp+16,(vlSelf->tb_page_table_walker__DOT__resp_ppn),20);
        bufp->chgIData(oldp+17,(vlSelf->tb_page_table_walker__DOT__dut__DOT__vpn_table[0]),20);
        bufp->chgIData(oldp+18,(vlSelf->tb_page_table_walker__DOT__dut__DOT__vpn_table[1]),20);
        bufp->chgIData(oldp+19,(vlSelf->tb_page_table_walker__DOT__dut__DOT__vpn_table[2]),20);
        bufp->chgIData(oldp+20,(vlSelf->tb_page_table_walker__DOT__dut__DOT__vpn_table[3]),20);
        bufp->chgIData(oldp+21,(vlSelf->tb_page_table_walker__DOT__dut__DOT__vpn_table[4]),20);
        bufp->chgIData(oldp+22,(vlSelf->tb_page_table_walker__DOT__dut__DOT__vpn_table[5]),20);
        bufp->chgIData(oldp+23,(vlSelf->tb_page_table_walker__DOT__dut__DOT__vpn_table[6]),20);
        bufp->chgIData(oldp+24,(vlSelf->tb_page_table_walker__DOT__dut__DOT__vpn_table[7]),20);
        bufp->chgIData(oldp+25,(vlSelf->tb_page_table_walker__DOT__dut__DOT__ppn_table[0]),20);
        bufp->chgIData(oldp+26,(vlSelf->tb_page_table_walker__DOT__dut__DOT__ppn_table[1]),20);
        bufp->chgIData(oldp+27,(vlSelf->tb_page_table_walker__DOT__dut__DOT__ppn_table[2]),20);
        bufp->chgIData(oldp+28,(vlSelf->tb_page_table_walker__DOT__dut__DOT__ppn_table[3]),20);
        bufp->chgIData(oldp+29,(vlSelf->tb_page_table_walker__DOT__dut__DOT__ppn_table[4]),20);
        bufp->chgIData(oldp+30,(vlSelf->tb_page_table_walker__DOT__dut__DOT__ppn_table[5]),20);
        bufp->chgIData(oldp+31,(vlSelf->tb_page_table_walker__DOT__dut__DOT__ppn_table[6]),20);
        bufp->chgIData(oldp+32,(vlSelf->tb_page_table_walker__DOT__dut__DOT__ppn_table[7]),20);
        bufp->chgBit(oldp+33,(vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table[0]));
        bufp->chgBit(oldp+34,(vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table[1]));
        bufp->chgBit(oldp+35,(vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table[2]));
        bufp->chgBit(oldp+36,(vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table[3]));
        bufp->chgBit(oldp+37,(vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table[4]));
        bufp->chgBit(oldp+38,(vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table[5]));
        bufp->chgBit(oldp+39,(vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table[6]));
        bufp->chgBit(oldp+40,(vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table[7]));
        bufp->chgIData(oldp+41,(vlSelf->tb_page_table_walker__DOT__dut__DOT__req_vpn_q),20);
        bufp->chgCData(oldp+42,(vlSelf->tb_page_table_walker__DOT__dut__DOT__index_q),3);
        bufp->chgIData(oldp+43,(vlSelf->tb_page_table_walker__DOT__dut__DOT__map_free_idx),32);
        bufp->chgIData(oldp+44,(vlSelf->tb_page_table_walker__DOT__dut__DOT__unnamedblk2__DOT__i),32);
    }
    bufp->chgBit(oldp+45,(vlSelf->tb_page_table_walker__DOT__clk));
    bufp->chgIData(oldp+46,(vlSelf->tb_page_table_walker__DOT__dut__DOT__map_hit_idx),32);
}

void Vtb_page_table_walker___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_page_table_walker___024root__trace_cleanup\n"); );
    // Init
    Vtb_page_table_walker___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_page_table_walker___024root*>(voidSelf);
    Vtb_page_table_walker__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
}
