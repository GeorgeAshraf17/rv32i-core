// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_bpred.h for the primary calling header

#ifndef VERILATED_VTB_BPRED___024ROOT_H_
#define VERILATED_VTB_BPRED___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_bpred__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_bpred___024root final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    ::CData/*0:0*/ tb_bpred__DOT__clk;
    ::CData/*0:0*/ tb_bpred__DOT__rst_n;
    ::CData/*0:0*/ tb_bpred__DOT__update_en;
    ::CData/*0:0*/ tb_bpred__DOT__update_taken;
    ::CData/*0:0*/ tb_bpred__DOT__dut__DOT__pred_taken;
    ::CData/*0:0*/ tb_bpred__DOT__dut__DOT__upd_ok;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__tb_bpred__DOT__clk__0;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__tb_bpred__DOT__rst_n__0;
    ::IData/*31:0*/ tb_bpred__DOT__fetch_pc;
    ::IData/*31:0*/ tb_bpred__DOT__update_pc;
    ::IData/*31:0*/ tb_bpred__DOT__update_target;
    ::IData/*31:0*/ tb_bpred__DOT__errors;
    ::IData/*31:0*/ tb_bpred__DOT__dut__DOT__pred_target;
    ::IData/*31:0*/ __Vi;
    ::VlUnpacked<::CData/*1:0*/, 64> tb_bpred__DOT__dut__DOT__bht;
    ::VlUnpacked<::CData/*0:0*/, 64> tb_bpred__DOT__dut__DOT__vld;
    ::VlUnpacked<::IData/*23:0*/, 64> tb_bpred__DOT__dut__DOT__tag;
    ::VlUnpacked<::IData/*31:0*/, 64> tb_bpred__DOT__dut__DOT__tgt;
    ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggeredAcc;
    ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;

    // NOT TRIVIALLY CONSTRUCTIBLE STATE
    union {
        struct {
            ::std::string __Vtask_tb_bpred__DOT__check__what_0;
            ::std::string __Vtask_tb_bpred__DOT__check__what_2;
            ::std::string __Vtask_tb_bpred__DOT__check__what_7;
            ::std::string __Vtask_tb_bpred__DOT__check__what_9;
            ::std::string __Vtask_tb_bpred__DOT__check__what_11;
            ::std::string __Vtask_tb_bpred__DOT__check__what_16;
            ::std::string __Vtask_tb_bpred__DOT__check__what_21;
            ::std::string __Vtask_tb_bpred__DOT__check__what_26;
            ::std::string __Vtask_tb_bpred__DOT__check__what_28;
            ::std::string __Vtask_tb_bpred__DOT__check__what_33;
            ::std::string __Vtask_tb_bpred__DOT__check__what_35;
            ::std::string __Vtask_tb_bpred__DOT__check__what_40;
            ::std::string __Vtask_tb_bpred__DOT__check__what_45;
            ::std::string __Vtask_tb_bpred__DOT__check__what_50;
            ::std::string __Vtask_tb_bpred__DOT__check__what_52;
            ::std::string __Vtask_tb_bpred__DOT__check__what_57;
            ::std::string __Vtask_tb_bpred__DOT__check__what_59;
            ::std::string __Vtask_tb_bpred__DOT__check__what_61;
            ::std::string __Vtask_tb_bpred__DOT__check__what_66;
            ::std::string __Vtask_tb_bpred__DOT__check__what_68;
            ::std::string __Vtask_tb_bpred__DOT__check__what_73;
            ::VlDelayScheduler __VdlySched;
            ::VlTriggerScheduler __VtrigSched_h263ec027__0;
        } __Vnontrivs;
    };

    // INTERNAL VARIABLES
    Vtb_bpred__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtb_bpred___024root(Vtb_bpred__Syms* symsp, const char* namep);
    ~Vtb_bpred___024root();
    VL_UNCOPYABLE(Vtb_bpred___024root);
    VL_UNMOVABLE(Vtb_bpred___024root);

    // INTERNAL METHODS
};


#endif  // guard
