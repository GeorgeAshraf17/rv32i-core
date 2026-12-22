// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_address_translation.h for the primary calling header

#ifndef VERILATED_VTB_ADDRESS_TRANSLATION___024ROOT_H_
#define VERILATED_VTB_ADDRESS_TRANSLATION___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_address_translation__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_address_translation___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ tb_address_translation__DOT__clk;
        CData/*0:0*/ tb_address_translation__DOT__rst_n;
        CData/*0:0*/ tb_address_translation__DOT__req_valid;
        CData/*0:0*/ tb_address_translation__DOT__resp_ack;
        CData/*0:0*/ tb_address_translation__DOT__map_we;
        CData/*0:0*/ tb_address_translation__DOT__map_valid;
        CData/*0:0*/ tb_address_translation__DOT__tlb_flush;
        CData/*0:0*/ tb_address_translation__DOT__busy;
        CData/*0:0*/ tb_address_translation__DOT__done;
        CData/*0:0*/ tb_address_translation__DOT__page_fault;
        CData/*0:0*/ tb_address_translation__DOT__tlb_hit;
        CData/*0:0*/ tb_address_translation__DOT__walk_start;
        CData/*0:0*/ tb_address_translation__DOT__pt_full;
        CData/*0:0*/ tb_address_translation__DOT__map_full_err;
        CData/*0:0*/ tb_address_translation__DOT__map_busy_err;
        CData/*0:0*/ tb_address_translation__DOT__aborting;
        CData/*1:0*/ tb_address_translation__DOT__dut__DOT__state_q;
        CData/*0:0*/ tb_address_translation__DOT__dut__DOT__tlb_refill_en;
        CData/*0:0*/ tb_address_translation__DOT__dut__DOT__ptw_done;
        CData/*0:0*/ tb_address_translation__DOT__dut__DOT__ptw_valid;
        CData/*0:0*/ tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__hit_found;
        CData/*0:0*/ tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__state_q;
        CData/*2:0*/ tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__index_q;
        CData/*0:0*/ __Vdlyvval__tb_address_translation__DOT__clk__v0;
        CData/*0:0*/ __Vdlyvset__tb_address_translation__DOT__clk__v0;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_address_translation__DOT__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_address_translation__DOT__rst_n__0;
        CData/*0:0*/ __VactContinue;
        SData/*11:0*/ tb_address_translation__DOT__dut__DOT__saved_offset;
        IData/*31:0*/ tb_address_translation__DOT__vaddr;
        IData/*19:0*/ tb_address_translation__DOT__map_vpn;
        IData/*19:0*/ tb_address_translation__DOT__map_ppn;
        IData/*31:0*/ tb_address_translation__DOT__paddr;
        IData/*31:0*/ tb_address_translation__DOT__errors;
        IData/*31:0*/ tb_address_translation__DOT__walks;
        IData/*31:0*/ tb_address_translation__DOT__unnamedblk1__DOT__n;
        IData/*31:0*/ tb_address_translation__DOT__unnamedblk2__DOT__i;
        IData/*31:0*/ tb_address_translation__DOT__unnamedblk3__DOT__i;
        IData/*31:0*/ tb_address_translation__DOT__unnamedblk4__DOT__n;
        IData/*31:0*/ tb_address_translation__DOT__unnamedblk5__DOT__i;
        IData/*19:0*/ tb_address_translation__DOT__dut__DOT__saved_vpn;
        IData/*19:0*/ tb_address_translation__DOT__dut__DOT__ptw_ppn;
        IData/*19:0*/ tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__lookup_ppn;
        IData/*31:0*/ tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__match_idx;
        IData/*31:0*/ tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__free_idx;
        IData/*31:0*/ tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__oldest_idx;
        IData/*31:0*/ tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__inv_idx;
        IData/*31:0*/ tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_cnt;
        IData/*31:0*/ tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__unnamedblk4__DOT__i;
        IData/*31:0*/ tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__unnamedblk5__DOT__i;
        IData/*31:0*/ tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__unnamedblk6__DOT__i;
        IData/*31:0*/ tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__unnamedblk3__DOT__i;
        IData/*19:0*/ tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__req_vpn_q;
        IData/*31:0*/ tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_hit_idx;
        IData/*31:0*/ tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__map_free_idx;
        IData/*31:0*/ tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__unnamedblk2__DOT__i;
        IData/*31:0*/ __VactIterCount;
        VlUnpacked<IData/*19:0*/, 4> tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__vpn_array;
        VlUnpacked<IData/*19:0*/, 4> tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__ppn_array;
        VlUnpacked<CData/*0:0*/, 4> tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__valid_array;
        VlUnpacked<CData/*1:0*/, 4> tb_address_translation__DOT__dut__DOT__tlb_inst__DOT__rank_array;
        VlUnpacked<IData/*19:0*/, 8> tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__vpn_table;
        VlUnpacked<IData/*19:0*/, 8> tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__ppn_table;
    };
    struct {
        VlUnpacked<CData/*0:0*/, 8> tb_address_translation__DOT__dut__DOT__ptw_inst__DOT__valid_table;
        VlUnpacked<CData/*0:0*/, 6> __Vm_traceActivity;
    };
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_hc53216e3__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<4> __VactTriggered;
    VlTriggerVec<4> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_address_translation__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_address_translation___024root(Vtb_address_translation__Syms* symsp, const char* v__name);
    ~Vtb_address_translation___024root();
    VL_UNCOPYABLE(Vtb_address_translation___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
