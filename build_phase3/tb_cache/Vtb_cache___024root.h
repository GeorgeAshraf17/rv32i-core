// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_cache.h for the primary calling header

#ifndef VERILATED_VTB_CACHE___024ROOT_H_
#define VERILATED_VTB_CACHE___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_cache__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_cache___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ tb_cache__DOT__clk;
        CData/*0:0*/ tb_cache__DOT__rst_n;
        CData/*0:0*/ tb_cache__DOT__req_valid;
        CData/*0:0*/ tb_cache__DOT__req_we;
        CData/*0:0*/ tb_cache__DOT__req_unsigned;
        CData/*1:0*/ tb_cache__DOT__req_size;
        CData/*0:0*/ tb_cache__DOT__mem_req_valid;
        CData/*0:0*/ tb_cache__DOT__mem_req_we;
        CData/*1:0*/ tb_cache__DOT__mem_req_size;
        CData/*0:0*/ tb_cache__DOT__mem_resp_ready;
        CData/*0:0*/ tb_cache__DOT__perf_access;
        CData/*2:0*/ tb_cache__DOT__dut__DOT__state;
        CData/*0:0*/ tb_cache__DOT__dut__DOT__we_q;
        CData/*0:0*/ tb_cache__DOT__dut__DOT__unsigned_q;
        CData/*1:0*/ tb_cache__DOT__dut__DOT__size_q;
        CData/*2:0*/ tb_cache__DOT__dut__DOT__set_q;
        CData/*3:0*/ tb_cache__DOT__dut__DOT__offset_q;
        CData/*1:0*/ tb_cache__DOT__dut__DOT__refill_word;
        CData/*0:0*/ tb_cache__DOT__dut__DOT__victim_way;
        CData/*0:0*/ tb_cache__DOT__dut__DOT__hit;
        CData/*0:0*/ tb_cache__DOT__dut__DOT__hit_way;
        CData/*2:0*/ tb_cache__DOT__dut__DOT__lookup_set;
        CData/*1:0*/ tb_cache__DOT__memory__DOT__size_q;
        CData/*0:0*/ tb_cache__DOT__memory__DOT__unsigned_q;
        CData/*0:0*/ tb_cache__DOT__memory__DOT__we_q;
        CData/*0:0*/ tb_cache__DOT__memory__DOT__active;
        CData/*0:0*/ tb_cache__DOT__memory__DOT____VdfgTmp_hfbb6be50__0;
        CData/*0:0*/ __Vdlyvval__tb_cache__DOT__clk__v0;
        CData/*0:0*/ __Vdlyvset__tb_cache__DOT__clk__v0;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_cache__DOT__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_cache__DOT__rst_n__0;
        CData/*0:0*/ __VactContinue;
        IData/*31:0*/ tb_cache__DOT__req_addr;
        IData/*31:0*/ tb_cache__DOT__req_wdata;
        IData/*31:0*/ tb_cache__DOT__mem_req_addr;
        IData/*31:0*/ tb_cache__DOT__mem_req_wdata;
        IData/*31:0*/ tb_cache__DOT__memory_reads;
        IData/*31:0*/ tb_cache__DOT__memory_writes;
        IData/*31:0*/ tb_cache__DOT__accesses;
        IData/*31:0*/ tb_cache__DOT__hits;
        IData/*31:0*/ tb_cache__DOT__misses;
        IData/*31:0*/ tb_cache__DOT__refills;
        IData/*31:0*/ tb_cache__DOT__rd;
        IData/*31:0*/ tb_cache__DOT__hits_before_lru;
        IData/*31:0*/ tb_cache__DOT__misses_before_lru;
        IData/*31:0*/ tb_cache__DOT__dut__DOT__addr_q;
        IData/*31:0*/ tb_cache__DOT__dut__DOT__wdata_q;
        IData/*24:0*/ tb_cache__DOT__dut__DOT__tag_q;
        IData/*24:0*/ tb_cache__DOT__dut__DOT__lookup_tag;
        IData/*31:0*/ tb_cache__DOT__dut__DOT__response_q;
        IData/*31:0*/ tb_cache__DOT__dut__DOT__unnamedblk2__DOT__s;
        IData/*31:0*/ tb_cache__DOT__dut__DOT__unnamedblk2__DOT__unnamedblk3__DOT__w;
        IData/*31:0*/ tb_cache__DOT__dut__DOT__unnamedblk2__DOT__unnamedblk3__DOT__unnamedblk4__DOT__k;
        IData/*31:0*/ tb_cache__DOT__memory__DOT__addr_q;
        IData/*31:0*/ tb_cache__DOT__memory__DOT__wdata_q;
        IData/*31:0*/ tb_cache__DOT__memory__DOT__count;
        IData/*31:0*/ tb_cache__DOT__memory__DOT__dmem_inst__DOT__raw_word;
        IData/*31:0*/ tb_cache__DOT__memory__DOT__dmem_inst__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ __VactIterCount;
        VlUnpacked<VlUnpacked<CData/*0:0*/, 2>, 8> tb_cache__DOT__dut__DOT__valid;
        VlUnpacked<VlUnpacked<IData/*24:0*/, 2>, 8> tb_cache__DOT__dut__DOT__tags;
        VlUnpacked<VlUnpacked<VlUnpacked<IData/*31:0*/, 4>, 2>, 8> tb_cache__DOT__dut__DOT__data;
        VlUnpacked<CData/*0:0*/, 8> tb_cache__DOT__dut__DOT__lru;
    };
    struct {
        VlUnpacked<CData/*7:0*/, 16384> tb_cache__DOT__memory__DOT__dmem_inst__DOT__mem;
        VlUnpacked<CData/*0:0*/, 7> __Vm_traceActivity;
    };
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_hab840ecf__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<4> __VactTriggered;
    VlTriggerVec<4> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_cache__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_cache___024root(Vtb_cache__Syms* symsp, const char* v__name);
    ~Vtb_cache___024root();
    VL_UNCOPYABLE(Vtb_cache___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
