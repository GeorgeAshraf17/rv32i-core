// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_tlb.h for the primary calling header

#ifndef VERILATED_VTB_TLB___024ROOT_H_
#define VERILATED_VTB_TLB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_tlb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_tlb___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_tlb__DOT__clk;
    CData/*0:0*/ tb_tlb__DOT__rst_n;
    CData/*0:0*/ tb_tlb__DOT__lookup_valid;
    CData/*0:0*/ tb_tlb__DOT__tlb_hit;
    CData/*0:0*/ tb_tlb__DOT__refill_en;
    CData/*0:0*/ tb_tlb__DOT__flush_all;
    CData/*0:0*/ tb_tlb__DOT__inv_en;
    CData/*0:0*/ tb_tlb__DOT__dut__DOT__hit_found;
    CData/*0:0*/ __Vdlyvval__tb_tlb__DOT__clk__v0;
    CData/*0:0*/ __Vdlyvset__tb_tlb__DOT__clk__v0;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_tlb__DOT__clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_tlb__DOT__rst_n__0;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ tb_tlb__DOT__vaddr;
    IData/*31:0*/ tb_tlb__DOT__paddr;
    IData/*19:0*/ tb_tlb__DOT__refill_vpn;
    IData/*19:0*/ tb_tlb__DOT__refill_ppn;
    IData/*19:0*/ tb_tlb__DOT__inv_vpn;
    IData/*31:0*/ tb_tlb__DOT__errors;
    IData/*31:0*/ tb_tlb__DOT__unnamedblk2__DOT__i;
    IData/*31:0*/ tb_tlb__DOT__unnamedblk3__DOT__i;
    IData/*31:0*/ tb_tlb__DOT__unnamedblk4__DOT__i;
    IData/*31:0*/ tb_tlb__DOT__unnamedblk5__DOT__i;
    IData/*31:0*/ tb_tlb__DOT__unnamedblk6__DOT__i;
    IData/*31:0*/ tb_tlb__DOT__unnamedblk7__DOT__i;
    IData/*31:0*/ tb_tlb__DOT__unnamedblk8__DOT__i;
    IData/*31:0*/ tb_tlb__DOT__unnamedblk9__DOT__i;
    IData/*31:0*/ tb_tlb__DOT__unnamedblk10__DOT__i;
    IData/*31:0*/ tb_tlb__DOT__unnamedblk11__DOT__i;
    IData/*31:0*/ tb_tlb__DOT__unnamedblk12__DOT__i;
    IData/*31:0*/ tb_tlb__DOT__unnamedblk13__DOT__n;
    IData/*31:0*/ tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__r;
    IData/*19:0*/ tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__v;
    IData/*19:0*/ tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__p;
    IData/*31:0*/ tb_tlb__DOT__unnamedblk13__DOT__unnamedblk14__DOT__unnamedblk15__DOT__k;
    IData/*31:0*/ tb_tlb__DOT__unnamedblk16__DOT__v;
    IData/*31:0*/ tb_tlb__DOT__unnamedblk16__DOT__unnamedblk17__DOT__k;
    IData/*19:0*/ tb_tlb__DOT__dut__DOT__lookup_ppn;
    IData/*31:0*/ tb_tlb__DOT__dut__DOT__match_idx;
    IData/*31:0*/ tb_tlb__DOT__dut__DOT__free_idx;
    IData/*31:0*/ tb_tlb__DOT__dut__DOT__oldest_idx;
    IData/*31:0*/ tb_tlb__DOT__dut__DOT__inv_idx;
    IData/*31:0*/ tb_tlb__DOT__dut__DOT__valid_cnt;
    IData/*31:0*/ tb_tlb__DOT__dut__DOT__unnamedblk4__DOT__i;
    IData/*31:0*/ tb_tlb__DOT__dut__DOT__unnamedblk5__DOT__i;
    IData/*31:0*/ tb_tlb__DOT__dut__DOT__unnamedblk6__DOT__i;
    IData/*31:0*/ tb_tlb__DOT__dut__DOT__unnamedblk3__DOT__i;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<IData/*19:0*/, 8> tb_tlb__DOT__dut__DOT__vpn_array;
    VlUnpacked<IData/*19:0*/, 8> tb_tlb__DOT__dut__DOT__ppn_array;
    VlUnpacked<CData/*0:0*/, 8> tb_tlb__DOT__dut__DOT__valid_array;
    VlUnpacked<CData/*2:0*/, 8> tb_tlb__DOT__dut__DOT__rank_array;
    VlUnpacked<CData/*0:0*/, 4> __Vm_traceActivity;
    VlQueue<IData/*19:0*/> tb_tlb__DOT__m_vpn;
    VlQueue<IData/*19:0*/> tb_tlb__DOT__m_ppn;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h592ab741__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<3> __VactTriggered;
    VlTriggerVec<3> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_tlb__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_tlb___024root(Vtb_tlb__Syms* symsp, const char* v__name);
    ~Vtb_tlb___024root();
    VL_UNCOPYABLE(Vtb_tlb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
