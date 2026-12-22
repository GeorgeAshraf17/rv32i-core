// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_address_translation__Syms.h"


VL_ATTR_COLD void Vtb_address_translation___024root__trace_init_sub__TOP__0(Vtb_address_translation___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("tb_address_translation", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+96,0,"PAGE_BITS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+91,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+2,0,"req_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+3,0,"vaddr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+4,0,"resp_ack",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+5,0,"map_we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+6,0,"map_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+7,0,"map_vpn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+8,0,"map_ppn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+9,0,"tlb_flush",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+18,0,"busy",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+19,0,"done",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+20,0,"page_fault",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+21,0,"tlb_hit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+22,0,"walk_start",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+23,0,"paddr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+28,0,"pt_full",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+29,0,"map_full_err",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+30,0,"map_busy_err",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+92,0,"errors",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+10,0,"aborting",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::BIT, false,-1);
    tracep->declBus(c+93,0,"walks",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("dut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+97,0,"TLB_ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+96,0,"PAGE_BITS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+98,0,"PT_ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+91,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+2,0,"req_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+3,0,"vaddr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+4,0,"resp_ack",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+5,0,"map_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+6,0,"map_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+7,0,"map_vpn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+8,0,"map_ppn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+9,0,"tlb_flush",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+18,0,"busy",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+19,0,"done",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+20,0,"page_fault",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+21,0,"tlb_hit",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+22,0,"walk_start",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+23,0,"paddr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+28,0,"pt_full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+29,0,"map_full_err",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+30,0,"map_busy_err",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+99,0,"VPN_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+31,0,"state_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+11,0,"vpn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+12,0,"page_offset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+32,0,"saved_vpn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+33,0,"saved_offset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+94,0,"tlb_paddr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+95,0,"tlb_lookup_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+34,0,"tlb_refill_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+35,0,"ptw_busy",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"ptw_done",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+37,0,"ptw_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+38,0,"ptw_ppn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->pushPrefix("ptw_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+98,0,"PT_ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+99,0,"VPN_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+99,0,"PPN_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+91,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+22,0,"req_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+11,0,"req_vpn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+5,0,"map_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+6,0,"map_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+7,0,"map_vpn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+8,0,"map_ppn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+35,0,"busy",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"done",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+37,0,"pte_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+38,0,"resp_ppn",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+28,0,"pt_full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+29,0,"map_full_err",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+30,0,"map_busy_err",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+100,0,"INDEX_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+35,0,"state_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("vpn_table", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+39+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 19,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("ppn_table", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+47+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 19,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("valid_table", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBit(c+55+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0));
    }
    tracep->popPrefix();
    tracep->declBus(c+63,0,"req_vpn_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+64,0,"index_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+24,0,"map_hit_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+65,0,"map_free_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+101,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+66,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("tlb_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+97,0,"ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+96,0,"PAGE_BITS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+91,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+95,0,"lookup_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+3,0,"vaddr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+21,0,"tlb_hit",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+94,0,"paddr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+34,0,"refill_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+32,0,"refill_vpn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+38,0,"refill_ppn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+9,0,"flush_all",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+5,0,"inv_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+7,0,"inv_vpn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+99,0,"VPN_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+102,0,"RANK_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("vpn_array", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+67+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 19,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("ppn_array", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+71+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 19,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("valid_array", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBit(c+75+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0));
    }
    tracep->popPrefix();
    tracep->pushPrefix("rank_array", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+79+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 1,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+11,0,"lookup_vpn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+25,0,"lookup_ppn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+26,0,"hit_found",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+83,0,"match_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+84,0,"free_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+85,0,"oldest_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+27,0,"inv_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+86,0,"valid_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+103,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+103,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+87,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk4", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+88,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk5", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+89,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk6", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+90,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+13,0,"n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+14,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+15,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk4", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+16,0,"n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk5", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+17,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_address_translation___024root__trace_init_top(Vtb_address_translation___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root__trace_init_top\n"); );
    // Body
    Vtb_address_translation___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_address_translation___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_address_translation___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_address_translation___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_address_translation___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_address_translation___024root__trace_register(Vtb_address_translation___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root__trace_register\n"); );
    // Body
    tracep->addConstCb(&Vtb_address_translation___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vtb_address_translation___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vtb_address_translation___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vtb_address_translation___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_address_translation___024root__trace_const_0_sub_0(Vtb_address_translation___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_address_translation___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root__trace_const_0\n"); );
    // Init
    Vtb_address_translation___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_address_translation___024root*>(voidSelf);
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_address_translation___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_address_translation___024root__trace_const_0_sub_0(Vtb_address_translation___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root__trace_const_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+96,(0xcU),32);
    bufp->fullIData(oldp+97,(4U),32);
    bufp->fullIData(oldp+98,(8U),32);
    bufp->fullIData(oldp+99,(0x14U),32);
    bufp->fullIData(oldp+100,(3U),32);
    bufp->fullIData(oldp+101,(8U),32);
    bufp->fullIData(oldp+102,(2U),32);
    bufp->fullIData(oldp+103,(4U),32);
}

VL_ATTR_COLD void Vtb_address_translation___024root__trace_full_0_sub_0(Vtb_address_translation___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_address_translation___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root__trace_full_0\n"); );
    // Init
    Vtb_address_translation___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_address_translation___024root*>(voidSelf);
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_address_translation___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_address_translation___024root__trace_full_0_sub_0(Vtb_address_translation___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_address_translation__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_address_translation___024root__trace_full_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullBit(oldp+1,(vlSelf->tb_address_translation__DOT__rst_n));
    bufp->fullBit(oldp+2,(vlSelf->tb_address_translation__DOT__req_valid));
    bufp->fullIData(oldp+3,(vlSelf->tb_address_translation__DOT__vaddr),32);
    bufp->fullBit(oldp+4,(vlSelf->tb_address_translation__DOT__resp_ack));
    bufp->fullBit(oldp+5,(vlSelf->tb_address_translation__DOT__map_we));
    bufp->fullBit(oldp+6,(vlSelf->tb_address_translation__DOT__map_valid));
    bufp->fullIData(oldp+7,(vlSelf->tb_address_translation__DOT__map_vpn),20);
    bufp->fullIData(oldp+8,(vlSelf->tb_address_translation__DOT__map_ppn),20);
    bufp->fullBit(oldp+9,(vlSelf->tb_address_translation__DOT__tlb_flush));
    bufp->fullBit(oldp+10,(vlSelf->tb_address_translation__DOT__aborting));
    bufp->fullIData(oldp+11,((vlSelf->tb_address_translation__DOT__vaddr 
                              >> 0xcU)),20);
    bufp->fullSData(oldp+12,((0xfffU & vlSelf->tb_address_translation__DOT__vaddr)),12);
    bufp->fullIData(oldp+13,(vlSelf->tb_address_translation__DOT__unnamedblk1__DOT__n),32);
    bufp->fullIData(oldp+14,(vlSelf->tb_address_translation__DOT__unnamedblk2__DOT__i),32);
    bufp->fullIData(oldp+15,(vlSelf->tb_address_translation__DOT__unnamedblk3__DOT__i),32);
    bufp->fullIData(oldp+16,(vlSelf->tb_address_translation__DOT__unnamedblk4__DOT__n),32);
    bufp->fullIData(oldp+17,(vlSelf->tb_address_translation__DOT__unnamedblk5__DOT__i),32);
    bufp->fullBit(oldp+18,(vlSelf->tb_address_translation__DOT__busy));
    bufp->fullBit(oldp+19,(vlSelf->tb_address_translation__DOT__done));
    bufp->fullBit(oldp+20,(vlSelf->tb_address_translation__DOT__page_fault));
    bufp->fullBit(oldp+21,(vlSelf->tb_address_translation__DOT__tlb_hit));
    bufp->fullBit(oldp+22,(vlSelf->tb_address_translation__DOT__walk_start));
    bufp->fullIData(oldp+23,(vlSelf->tb_address_translation__DOT__paddr),32);
    bufp->fullIData(oldp+24,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx),32);
    bufp->fullIData(oldp+25,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__lookup_ppn),20);
    bufp->fullBit(oldp+26,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__hit_found));
    bufp->fullIData(oldp+27,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx),32);
    bufp->fullBit(oldp+28,(vlSelf->tb_address_translation__DOT__pt_full));
    bufp->fullBit(oldp+29,(vlSelf->tb_address_translation__DOT__map_full_err));
    bufp->fullBit(oldp+30,(vlSelf->tb_address_translation__DOT__map_busy_err));
    bufp->fullCData(oldp+31,(vlSelf->tb_address_translation__DOT__dut__DOT__state_q),2);
    bufp->fullIData(oldp+32,(vlSelf->tb_address_translation__DOT__dut__DOT__saved_vpn),20);
    bufp->fullSData(oldp+33,(vlSelf->tb_address_translation__DOT__dut__DOT__saved_offset),12);
    bufp->fullBit(oldp+34,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_refill_en));
    bufp->fullBit(oldp+35,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__state_q));
    bufp->fullBit(oldp+36,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_done));
    bufp->fullBit(oldp+37,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_valid));
    bufp->fullIData(oldp+38,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_ppn),20);
    bufp->fullIData(oldp+39,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table[0]),20);
    bufp->fullIData(oldp+40,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table[1]),20);
    bufp->fullIData(oldp+41,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table[2]),20);
    bufp->fullIData(oldp+42,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table[3]),20);
    bufp->fullIData(oldp+43,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table[4]),20);
    bufp->fullIData(oldp+44,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table[5]),20);
    bufp->fullIData(oldp+45,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table[6]),20);
    bufp->fullIData(oldp+46,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table[7]),20);
    bufp->fullIData(oldp+47,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table[0]),20);
    bufp->fullIData(oldp+48,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table[1]),20);
    bufp->fullIData(oldp+49,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table[2]),20);
    bufp->fullIData(oldp+50,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table[3]),20);
    bufp->fullIData(oldp+51,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table[4]),20);
    bufp->fullIData(oldp+52,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table[5]),20);
    bufp->fullIData(oldp+53,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table[6]),20);
    bufp->fullIData(oldp+54,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table[7]),20);
    bufp->fullBit(oldp+55,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table[0]));
    bufp->fullBit(oldp+56,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table[1]));
    bufp->fullBit(oldp+57,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table[2]));
    bufp->fullBit(oldp+58,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table[3]));
    bufp->fullBit(oldp+59,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table[4]));
    bufp->fullBit(oldp+60,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table[5]));
    bufp->fullBit(oldp+61,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table[6]));
    bufp->fullBit(oldp+62,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table[7]));
    bufp->fullIData(oldp+63,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__req_vpn_q),20);
    bufp->fullCData(oldp+64,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__index_q),3);
    bufp->fullIData(oldp+65,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx),32);
    bufp->fullIData(oldp+66,(vlSelf->tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__unnamedblk2__DOT__i),32);
    bufp->fullIData(oldp+67,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array[0]),20);
    bufp->fullIData(oldp+68,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array[1]),20);
    bufp->fullIData(oldp+69,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array[2]),20);
    bufp->fullIData(oldp+70,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array[3]),20);
    bufp->fullIData(oldp+71,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array[0]),20);
    bufp->fullIData(oldp+72,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array[1]),20);
    bufp->fullIData(oldp+73,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array[2]),20);
    bufp->fullIData(oldp+74,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array[3]),20);
    bufp->fullBit(oldp+75,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array[0]));
    bufp->fullBit(oldp+76,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array[1]));
    bufp->fullBit(oldp+77,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array[2]));
    bufp->fullBit(oldp+78,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array[3]));
    bufp->fullCData(oldp+79,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array[0]),2);
    bufp->fullCData(oldp+80,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array[1]),2);
    bufp->fullCData(oldp+81,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array[2]),2);
    bufp->fullCData(oldp+82,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array[3]),2);
    bufp->fullIData(oldp+83,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__match_idx),32);
    bufp->fullIData(oldp+84,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__free_idx),32);
    bufp->fullIData(oldp+85,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__oldest_idx),32);
    bufp->fullIData(oldp+86,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_cnt),32);
    bufp->fullIData(oldp+87,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__unnamedblk3__DOT__i),32);
    bufp->fullIData(oldp+88,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__unnamedblk4__DOT__i),32);
    bufp->fullIData(oldp+89,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__unnamedblk5__DOT__i),32);
    bufp->fullIData(oldp+90,(vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__unnamedblk6__DOT__i),32);
    bufp->fullBit(oldp+91,(vlSelf->tb_address_translation__DOT__clk));
    bufp->fullIData(oldp+92,(vlSelf->tb_address_translation__DOT__errors),32);
    bufp->fullIData(oldp+93,(vlSelf->tb_address_translation__DOT__walks),32);
    bufp->fullIData(oldp+94,(((IData)(vlSelf->tb_address_translation__DOT__tlb_hit)
                               ? ((vlSelf->tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__lookup_ppn 
                                   << 0xcU) | (0xfffU 
                                               & vlSelf->tb_address_translation__DOT__vaddr))
                               : 0U)),32);
    bufp->fullBit(oldp+95,(((0U == (IData)(vlSelf->tb_address_translation__DOT__dut__DOT__state_q)) 
                            & (IData)(vlSelf->tb_address_translation__DOT__req_valid))));
}
