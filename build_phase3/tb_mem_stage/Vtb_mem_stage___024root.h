// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_mem_stage.h for the primary calling header

#ifndef VERILATED_VTB_MEM_STAGE___024ROOT_H_
#define VERILATED_VTB_MEM_STAGE___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_mem_stage__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_mem_stage___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ tb_mem_stage__DOT__clk;
        CData/*0:0*/ tb_mem_stage__DOT__rst_n;
        CData/*0:0*/ tb_mem_stage__DOT__valid;
        CData/*0:0*/ tb_mem_stage__DOT__mem_perf_rd;
        CData/*0:0*/ tb_mem_stage__DOT__mem_perf_wr;
        CData/*0:0*/ tb_mem_stage__DOT__map_we;
        CData/*0:0*/ tb_mem_stage__DOT__map_valid;
        CData/*0:0*/ tb_mem_stage__DOT__tlb_flush;
        CData/*0:0*/ tb_mem_stage__DOT__mem_wait;
        CData/*0:0*/ tb_mem_stage__DOT__mem_stall;
        CData/*0:0*/ tb_mem_stage__DOT__translation_done;
        CData/*0:0*/ tb_mem_stage__DOT__phys_req_valid;
        CData/*0:0*/ tb_mem_stage__DOT__phys_req_we;
        CData/*0:0*/ tb_mem_stage__DOT__phys_unsigned;
        CData/*1:0*/ tb_mem_stage__DOT__phys_size;
        CData/*0:0*/ tb_mem_stage__DOT__map_full_err;
        CData/*0:0*/ tb_mem_stage__DOT__map_busy_err;
        CData/*0:0*/ tb_mem_stage__DOT__got_fault;
        CData/*0:0*/ tb_mem_stage__DOT__dut__DOT__mem_req;
        CData/*0:0*/ tb_mem_stage__DOT__dut__DOT__translation_busy;
        CData/*0:0*/ tb_mem_stage__DOT__dut__DOT__tlb_hit;
        CData/*0:0*/ tb_mem_stage__DOT__dut__DOT__walk_start;
        CData/*0:0*/ tb_mem_stage__DOT__dut__DOT__pt_full;
        CData/*0:0*/ tb_mem_stage__DOT__dut__DOT__resp_ack;
        CData/*0:0*/ tb_mem_stage__DOT__dut__DOT__backing_ready;
        CData/*0:0*/ tb_mem_stage__DOT__dut__DOT__backing_req_valid;
        CData/*0:0*/ tb_mem_stage__DOT__dut__DOT__backing_req_we;
        CData/*1:0*/ tb_mem_stage__DOT__dut__DOT__backing_size;
        CData/*0:0*/ tb_mem_stage__DOT__dut__DOT__cache_access;
        CData/*0:0*/ tb_mem_stage__DOT__dut__DOT__translation_seen;
        CData/*0:0*/ tb_mem_stage__DOT__dut__DOT____Vcellinp__g_cached__DOT__dcache_inst__req_valid;
        CData/*1:0*/ tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__state_q;
        CData/*0:0*/ tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_refill_en;
        CData/*0:0*/ tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_done;
        CData/*0:0*/ tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_valid;
        CData/*0:0*/ tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__hit_found;
        CData/*0:0*/ tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__state_q;
        CData/*2:0*/ tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__index_q;
        CData/*1:0*/ tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__size_q;
        CData/*0:0*/ tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__unsigned_q;
        CData/*0:0*/ tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__we_q;
        CData/*0:0*/ tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__active;
        CData/*2:0*/ tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__state;
        CData/*0:0*/ tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__we_q;
        CData/*0:0*/ tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__unsigned_q;
        CData/*1:0*/ tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__size_q;
        CData/*2:0*/ tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__set_q;
        CData/*3:0*/ tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__offset_q;
        CData/*1:0*/ tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__refill_word;
        CData/*0:0*/ tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__victim_way;
        CData/*0:0*/ tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit;
        CData/*0:0*/ tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__hit_way;
        CData/*2:0*/ tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_set;
        CData/*0:0*/ __Vdlyvval__tb_mem_stage__DOT__clk__v0;
        CData/*0:0*/ __Vdlyvset__tb_mem_stage__DOT__clk__v0;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_mem_stage__DOT__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_mem_stage__DOT__rst_n__0;
        CData/*0:0*/ __VactContinue;
        SData/*11:0*/ tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__saved_offset;
        IData/*21:0*/ tb_mem_stage__DOT__ctrl;
        IData/*31:0*/ tb_mem_stage__DOT__alu_result;
        IData/*31:0*/ tb_mem_stage__DOT__store_data;
        IData/*19:0*/ tb_mem_stage__DOT__map_vpn;
    };
    struct {
        IData/*19:0*/ tb_mem_stage__DOT__map_ppn;
        IData/*31:0*/ tb_mem_stage__DOT__mem_rdata;
        IData/*31:0*/ tb_mem_stage__DOT__phys_wdata;
        IData/*31:0*/ tb_mem_stage__DOT__perf_cache_accesses;
        IData/*31:0*/ tb_mem_stage__DOT__perf_cache_hits;
        IData/*31:0*/ tb_mem_stage__DOT__perf_cache_misses;
        IData/*31:0*/ tb_mem_stage__DOT__perf_cache_refills;
        IData/*31:0*/ tb_mem_stage__DOT__perf_tlb_hits;
        IData/*31:0*/ tb_mem_stage__DOT__perf_tlb_misses;
        IData/*31:0*/ tb_mem_stage__DOT__perf_page_walks;
        IData/*31:0*/ tb_mem_stage__DOT__perf_mem_stall_cycles;
        IData/*31:0*/ tb_mem_stage__DOT__perf_translation_stall_cycles;
        IData/*31:0*/ tb_mem_stage__DOT__errors;
        IData/*31:0*/ tb_mem_stage__DOT__writes;
        IData/*31:0*/ tb_mem_stage__DOT__walks;
        IData/*31:0*/ tb_mem_stage__DOT__stall_cycles;
        IData/*31:0*/ tb_mem_stage__DOT__rd_val;
        IData/*31:0*/ tb_mem_stage__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ tb_mem_stage__DOT__unnamedblk2__DOT__w0;
        IData/*31:0*/ tb_mem_stage__DOT__unnamedblk2__DOT__k0;
        IData/*31:0*/ tb_mem_stage__DOT__dut__DOT__physical_addr;
        IData/*31:0*/ tb_mem_stage__DOT__dut__DOT__backing_addr;
        IData/*31:0*/ tb_mem_stage__DOT__dut__DOT__backing_wdata;
        IData/*19:0*/ tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__saved_vpn;
        IData/*19:0*/ tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_ppn;
        IData/*19:0*/ tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__lookup_ppn;
        IData/*31:0*/ tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__match_idx;
        IData/*31:0*/ tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__free_idx;
        IData/*31:0*/ tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__oldest_idx;
        IData/*31:0*/ tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__inv_idx;
        IData/*31:0*/ tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_cnt;
        IData/*31:0*/ tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk4__DOT__i;
        IData/*31:0*/ tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk5__DOT__i;
        IData/*31:0*/ tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk6__DOT__i;
        IData/*31:0*/ tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__unnamedblk3__DOT__i;
        IData/*19:0*/ tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__req_vpn_q;
        IData/*31:0*/ tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_hit_idx;
        IData/*31:0*/ tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__map_free_idx;
        IData/*31:0*/ tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__unnamedblk2__DOT__i;
        IData/*31:0*/ tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__addr_q;
        IData/*31:0*/ tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__wdata_q;
        IData/*31:0*/ tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__count;
        IData/*31:0*/ tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__raw_word;
        IData/*31:0*/ tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__addr_q;
        IData/*31:0*/ tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__wdata_q;
        IData/*24:0*/ tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tag_q;
        IData/*24:0*/ tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lookup_tag;
        IData/*31:0*/ tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__response_q;
        IData/*31:0*/ tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__unnamedblk2__DOT__s;
        IData/*31:0*/ tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__unnamedblk2__DOT__unnamedblk3__DOT__w;
        IData/*31:0*/ tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k;
        IData/*31:0*/ __VactIterCount;
        VlUnpacked<IData/*19:0*/, 8> tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__vpn_array;
        VlUnpacked<IData/*19:0*/, 8> tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__ppn_array;
        VlUnpacked<CData/*0:0*/, 8> tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__valid_array;
        VlUnpacked<CData/*2:0*/, 8> tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__tlb_inst__DOT__rank_array;
        VlUnpacked<IData/*19:0*/, 8> tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__vpn_table;
        VlUnpacked<IData/*19:0*/, 8> tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__ppn_table;
        VlUnpacked<CData/*0:0*/, 8> tb_mem_stage__DOT__dut__DOT__translation_inst__DOT__ptw_inst__DOT__valid_table;
        VlUnpacked<CData/*7:0*/, 16384> tb_mem_stage__DOT__dut__DOT__backing_memory__DOT__dmem_inst__DOT__mem;
        VlUnpacked<VlUnpacked<CData/*0:0*/, 2>, 8> tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__valid;
        VlUnpacked<VlUnpacked<IData/*24:0*/, 2>, 8> tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__tags;
        VlUnpacked<VlUnpacked<VlUnpacked<IData/*31:0*/, 4>, 2>, 8> tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__data;
    };
    struct {
        VlUnpacked<CData/*0:0*/, 8> tb_mem_stage__DOT__dut__DOT__g_cached__DOT__dcache_inst__DOT__lru;
        VlUnpacked<CData/*0:0*/, 6> __Vm_traceActivity;
    };
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h3b727868__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<4> __VactTriggered;
    VlTriggerVec<4> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_mem_stage__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_mem_stage___024root(Vtb_mem_stage__Syms* symsp, const char* v__name);
    ~Vtb_mem_stage___024root();
    VL_UNCOPYABLE(Vtb_mem_stage___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
