// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_tlb__Syms.h"


VL_ATTR_COLD void Vtb_tlb___024root__trace_init_sub__TOP__0(Vtb_tlb___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("tb_tlb", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+76,0,"ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+77,0,"PAGE_BITS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+69,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+2,0,"lookup_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+3,0,"vaddr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+70,0,"tlb_hit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+71,0,"paddr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+4,0,"refill_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+5,0,"refill_vpn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+6,0,"refill_ppn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+7,0,"flush_all",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+8,0,"inv_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+9,0,"inv_vpn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+10,0,"errors",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("dut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+76,0,"ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+77,0,"PAGE_BITS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+69,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+2,0,"lookup_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+3,0,"vaddr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+70,0,"tlb_hit",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+71,0,"paddr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+4,0,"refill_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+5,0,"refill_vpn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+6,0,"refill_ppn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+7,0,"flush_all",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+8,0,"inv_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+9,0,"inv_vpn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+78,0,"VPN_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+79,0,"RANK_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("vpn_array", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+30+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 19,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("ppn_array", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+38+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 19,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("valid_array", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBit(c+46+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0));
    }
    tracep->popPrefix();
    tracep->pushPrefix("rank_array", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+54+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 2,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+11,0,"lookup_vpn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+72,0,"lookup_ppn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+73,0,"hit_found",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+74,0,"match_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+62,0,"free_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+63,0,"oldest_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+75,0,"inv_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+64,0,"valid_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+80,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+80,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+65,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk4", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+66,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk5", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+67,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk6", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+68,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk10", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+12,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk11", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+13,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk12", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+14,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk13", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+15,0,"n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk14", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+16,0,"r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+17,0,"v",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::BIT, false,-1, 19,0);
    tracep->declBus(c+18,0,"p",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::BIT, false,-1, 19,0);
    tracep->pushPrefix("unnamedblk15", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+19,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk16", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+20,0,"v",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk17", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+21,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+22,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+23,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk4", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+24,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk5", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+25,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk6", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+26,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk7", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+27,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk8", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+28,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk9", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+29,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_tlb___024root__trace_init_top(Vtb_tlb___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root__trace_init_top\n"); );
    // Body
    Vtb_tlb___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_tlb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_tlb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_tlb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_tlb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_tlb___024root__trace_register(Vtb_tlb___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root__trace_register\n"); );
    // Body
    tracep->addConstCb(&Vtb_tlb___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vtb_tlb___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vtb_tlb___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vtb_tlb___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_tlb___024root__trace_const_0_sub_0(Vtb_tlb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_tlb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root__trace_const_0\n"); );
    // Init
    Vtb_tlb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_tlb___024root*>(voidSelf);
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_tlb___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_tlb___024root__trace_const_0_sub_0(Vtb_tlb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root__trace_const_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+76,(8U),32);
    bufp->fullIData(oldp+77,(0xcU),32);
    bufp->fullIData(oldp+78,(0x14U),32);
    bufp->fullIData(oldp+79,(3U),32);
    bufp->fullIData(oldp+80,(8U),32);
}

VL_ATTR_COLD void Vtb_tlb___024root__trace_full_0_sub_0(Vtb_tlb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_tlb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root__trace_full_0\n"); );
    // Init
    Vtb_tlb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_tlb___024root*>(voidSelf);
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_tlb___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_tlb___024root__trace_full_0_sub_0(Vtb_tlb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_tlb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_tlb___024root__trace_full_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullBit(oldp+1,(vlSelf->tb_tlb__DOT__rst_n));
    bufp->fullBit(oldp+2,(vlSelf->tb_tlb__DOT__lookup_valid));
    bufp->fullIData(oldp+3,(vlSelf->tb_tlb__DOT__vaddr),32);
    bufp->fullBit(oldp+4,(vlSelf->tb_tlb__DOT__refill_en));
    bufp->fullIData(oldp+5,(vlSelf->tb_tlb__DOT__refill_vpn),20);
    bufp->fullIData(oldp+6,(vlSelf->tb_tlb__DOT__refill_ppn),20);
    bufp->fullBit(oldp+7,(vlSelf->tb_tlb__DOT__flush_all));
    bufp->fullBit(oldp+8,(vlSelf->tb_tlb__DOT__inv_en));
    bufp->fullIData(oldp+9,(vlSelf->tb_tlb__DOT__inv_vpn),20);
    bufp->fullIData(oldp+10,(vlSelf->tb_tlb__DOT__errors),32);
    bufp->fullIData(oldp+11,((vlSelf->tb_tlb__DOT__vaddr 
                              >> 0xcU)),20);
    bufp->fullIData(oldp+12,(vlSelf->tb_tlb__DOT__unnamedblk10__DOT__i),32);
    bufp->fullIData(oldp+13,(vlSelf->tb_tlb__DOT__unnamedblk11__DOT__i),32);
    bufp->fullIData(oldp+14,(vlSelf->tb_tlb__DOT__unnamedblk12__DOT__i),32);
    bufp->fullIData(oldp+15,(vlSelf->tb_tlb__DOT__unnamedblk13__DOT__n),32);
    bufp->fullIData(oldp+16,(vlSelf->tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__r),32);
    bufp->fullIData(oldp+17,(vlSelf->tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__v),20);
    bufp->fullIData(oldp+18,(vlSelf->tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__p),20);
    bufp->fullIData(oldp+19,(vlSelf->tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__unnamedblk15__DOT__k),32);
    bufp->fullIData(oldp+20,(vlSelf->tb_tlb__DOT__unnamedblk16__DOT__v),32);
    bufp->fullIData(oldp+21,(vlSelf->tb_tlb__DOT__unnamedblk16__DOT__unnamedblk17__DOT__k),32);
    bufp->fullIData(oldp+22,(vlSelf->tb_tlb__DOT__unnamedblk2__DOT__i),32);
    bufp->fullIData(oldp+23,(vlSelf->tb_tlb__DOT__unnamedblk3__DOT__i),32);
    bufp->fullIData(oldp+24,(vlSelf->tb_tlb__DOT__unnamedblk4__DOT__i),32);
    bufp->fullIData(oldp+25,(vlSelf->tb_tlb__DOT__unnamedblk5__DOT__i),32);
    bufp->fullIData(oldp+26,(vlSelf->tb_tlb__DOT__unnamedblk6__DOT__i),32);
    bufp->fullIData(oldp+27,(vlSelf->tb_tlb__DOT__unnamedblk7__DOT__i),32);
    bufp->fullIData(oldp+28,(vlSelf->tb_tlb__DOT__unnamedblk8__DOT__i),32);
    bufp->fullIData(oldp+29,(vlSelf->tb_tlb__DOT__unnamedblk9__DOT__i),32);
    bufp->fullIData(oldp+30,(vlSelf->tb_tlb__DOT__dut__DOT__vpn_array[0]),20);
    bufp->fullIData(oldp+31,(vlSelf->tb_tlb__DOT__dut__DOT__vpn_array[1]),20);
    bufp->fullIData(oldp+32,(vlSelf->tb_tlb__DOT__dut__DOT__vpn_array[2]),20);
    bufp->fullIData(oldp+33,(vlSelf->tb_tlb__DOT__dut__DOT__vpn_array[3]),20);
    bufp->fullIData(oldp+34,(vlSelf->tb_tlb__DOT__dut__DOT__vpn_array[4]),20);
    bufp->fullIData(oldp+35,(vlSelf->tb_tlb__DOT__dut__DOT__vpn_array[5]),20);
    bufp->fullIData(oldp+36,(vlSelf->tb_tlb__DOT__dut__DOT__vpn_array[6]),20);
    bufp->fullIData(oldp+37,(vlSelf->tb_tlb__DOT__dut__DOT__vpn_array[7]),20);
    bufp->fullIData(oldp+38,(vlSelf->tb_tlb__DOT__dut__DOT__ppn_array[0]),20);
    bufp->fullIData(oldp+39,(vlSelf->tb_tlb__DOT__dut__DOT__ppn_array[1]),20);
    bufp->fullIData(oldp+40,(vlSelf->tb_tlb__DOT__dut__DOT__ppn_array[2]),20);
    bufp->fullIData(oldp+41,(vlSelf->tb_tlb__DOT__dut__DOT__ppn_array[3]),20);
    bufp->fullIData(oldp+42,(vlSelf->tb_tlb__DOT__dut__DOT__ppn_array[4]),20);
    bufp->fullIData(oldp+43,(vlSelf->tb_tlb__DOT__dut__DOT__ppn_array[5]),20);
    bufp->fullIData(oldp+44,(vlSelf->tb_tlb__DOT__dut__DOT__ppn_array[6]),20);
    bufp->fullIData(oldp+45,(vlSelf->tb_tlb__DOT__dut__DOT__ppn_array[7]),20);
    bufp->fullBit(oldp+46,(vlSelf->tb_tlb__DOT__dut__DOT__valid_array[0]));
    bufp->fullBit(oldp+47,(vlSelf->tb_tlb__DOT__dut__DOT__valid_array[1]));
    bufp->fullBit(oldp+48,(vlSelf->tb_tlb__DOT__dut__DOT__valid_array[2]));
    bufp->fullBit(oldp+49,(vlSelf->tb_tlb__DOT__dut__DOT__valid_array[3]));
    bufp->fullBit(oldp+50,(vlSelf->tb_tlb__DOT__dut__DOT__valid_array[4]));
    bufp->fullBit(oldp+51,(vlSelf->tb_tlb__DOT__dut__DOT__valid_array[5]));
    bufp->fullBit(oldp+52,(vlSelf->tb_tlb__DOT__dut__DOT__valid_array[6]));
    bufp->fullBit(oldp+53,(vlSelf->tb_tlb__DOT__dut__DOT__valid_array[7]));
    bufp->fullCData(oldp+54,(vlSelf->tb_tlb__DOT__dut__DOT__rank_array[0]),3);
    bufp->fullCData(oldp+55,(vlSelf->tb_tlb__DOT__dut__DOT__rank_array[1]),3);
    bufp->fullCData(oldp+56,(vlSelf->tb_tlb__DOT__dut__DOT__rank_array[2]),3);
    bufp->fullCData(oldp+57,(vlSelf->tb_tlb__DOT__dut__DOT__rank_array[3]),3);
    bufp->fullCData(oldp+58,(vlSelf->tb_tlb__DOT__dut__DOT__rank_array[4]),3);
    bufp->fullCData(oldp+59,(vlSelf->tb_tlb__DOT__dut__DOT__rank_array[5]),3);
    bufp->fullCData(oldp+60,(vlSelf->tb_tlb__DOT__dut__DOT__rank_array[6]),3);
    bufp->fullCData(oldp+61,(vlSelf->tb_tlb__DOT__dut__DOT__rank_array[7]),3);
    bufp->fullIData(oldp+62,(vlSelf->tb_tlb__DOT__dut__DOT__free_idx),32);
    bufp->fullIData(oldp+63,(vlSelf->tb_tlb__DOT__dut__DOT__oldest_idx),32);
    bufp->fullIData(oldp+64,(vlSelf->tb_tlb__DOT__dut__DOT__valid_cnt),32);
    bufp->fullIData(oldp+65,(vlSelf->tb_tlb__DOT__dut__DOT__unnamedblk3__DOT__i),32);
    bufp->fullIData(oldp+66,(vlSelf->tb_tlb__DOT__dut__DOT__unnamedblk4__DOT__i),32);
    bufp->fullIData(oldp+67,(vlSelf->tb_tlb__DOT__dut__DOT__unnamedblk5__DOT__i),32);
    bufp->fullIData(oldp+68,(vlSelf->tb_tlb__DOT__dut__DOT__unnamedblk6__DOT__i),32);
    bufp->fullBit(oldp+69,(vlSelf->tb_tlb__DOT__clk));
    bufp->fullBit(oldp+70,(((IData)(vlSelf->tb_tlb__DOT__dut__DOT__hit_found) 
                            & (IData)(vlSelf->tb_tlb__DOT__lookup_valid))));
    bufp->fullIData(oldp+71,((((IData)(vlSelf->tb_tlb__DOT__dut__DOT__hit_found) 
                               & (IData)(vlSelf->tb_tlb__DOT__lookup_valid))
                               ? ((vlSelf->tb_tlb__DOT__dut__DOT__lookup_ppn 
                                   << 0xcU) | (0xfffU 
                                               & vlSelf->tb_tlb__DOT__vaddr))
                               : 0U)),32);
    bufp->fullIData(oldp+72,(vlSelf->tb_tlb__DOT__dut__DOT__lookup_ppn),20);
    bufp->fullBit(oldp+73,(vlSelf->tb_tlb__DOT__dut__DOT__hit_found));
    bufp->fullIData(oldp+74,(vlSelf->tb_tlb__DOT__dut__DOT__match_idx),32);
    bufp->fullIData(oldp+75,(vlSelf->tb_tlb__DOT__dut__DOT__inv_idx),32);
}
