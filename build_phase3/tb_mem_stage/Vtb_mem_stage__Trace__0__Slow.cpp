// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_mem_stage__Syms.h"


VL_ATTR_COLD void Vtb_mem_stage___024root__trace_init_sub__TOP__0(Vtb_mem_stage___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("tb_mem_stage", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+212,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+2,0,"valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+3,0,"ctrl",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+4,0,"alu_result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+5,0,"store_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+222,0,"mem_perf_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+223,0,"mem_perf_wr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+6,0,"map_we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"map_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+8,0,"tlb_flush",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+9,0,"mem_wait",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+10,0,"map_vpn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+11,0,"map_ppn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+24,0,"mem_stall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+213,0,"page_fault",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+25,0,"translation_done",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+26,0,"mem_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+27,0,"phys_req_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+12,0,"phys_req_we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+13,0,"phys_unsigned",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+28,0,"phys_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+5,0,"phys_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+14,0,"phys_size",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+45,0,"map_full_err",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+46,0,"map_busy_err",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+47,0,"perf_cache_accesses",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+48,0,"perf_cache_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+49,0,"perf_cache_misses",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+50,0,"perf_cache_refills",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+51,0,"perf_tlb_hits",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+52,0,"perf_tlb_misses",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+53,0,"perf_page_walks",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+54,0,"perf_mem_stall_cycles",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+55,0,"perf_translation_stall_cycles",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+15,0,"errors",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+214,0,"writes",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+215,0,"walks",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+16,0,"stall_cycles",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+17,0,"rd_val",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::BIT, false,-1, 31,0);
    tracep->declBit(c+18,0,"got_fault",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::BIT, false,-1);
    tracep->pushPrefix("dut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+224,0,"PAGE_BITS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+225,0,"TLB_ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+225,0,"PT_ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+226,0,"USE_CACHE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::BIT, false,-1);
    tracep->declBus(c+227,0,"MEM_LATENCY",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+212,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+2,0,"valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+3,0,"ctrl",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 21,0);
    tracep->declBus(c+4,0,"alu_result",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+5,0,"store_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+6,0,"map_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"map_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+10,0,"map_vpn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+11,0,"map_ppn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+8,0,"tlb_flush",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+9,0,"mem_wait",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+24,0,"mem_stall",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+213,0,"page_fault",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+25,0,"translation_done",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+26,0,"mem_rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+27,0,"phys_req_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+12,0,"phys_req_we",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+28,0,"phys_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+5,0,"phys_wdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+14,0,"phys_size",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+13,0,"phys_unsigned",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+45,0,"map_full_err",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+46,0,"map_busy_err",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+47,0,"perf_cache_accesses",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+48,0,"perf_cache_hits",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+49,0,"perf_cache_misses",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+50,0,"perf_cache_refills",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+51,0,"perf_tlb_hits",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+52,0,"perf_tlb_misses",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+53,0,"perf_page_walks",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+54,0,"perf_mem_stall_cycles",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+55,0,"perf_translation_stall_cycles",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+216,0,"mem_req",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+29,0,"translation_busy",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+30,0,"tlb_hit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+31,0,"walk_start",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+56,0,"pt_full",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+32,0,"resp_ack",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+28,0,"physical_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+217,0,"backing_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+57,0,"backing_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+58,0,"backing_req_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+59,0,"backing_req_we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+60,0,"backing_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+61,0,"backing_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+62,0,"backing_size",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+228,0,"backing_unsigned",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+63,0,"backing_perf_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+64,0,"backing_perf_wr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+65,0,"cache_resp_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+66,0,"cache_resp_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+33,0,"cache_access",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+34,0,"cache_hit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+35,0,"cache_miss",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+67,0,"cache_refill",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+68,0,"translation_seen",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("backing_memory", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+229,0,"BYTES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+227,0,"LATENCY",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+212,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+58,0,"req_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+59,0,"req_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+60,0,"req_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+61,0,"req_wdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+62,0,"req_size",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+228,0,"req_unsigned",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+217,0,"resp_rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+57,0,"resp_ready",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+63,0,"perf_rd",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+64,0,"perf_wr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+217,0,"raw_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+69,0,"addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+70,0,"wdata_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+71,0,"size_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+72,0,"unsigned_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+73,0,"we_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+74,0,"active",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+75,0,"count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->pushPrefix("dmem_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+229,0,"BYTES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+212,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+69,0,"addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+70,0,"wdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+76,0,"we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+71,0,"size",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+72,0,"is_unsigned",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+217,0,"rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+230,0,"ADDR_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+69,0,"addr_unused",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+77,0,"b0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 13,0);
    tracep->declBus(c+78,0,"b1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 13,0);
    tracep->declBus(c+79,0,"b2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 13,0);
    tracep->declBus(c+80,0,"b3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 13,0);
    tracep->declBus(c+218,0,"raw_word",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+219,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("g_cached", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("dcache_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+225,0,"NUM_SETS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+231,0,"BLOCK_SIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+232,0,"ASSOC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+212,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"req_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+12,0,"req_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+28,0,"req_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+5,0,"req_wdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+14,0,"req_size",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+13,0,"req_unsigned",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+66,0,"resp_rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+65,0,"resp_ready",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+58,0,"mem_req_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+59,0,"mem_req_we",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+60,0,"mem_req_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+61,0,"mem_req_wdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+62,0,"mem_req_size",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+228,0,"mem_req_unsigned",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+217,0,"mem_resp_rdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+57,0,"mem_resp_ready",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+33,0,"perf_access",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+34,0,"perf_hit",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+35,0,"perf_miss",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+67,0,"perf_refill",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+233,0,"OFF_BITS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+234,0,"SET_BITS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+233,0,"WORDS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+235,0,"TAG_BITS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+81,0,"state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->pushPrefix("valid", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->pushPrefix("[0]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+82,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+83,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[1]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+84,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+85,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[2]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+86,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+87,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[3]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+88,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+89,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[4]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+90,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+91,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[5]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+92,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+93,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[6]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+94,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+95,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("[7]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBit(c+96,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+97,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("tags", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->pushPrefix("[0]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+98,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+99,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->popPrefix();
    tracep->pushPrefix("[1]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+100,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+101,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->popPrefix();
    tracep->pushPrefix("[2]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+102,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+103,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->popPrefix();
    tracep->pushPrefix("[3]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+104,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+105,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->popPrefix();
    tracep->pushPrefix("[4]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+106,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+107,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->popPrefix();
    tracep->pushPrefix("[5]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+108,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+109,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->popPrefix();
    tracep->pushPrefix("[6]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+110,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+111,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->popPrefix();
    tracep->pushPrefix("[7]", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declBus(c+112,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+113,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("lru", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBit(c+114+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0));
    }
    tracep->popPrefix();
    tracep->declBus(c+122,0,"addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+123,0,"wdata_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+124,0,"we_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+125,0,"unsigned_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+126,0,"size_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+127,0,"set_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+128,0,"tag_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+129,0,"offset_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+130,0,"refill_word",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+131,0,"victim_way",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+37,0,"hit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+38,0,"hit_way",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+39,0,"lookup_set",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+40,0,"lookup_tag",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 24,0);
    tracep->declBus(c+66,0,"response_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+132,0,"refill_base",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+236,0,"w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+133,0,"s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+134,0,"w",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk4", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+135,0,"k",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("translation_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+225,0,"TLB_ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+224,0,"PAGE_BITS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+225,0,"PT_ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+212,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+216,0,"req_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+4,0,"vaddr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+32,0,"resp_ack",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+6,0,"map_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"map_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+10,0,"map_vpn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+11,0,"map_ppn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+8,0,"tlb_flush",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+29,0,"busy",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+25,0,"done",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+213,0,"page_fault",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+30,0,"tlb_hit",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+31,0,"walk_start",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+28,0,"paddr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+56,0,"pt_full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+45,0,"map_full_err",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+46,0,"map_busy_err",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+237,0,"VPN_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+136,0,"state_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+19,0,"vpn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+20,0,"page_offset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+137,0,"saved_vpn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+138,0,"saved_offset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+220,0,"tlb_paddr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+221,0,"tlb_lookup_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+139,0,"tlb_refill_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+140,0,"ptw_busy",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+141,0,"ptw_done",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+142,0,"ptw_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+143,0,"ptw_ppn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->pushPrefix("ptw_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+225,0,"PT_ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+237,0,"VPN_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+237,0,"PPN_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+212,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+31,0,"req_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+19,0,"req_vpn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+6,0,"map_we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"map_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+10,0,"map_vpn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+11,0,"map_ppn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+140,0,"busy",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+141,0,"done",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+142,0,"pte_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+143,0,"resp_ppn",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+56,0,"pt_full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+45,0,"map_full_err",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+46,0,"map_busy_err",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+234,0,"INDEX_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+140,0,"state_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("vpn_table", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+144+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 19,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("ppn_table", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+152+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 19,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("valid_table", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBit(c+160+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0));
    }
    tracep->popPrefix();
    tracep->declBus(c+168,0,"req_vpn_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+169,0,"index_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+41,0,"map_hit_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+170,0,"map_free_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+238,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+171,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("tlb_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+225,0,"ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+224,0,"PAGE_BITS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+212,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+221,0,"lookup_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+4,0,"vaddr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+30,0,"tlb_hit",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+220,0,"paddr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+139,0,"refill_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+137,0,"refill_vpn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+143,0,"refill_ppn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+8,0,"flush_all",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+6,0,"inv_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+10,0,"inv_vpn",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+237,0,"VPN_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+234,0,"RANK_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("vpn_array", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+172+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 19,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("ppn_array", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+180+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 19,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("valid_array", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBit(c+188+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0));
    }
    tracep->popPrefix();
    tracep->pushPrefix("rank_array", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+196+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 2,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+19,0,"lookup_vpn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+42,0,"lookup_ppn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBit(c+43,0,"hit_found",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+204,0,"match_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+205,0,"free_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+206,0,"oldest_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+44,0,"inv_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+207,0,"valid_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+238,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+238,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+208,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk4", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+209,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk5", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+210,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk6", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+211,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+21,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+22,0,"w0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+23,0,"k0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_mem_stage___024root__trace_init_top(Vtb_mem_stage___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root__trace_init_top\n"); );
    // Body
    Vtb_mem_stage___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_mem_stage___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_mem_stage___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_mem_stage___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_mem_stage___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_mem_stage___024root__trace_register(Vtb_mem_stage___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root__trace_register\n"); );
    // Body
    tracep->addConstCb(&Vtb_mem_stage___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vtb_mem_stage___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vtb_mem_stage___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vtb_mem_stage___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_mem_stage___024root__trace_const_0_sub_0(Vtb_mem_stage___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_mem_stage___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root__trace_const_0\n"); );
    // Init
    Vtb_mem_stage___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_mem_stage___024root*>(voidSelf);
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_mem_stage___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_mem_stage___024root__trace_const_0_sub_0(Vtb_mem_stage___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root__trace_const_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullBit(oldp+222,(vlSelf->tb_mem_stage__DOT__mem_perf_rd));
    bufp->fullBit(oldp+223,(vlSelf->tb_mem_stage__DOT__mem_perf_wr));
    bufp->fullIData(oldp+224,(0xcU),32);
    bufp->fullIData(oldp+225,(8U),32);
    bufp->fullBit(oldp+226,(1U));
    bufp->fullIData(oldp+227,(0U),32);
    bufp->fullBit(oldp+228,(1U));
    bufp->fullIData(oldp+229,(0x4000U),32);
    bufp->fullIData(oldp+230,(0xeU),32);
    bufp->fullIData(oldp+231,(0x10U),32);
    bufp->fullIData(oldp+232,(2U),32);
    bufp->fullIData(oldp+233,(4U),32);
    bufp->fullIData(oldp+234,(3U),32);
    bufp->fullIData(oldp+235,(0x19U),32);
    bufp->fullIData(oldp+236,(2U),32);
    bufp->fullIData(oldp+237,(0x14U),32);
    bufp->fullIData(oldp+238,(8U),32);
}

VL_ATTR_COLD void Vtb_mem_stage___024root__trace_full_0_sub_0(Vtb_mem_stage___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_mem_stage___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root__trace_full_0\n"); );
    // Init
    Vtb_mem_stage___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_mem_stage___024root*>(voidSelf);
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_mem_stage___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_mem_stage___024root__trace_full_0_sub_0(Vtb_mem_stage___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_mem_stage__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_mem_stage___024root__trace_full_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullBit(oldp+1,(vlSelf->tb_mem_stage__DOT__rst_n));
    bufp->fullBit(oldp+2,(vlSelf->tb_mem_stage__DOT__valid));
    bufp->fullIData(oldp+3,(vlSelf->tb_mem_stage__DOT__ctrl),22);
    bufp->fullIData(oldp+4,(vlSelf->tb_mem_stage__DOT__alu_result),32);
    bufp->fullIData(oldp+5,(vlSelf->tb_mem_stage__DOT__store_data),32);
    bufp->fullBit(oldp+6,(vlSelf->tb_mem_stage__DOT__map_we));
    bufp->fullBit(oldp+7,(vlSelf->tb_mem_stage__DOT__map_valid));
    bufp->fullBit(oldp+8,(vlSelf->tb_mem_stage__DOT__tlb_flush));
    bufp->fullBit(oldp+9,(vlSelf->tb_mem_stage__DOT__mem_wait));
    bufp->fullIData(oldp+10,(vlSelf->tb_mem_stage__DOT__map_vpn),20);
    bufp->fullIData(oldp+11,(vlSelf->tb_mem_stage__DOT__map_ppn),20);
    bufp->fullBit(oldp+12,((1U & (vlSelf->tb_mem_stage__DOT__ctrl 
                                  >> 0x13U))));
    bufp->fullBit(oldp+13,((1U & (vlSelf->tb_mem_stage__DOT__ctrl 
                                  >> 0x10U))));
    bufp->fullCData(oldp+14,((3U & (vlSelf->tb_mem_stage__DOT__ctrl 
                                    >> 0x11U))),2);
    bufp->fullIData(oldp+15,(vlSelf->tb_mem_stage__DOT__errors),32);
    bufp->fullIData(oldp+16,(vlSelf->tb_mem_stage__DOT__stall_cycles),32);
    bufp->fullIData(oldp+17,(vlSelf->tb_mem_stage__DOT__rd_val),32);
    bufp->fullBit(oldp+18,(vlSelf->tb_mem_stage__DOT__got_fault));
    bufp->fullIData(oldp+19,((vlSelf->tb_mem_stage__DOT__alu_result 
                              >> 0xcU)),20);
    bufp->fullSData(oldp+20,((0xfffU & vlSelf->tb_mem_stage__DOT__alu_result)),12);
    bufp->fullIData(oldp+21,(vlSelf->tb_mem_stage__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+22,(vlSelf->tb_mem_stage__DOT__unnamedblk2__DOT__w0),32);
    bufp->fullIData(oldp+23,(vlSelf->tb_mem_stage__DOT__unnamedblk2__DOT__k0),32);
    bufp->fullBit(oldp+24,(vlSelf->tb_mem_stage__DOT__mem_stall));
    bufp->fullBit(oldp+25,(vlSelf->tb_mem_stage__DOT__translation_done));
    bufp->fullIData(oldp+26,(vlSelf->tb_mem_stage__DOT__mem_rdata),32);
    bufp->fullBit(oldp+27,(vlSelf->tb_mem_stage__DOT__phys_req_valid));
    bufp->fullIData(oldp+28,(vlSelf->tb_mem_stage__DOT__dut__DOT__physical_addr),32);
    bufp->fullBit(oldp+29,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_busy));
    bufp->fullBit(oldp+30,(vlSelf->tb_mem_stage__DOT__dut__DOT__tlb_hit));
    bufp->fullBit(oldp+31,(vlSelf->tb_mem_stage__DOT__dut__DOT__walk_start));
    bufp->fullBit(oldp+32,(vlSelf->tb_mem_stage__DOT__dut__DOT__resp_ack));
    bufp->fullBit(oldp+33,(vlSelf->tb_mem_stage__DOT__dut__DOT__cache_access));
    bufp->fullBit(oldp+34,(((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__cache_access) 
                            & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit))));
    bufp->fullBit(oldp+35,(((~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit)) 
                            & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__cache_access))));
    bufp->fullBit(oldp+36,(vlSelf->tb_mem_stage__DOT__dut__DOT____Vcellinp__g_cached__DOT__dcache_inst__req_valid));
    bufp->fullBit(oldp+37,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit));
    bufp->fullBit(oldp+38,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit_way));
    bufp->fullCData(oldp+39,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set),3);
    bufp->fullIData(oldp+40,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_tag),25);
    bufp->fullIData(oldp+41,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx),32);
    bufp->fullIData(oldp+42,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn),20);
    bufp->fullBit(oldp+43,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found));
    bufp->fullIData(oldp+44,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx),32);
    bufp->fullBit(oldp+45,(vlSelf->tb_mem_stage__DOT__map_full_err));
    bufp->fullBit(oldp+46,(vlSelf->tb_mem_stage__DOT__map_busy_err));
    bufp->fullIData(oldp+47,(vlSelf->tb_mem_stage__DOT__perf_cache_accesses),32);
    bufp->fullIData(oldp+48,(vlSelf->tb_mem_stage__DOT__perf_cache_hits),32);
    bufp->fullIData(oldp+49,(vlSelf->tb_mem_stage__DOT__perf_cache_misses),32);
    bufp->fullIData(oldp+50,(vlSelf->tb_mem_stage__DOT__perf_cache_refills),32);
    bufp->fullIData(oldp+51,(vlSelf->tb_mem_stage__DOT__perf_tlb_hits),32);
    bufp->fullIData(oldp+52,(vlSelf->tb_mem_stage__DOT__perf_tlb_misses),32);
    bufp->fullIData(oldp+53,(vlSelf->tb_mem_stage__DOT__perf_page_walks),32);
    bufp->fullIData(oldp+54,(vlSelf->tb_mem_stage__DOT__perf_mem_stall_cycles),32);
    bufp->fullIData(oldp+55,(vlSelf->tb_mem_stage__DOT__perf_translation_stall_cycles),32);
    bufp->fullBit(oldp+56,(vlSelf->tb_mem_stage__DOT__dut__DOT__pt_full));
    bufp->fullBit(oldp+57,(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_ready));
    bufp->fullBit(oldp+58,(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_req_valid));
    bufp->fullBit(oldp+59,(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_req_we));
    bufp->fullIData(oldp+60,(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_addr),32);
    bufp->fullIData(oldp+61,(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_wdata),32);
    bufp->fullCData(oldp+62,(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_size),2);
    bufp->fullBit(oldp+63,(((~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_req_we)) 
                            & ((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_req_valid) 
                               & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_ready)))));
    bufp->fullBit(oldp+64,((((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_req_valid) 
                             & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_ready)) 
                            & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_req_we))));
    bufp->fullBit(oldp+65,((3U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state))));
    bufp->fullIData(oldp+66,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__response_q),32);
    bufp->fullBit(oldp+67,(((1U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state)) 
                            & ((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_ready) 
                               & (3U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__refill_word))))));
    bufp->fullBit(oldp+68,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_seen));
    bufp->fullIData(oldp+69,(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__addr_q),32);
    bufp->fullIData(oldp+70,(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__wdata_q),32);
    bufp->fullCData(oldp+71,(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__size_q),2);
    bufp->fullBit(oldp+72,(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__unsigned_q));
    bufp->fullBit(oldp+73,(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__we_q));
    bufp->fullBit(oldp+74,(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__active));
    bufp->fullIData(oldp+75,(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__count),32);
    bufp->fullBit(oldp+76,(((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__active) 
                            & ((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__we_q) 
                               & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_ready)))));
    bufp->fullSData(oldp+77,((0x3fffU & vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__addr_q)),14);
    bufp->fullSData(oldp+78,((0x3fffU & ((IData)(1U) 
                                         + vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__addr_q))),14);
    bufp->fullSData(oldp+79,((0x3fffU & ((IData)(2U) 
                                         + vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__addr_q))),14);
    bufp->fullSData(oldp+80,((0x3fffU & ((IData)(3U) 
                                         + vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__addr_q))),14);
    bufp->fullCData(oldp+81,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state),3);
    bufp->fullBit(oldp+82,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
                           [0U][0U]));
    bufp->fullBit(oldp+83,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
                           [0U][1U]));
    bufp->fullBit(oldp+84,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
                           [1U][0U]));
    bufp->fullBit(oldp+85,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
                           [1U][1U]));
    bufp->fullBit(oldp+86,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
                           [2U][0U]));
    bufp->fullBit(oldp+87,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
                           [2U][1U]));
    bufp->fullBit(oldp+88,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
                           [3U][0U]));
    bufp->fullBit(oldp+89,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
                           [3U][1U]));
    bufp->fullBit(oldp+90,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
                           [4U][0U]));
    bufp->fullBit(oldp+91,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
                           [4U][1U]));
    bufp->fullBit(oldp+92,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
                           [5U][0U]));
    bufp->fullBit(oldp+93,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
                           [5U][1U]));
    bufp->fullBit(oldp+94,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
                           [6U][0U]));
    bufp->fullBit(oldp+95,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
                           [6U][1U]));
    bufp->fullBit(oldp+96,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
                           [7U][0U]));
    bufp->fullBit(oldp+97,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid
                           [7U][1U]));
    bufp->fullIData(oldp+98,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                             [0U][0U]),25);
    bufp->fullIData(oldp+99,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                             [0U][1U]),25);
    bufp->fullIData(oldp+100,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [1U][0U]),25);
    bufp->fullIData(oldp+101,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [1U][1U]),25);
    bufp->fullIData(oldp+102,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [2U][0U]),25);
    bufp->fullIData(oldp+103,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [2U][1U]),25);
    bufp->fullIData(oldp+104,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [3U][0U]),25);
    bufp->fullIData(oldp+105,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [3U][1U]),25);
    bufp->fullIData(oldp+106,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [4U][0U]),25);
    bufp->fullIData(oldp+107,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [4U][1U]),25);
    bufp->fullIData(oldp+108,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [5U][0U]),25);
    bufp->fullIData(oldp+109,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [5U][1U]),25);
    bufp->fullIData(oldp+110,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [6U][0U]),25);
    bufp->fullIData(oldp+111,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [6U][1U]),25);
    bufp->fullIData(oldp+112,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [7U][0U]),25);
    bufp->fullIData(oldp+113,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags
                              [7U][1U]),25);
    bufp->fullBit(oldp+114,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru[0]));
    bufp->fullBit(oldp+115,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru[1]));
    bufp->fullBit(oldp+116,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru[2]));
    bufp->fullBit(oldp+117,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru[3]));
    bufp->fullBit(oldp+118,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru[4]));
    bufp->fullBit(oldp+119,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru[5]));
    bufp->fullBit(oldp+120,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru[6]));
    bufp->fullBit(oldp+121,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru[7]));
    bufp->fullIData(oldp+122,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__addr_q),32);
    bufp->fullIData(oldp+123,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__wdata_q),32);
    bufp->fullBit(oldp+124,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__we_q));
    bufp->fullBit(oldp+125,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__unsigned_q));
    bufp->fullCData(oldp+126,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__size_q),2);
    bufp->fullCData(oldp+127,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__set_q),3);
    bufp->fullIData(oldp+128,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tag_q),25);
    bufp->fullCData(oldp+129,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__offset_q),4);
    bufp->fullCData(oldp+130,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__refill_word),2);
    bufp->fullBit(oldp+131,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__victim_way));
    bufp->fullIData(oldp+132,((0xfffffff0U & vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__addr_q)),32);
    bufp->fullIData(oldp+133,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__unnamedblk2__DOT__s),32);
    bufp->fullIData(oldp+134,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__unnamedblk2__DOT__unnamedblk3__DOT__w),32);
    bufp->fullIData(oldp+135,(vlSelf->tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k),32);
    bufp->fullCData(oldp+136,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q),2);
    bufp->fullIData(oldp+137,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__saved_vpn),20);
    bufp->fullSData(oldp+138,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__saved_offset),12);
    bufp->fullBit(oldp+139,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_refill_en));
    bufp->fullBit(oldp+140,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__state_q));
    bufp->fullBit(oldp+141,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_done));
    bufp->fullBit(oldp+142,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid));
    bufp->fullIData(oldp+143,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_ppn),20);
    bufp->fullIData(oldp+144,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[0]),20);
    bufp->fullIData(oldp+145,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[1]),20);
    bufp->fullIData(oldp+146,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[2]),20);
    bufp->fullIData(oldp+147,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[3]),20);
    bufp->fullIData(oldp+148,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[4]),20);
    bufp->fullIData(oldp+149,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[5]),20);
    bufp->fullIData(oldp+150,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[6]),20);
    bufp->fullIData(oldp+151,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table[7]),20);
    bufp->fullIData(oldp+152,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[0]),20);
    bufp->fullIData(oldp+153,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[1]),20);
    bufp->fullIData(oldp+154,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[2]),20);
    bufp->fullIData(oldp+155,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[3]),20);
    bufp->fullIData(oldp+156,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[4]),20);
    bufp->fullIData(oldp+157,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[5]),20);
    bufp->fullIData(oldp+158,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[6]),20);
    bufp->fullIData(oldp+159,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table[7]),20);
    bufp->fullBit(oldp+160,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[0]));
    bufp->fullBit(oldp+161,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[1]));
    bufp->fullBit(oldp+162,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[2]));
    bufp->fullBit(oldp+163,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[3]));
    bufp->fullBit(oldp+164,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[4]));
    bufp->fullBit(oldp+165,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[5]));
    bufp->fullBit(oldp+166,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[6]));
    bufp->fullBit(oldp+167,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table[7]));
    bufp->fullIData(oldp+168,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__req_vpn_q),20);
    bufp->fullCData(oldp+169,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__index_q),3);
    bufp->fullIData(oldp+170,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx),32);
    bufp->fullIData(oldp+171,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__unnamedblk2__DOT__i),32);
    bufp->fullIData(oldp+172,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[0]),20);
    bufp->fullIData(oldp+173,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[1]),20);
    bufp->fullIData(oldp+174,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[2]),20);
    bufp->fullIData(oldp+175,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[3]),20);
    bufp->fullIData(oldp+176,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[4]),20);
    bufp->fullIData(oldp+177,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[5]),20);
    bufp->fullIData(oldp+178,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[6]),20);
    bufp->fullIData(oldp+179,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array[7]),20);
    bufp->fullIData(oldp+180,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[0]),20);
    bufp->fullIData(oldp+181,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[1]),20);
    bufp->fullIData(oldp+182,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[2]),20);
    bufp->fullIData(oldp+183,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[3]),20);
    bufp->fullIData(oldp+184,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[4]),20);
    bufp->fullIData(oldp+185,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[5]),20);
    bufp->fullIData(oldp+186,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[6]),20);
    bufp->fullIData(oldp+187,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array[7]),20);
    bufp->fullBit(oldp+188,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[0]));
    bufp->fullBit(oldp+189,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[1]));
    bufp->fullBit(oldp+190,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[2]));
    bufp->fullBit(oldp+191,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[3]));
    bufp->fullBit(oldp+192,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[4]));
    bufp->fullBit(oldp+193,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[5]));
    bufp->fullBit(oldp+194,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[6]));
    bufp->fullBit(oldp+195,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array[7]));
    bufp->fullCData(oldp+196,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[0]),3);
    bufp->fullCData(oldp+197,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[1]),3);
    bufp->fullCData(oldp+198,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[2]),3);
    bufp->fullCData(oldp+199,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[3]),3);
    bufp->fullCData(oldp+200,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[4]),3);
    bufp->fullCData(oldp+201,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[5]),3);
    bufp->fullCData(oldp+202,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[6]),3);
    bufp->fullCData(oldp+203,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array[7]),3);
    bufp->fullIData(oldp+204,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx),32);
    bufp->fullIData(oldp+205,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx),32);
    bufp->fullIData(oldp+206,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx),32);
    bufp->fullIData(oldp+207,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt),32);
    bufp->fullIData(oldp+208,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk3__DOT__i),32);
    bufp->fullIData(oldp+209,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk4__DOT__i),32);
    bufp->fullIData(oldp+210,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk5__DOT__i),32);
    bufp->fullIData(oldp+211,(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk6__DOT__i),32);
    bufp->fullBit(oldp+212,(vlSelf->tb_mem_stage__DOT__clk));
    bufp->fullBit(oldp+213,((((2U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                              & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req)) 
                             & (~ (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid)))));
    bufp->fullIData(oldp+214,(vlSelf->tb_mem_stage__DOT__writes),32);
    bufp->fullIData(oldp+215,(vlSelf->tb_mem_stage__DOT__walks),32);
    bufp->fullBit(oldp+216,(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req));
    bufp->fullIData(oldp+217,(((0U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__size_q))
                                ? ((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__unsigned_q)
                                    ? (0xffU & vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word)
                                    : (((- (IData)(
                                                   (1U 
                                                    & (vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word 
                                                       >> 7U)))) 
                                        << 8U) | (0xffU 
                                                  & vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word)))
                                : ((1U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__size_q))
                                    ? ((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__unsigned_q)
                                        ? (0xffffU 
                                           & vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word)
                                        : (((- (IData)(
                                                       (1U 
                                                        & (vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word 
                                                           >> 0xfU)))) 
                                            << 0x10U) 
                                           | (0xffffU 
                                              & vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word)))
                                    : vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word))),32);
    bufp->fullIData(oldp+218,(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word),32);
    bufp->fullIData(oldp+219,(vlSelf->tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+220,(((IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__tlb_hit)
                                ? ((vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn 
                                    << 0xcU) | (0xfffU 
                                                & vlSelf->tb_mem_stage__DOT__alu_result))
                                : 0U)),32);
    bufp->fullBit(oldp+221,(((0U == (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q)) 
                             & (IData)(vlSelf->tb_mem_stage__DOT__dut__DOT__mem_req))));
}
