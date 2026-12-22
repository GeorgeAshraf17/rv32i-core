// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_page_table_walker__Syms.h"


VL_ATTR_COLD void Vtb_page_table_walker___024root__trace_init_sub__TOP__0(Vtb_page_table_walker___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_page_table_walker__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_page_table_walker___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("tb_page_table_walker", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+48,0,"N",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+46,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+2,0,"req_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+3,0,"req_vpn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+4,0,"map_we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+5,0,"map_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+6,0,"map_vpn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+7,0,"map_ppn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+11,0,"busy",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+12,0,"done",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+13,0,"pte_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+14,0,"pt_full",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+15,0,"map_full_err",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+16,0,"map_busy_err",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+17,0,"resp_ppn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+8,0,"errors",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("dut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+48,0,"PT_ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+49,0,"VPN_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+49,0,"PPN_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+46,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+2,0,"req_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+3,0,"req_vpn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+4,0,"map_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+5,0,"map_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+6,0,"map_vpn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+7,0,"map_ppn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+11,0,"busy",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+12,0,"done",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+13,0,"pte_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+17,0,"resp_ppn",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+14,0,"pt_full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+15,0,"map_full_err",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+16,0,"map_busy_err",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+50,0,"INDEX_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+11,0,"state_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("vpn_table", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+18+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 19,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("ppn_table", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+26+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 19,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("valid_table", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBit(c+34+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0));
    }
    tracep->popPrefix();
    tracep->declBus(c+42,0,"req_vpn_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+43,0,"index_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+47,0,"map_hit_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+44,0,"map_free_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+51,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+45,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+9,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+10,0,"n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_page_table_walker___024root__trace_init_top(Vtb_page_table_walker___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_page_table_walker__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_page_table_walker___024root__trace_init_top\n"); );
    // Body
    Vtb_page_table_walker___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_page_table_walker___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_page_table_walker___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_page_table_walker___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_page_table_walker___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_page_table_walker___024root__trace_register(Vtb_page_table_walker___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_page_table_walker__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_page_table_walker___024root__trace_register\n"); );
    // Body
    tracep->addConstCb(&Vtb_page_table_walker___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vtb_page_table_walker___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vtb_page_table_walker___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vtb_page_table_walker___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_page_table_walker___024root__trace_const_0_sub_0(Vtb_page_table_walker___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_page_table_walker___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_page_table_walker___024root__trace_const_0\n"); );
    // Init
    Vtb_page_table_walker___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_page_table_walker___024root*>(voidSelf);
    Vtb_page_table_walker__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_page_table_walker___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_page_table_walker___024root__trace_const_0_sub_0(Vtb_page_table_walker___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_page_table_walker__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_page_table_walker___024root__trace_const_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+48,(8U),32);
    bufp->fullIData(oldp+49,(0x14U),32);
    bufp->fullIData(oldp+50,(3U),32);
    bufp->fullIData(oldp+51,(8U),32);
}

VL_ATTR_COLD void Vtb_page_table_walker___024root__trace_full_0_sub_0(Vtb_page_table_walker___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_page_table_walker___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_page_table_walker___024root__trace_full_0\n"); );
    // Init
    Vtb_page_table_walker___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_page_table_walker___024root*>(voidSelf);
    Vtb_page_table_walker__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_page_table_walker___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_page_table_walker___024root__trace_full_0_sub_0(Vtb_page_table_walker___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_page_table_walker__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_page_table_walker___024root__trace_full_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullBit(oldp+1,(vlSelf->tb_page_table_walker__DOT__rst_n));
    bufp->fullBit(oldp+2,(vlSelf->tb_page_table_walker__DOT__req_valid));
    bufp->fullIData(oldp+3,(vlSelf->tb_page_table_walker__DOT__req_vpn),20);
    bufp->fullBit(oldp+4,(vlSelf->tb_page_table_walker__DOT__map_we));
    bufp->fullBit(oldp+5,(vlSelf->tb_page_table_walker__DOT__map_valid));
    bufp->fullIData(oldp+6,(vlSelf->tb_page_table_walker__DOT__map_vpn),20);
    bufp->fullIData(oldp+7,(vlSelf->tb_page_table_walker__DOT__map_ppn),20);
    bufp->fullIData(oldp+8,(vlSelf->tb_page_table_walker__DOT__errors),32);
    bufp->fullIData(oldp+9,(vlSelf->tb_page_table_walker__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+10,(vlSelf->tb_page_table_walker__DOT__unnamedblk2__DOT__n),32);
    bufp->fullBit(oldp+11,(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q));
    bufp->fullBit(oldp+12,(vlSelf->tb_page_table_walker__DOT__done));
    bufp->fullBit(oldp+13,(vlSelf->tb_page_table_walker__DOT__pte_valid));
    bufp->fullBit(oldp+14,(vlSelf->tb_page_table_walker__DOT__pt_full));
    bufp->fullBit(oldp+15,(vlSelf->tb_page_table_walker__DOT__map_full_err));
    bufp->fullBit(oldp+16,(vlSelf->tb_page_table_walker__DOT__map_busy_err));
    bufp->fullIData(oldp+17,(vlSelf->tb_page_table_walker__DOT__resp_ppn),20);
    bufp->fullIData(oldp+18,(vlSelf->tb_page_table_walker__DOT__dut__DOT__vpn_table[0]),20);
    bufp->fullIData(oldp+19,(vlSelf->tb_page_table_walker__DOT__dut__DOT__vpn_table[1]),20);
    bufp->fullIData(oldp+20,(vlSelf->tb_page_table_walker__DOT__dut__DOT__vpn_table[2]),20);
    bufp->fullIData(oldp+21,(vlSelf->tb_page_table_walker__DOT__dut__DOT__vpn_table[3]),20);
    bufp->fullIData(oldp+22,(vlSelf->tb_page_table_walker__DOT__dut__DOT__vpn_table[4]),20);
    bufp->fullIData(oldp+23,(vlSelf->tb_page_table_walker__DOT__dut__DOT__vpn_table[5]),20);
    bufp->fullIData(oldp+24,(vlSelf->tb_page_table_walker__DOT__dut__DOT__vpn_table[6]),20);
    bufp->fullIData(oldp+25,(vlSelf->tb_page_table_walker__DOT__dut__DOT__vpn_table[7]),20);
    bufp->fullIData(oldp+26,(vlSelf->tb_page_table_walker__DOT__dut__DOT__ppn_table[0]),20);
    bufp->fullIData(oldp+27,(vlSelf->tb_page_table_walker__DOT__dut__DOT__ppn_table[1]),20);
    bufp->fullIData(oldp+28,(vlSelf->tb_page_table_walker__DOT__dut__DOT__ppn_table[2]),20);
    bufp->fullIData(oldp+29,(vlSelf->tb_page_table_walker__DOT__dut__DOT__ppn_table[3]),20);
    bufp->fullIData(oldp+30,(vlSelf->tb_page_table_walker__DOT__dut__DOT__ppn_table[4]),20);
    bufp->fullIData(oldp+31,(vlSelf->tb_page_table_walker__DOT__dut__DOT__ppn_table[5]),20);
    bufp->fullIData(oldp+32,(vlSelf->tb_page_table_walker__DOT__dut__DOT__ppn_table[6]),20);
    bufp->fullIData(oldp+33,(vlSelf->tb_page_table_walker__DOT__dut__DOT__ppn_table[7]),20);
    bufp->fullBit(oldp+34,(vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table[0]));
    bufp->fullBit(oldp+35,(vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table[1]));
    bufp->fullBit(oldp+36,(vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table[2]));
    bufp->fullBit(oldp+37,(vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table[3]));
    bufp->fullBit(oldp+38,(vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table[4]));
    bufp->fullBit(oldp+39,(vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table[5]));
    bufp->fullBit(oldp+40,(vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table[6]));
    bufp->fullBit(oldp+41,(vlSelf->tb_page_table_walker__DOT__dut__DOT__valid_table[7]));
    bufp->fullIData(oldp+42,(vlSelf->tb_page_table_walker__DOT__dut__DOT__req_vpn_q),20);
    bufp->fullCData(oldp+43,(vlSelf->tb_page_table_walker__DOT__dut__DOT__index_q),3);
    bufp->fullIData(oldp+44,(vlSelf->tb_page_table_walker__DOT__dut__DOT__map_free_idx),32);
    bufp->fullIData(oldp+45,(vlSelf->tb_page_table_walker__DOT__dut__DOT__unnamedblk2__DOT__i),32);
    bufp->fullBit(oldp+46,(vlSelf->tb_page_table_walker__DOT__clk));
    bufp->fullIData(oldp+47,(vlSelf->tb_page_table_walker__DOT__dut__DOT__map_hit_idx),32);
}
