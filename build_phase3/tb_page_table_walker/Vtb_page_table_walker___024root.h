// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_page_table_walker.h for the primary calling header

#ifndef VERILATED_VTB_PAGE_TABLE_WALKER___024ROOT_H_
#define VERILATED_VTB_PAGE_TABLE_WALKER___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_page_table_walker__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_page_table_walker___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_page_table_walker__DOT__clk;
    CData/*0:0*/ tb_page_table_walker__DOT__rst_n;
    CData/*0:0*/ tb_page_table_walker__DOT__req_valid;
    CData/*0:0*/ tb_page_table_walker__DOT__map_we;
    CData/*0:0*/ tb_page_table_walker__DOT__map_valid;
    CData/*0:0*/ tb_page_table_walker__DOT__done;
    CData/*0:0*/ tb_page_table_walker__DOT__pte_valid;
    CData/*0:0*/ tb_page_table_walker__DOT__pt_full;
    CData/*0:0*/ tb_page_table_walker__DOT__map_full_err;
    CData/*0:0*/ tb_page_table_walker__DOT__map_busy_err;
    CData/*0:0*/ tb_page_table_walker__DOT__dut__DOT__state_q;
    CData/*2:0*/ tb_page_table_walker__DOT__dut__DOT__index_q;
    CData/*0:0*/ __Vdlyvval__tb_page_table_walker__DOT__clk__v0;
    CData/*0:0*/ __Vdlyvset__tb_page_table_walker__DOT__clk__v0;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_page_table_walker__DOT__clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_page_table_walker__DOT__rst_n__0;
    CData/*0:0*/ __VactContinue;
    IData/*19:0*/ tb_page_table_walker__DOT__req_vpn;
    IData/*19:0*/ tb_page_table_walker__DOT__map_vpn;
    IData/*19:0*/ tb_page_table_walker__DOT__map_ppn;
    IData/*19:0*/ tb_page_table_walker__DOT__resp_ppn;
    IData/*31:0*/ tb_page_table_walker__DOT__errors;
    IData/*31:0*/ tb_page_table_walker__DOT__unnamedblk1__DOT__i;
    IData/*31:0*/ tb_page_table_walker__DOT__unnamedblk2__DOT__n;
    IData/*19:0*/ tb_page_table_walker__DOT__dut__DOT__req_vpn_q;
    IData/*31:0*/ tb_page_table_walker__DOT__dut__DOT__map_hit_idx;
    IData/*31:0*/ tb_page_table_walker__DOT__dut__DOT__map_free_idx;
    IData/*31:0*/ tb_page_table_walker__DOT__dut__DOT__unnamedblk2__DOT__i;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<IData/*19:0*/, 8> tb_page_table_walker__DOT__dut__DOT__vpn_table;
    VlUnpacked<IData/*19:0*/, 8> tb_page_table_walker__DOT__dut__DOT__ppn_table;
    VlUnpacked<CData/*0:0*/, 8> tb_page_table_walker__DOT__dut__DOT__valid_table;
    VlUnpacked<CData/*0:0*/, 4> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h3124d739__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<3> __VactTriggered;
    VlTriggerVec<3> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_page_table_walker__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_page_table_walker___024root(Vtb_page_table_walker__Syms* symsp, const char* v__name);
    ~Vtb_page_table_walker___024root();
    VL_UNCOPYABLE(Vtb_page_table_walker___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
