// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_page_table_walker.h for the primary calling header

#include "Vtb_page_table_walker__pch.h"
#include "Vtb_page_table_walker__Syms.h"
#include "Vtb_page_table_walker___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_page_table_walker___024root___eval_initial__TOP__Vtiming__0(Vtb_page_table_walker___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_page_table_walker__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_page_table_walker___024root___eval_initial__TOP__Vtiming__0\n"); );
    // Init
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__0__cond;
    __Vtask_tb_page_table_walker__DOT__check__0__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__0__msg;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__walk__1__v;
    __Vtask_tb_page_table_walker__DOT__walk__1__v = 0;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__walk__1__exp_valid;
    __Vtask_tb_page_table_walker__DOT__walk__1__exp_valid = 0;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__walk__1__exp_ppn;
    __Vtask_tb_page_table_walker__DOT__walk__1__exp_ppn = 0;
    std::string __Vtask_tb_page_table_walker__DOT__walk__1__tag;
    IData/*31:0*/ __Vtask_tb_page_table_walker__DOT__walk__1__n;
    __Vtask_tb_page_table_walker__DOT__walk__1__n = 0;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__2__cond;
    __Vtask_tb_page_table_walker__DOT__check__2__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__2__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__3__cond;
    __Vtask_tb_page_table_walker__DOT__check__3__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__3__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__4__cond;
    __Vtask_tb_page_table_walker__DOT__check__4__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__4__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__5__cond;
    __Vtask_tb_page_table_walker__DOT__check__5__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__5__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__6__cond;
    __Vtask_tb_page_table_walker__DOT__check__6__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__6__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__7__cond;
    __Vtask_tb_page_table_walker__DOT__check__7__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__7__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__8__cond;
    __Vtask_tb_page_table_walker__DOT__check__8__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__8__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__9__cond;
    __Vtask_tb_page_table_walker__DOT__check__9__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__9__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__10__cond;
    __Vtask_tb_page_table_walker__DOT__check__10__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__10__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__11__cond;
    __Vtask_tb_page_table_walker__DOT__check__11__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__11__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__map_write__12__valid;
    __Vtask_tb_page_table_walker__DOT__map_write__12__valid = 0;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__map_write__12__v;
    __Vtask_tb_page_table_walker__DOT__map_write__12__v = 0;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__map_write__12__p;
    __Vtask_tb_page_table_walker__DOT__map_write__12__p = 0;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__map_write__13__valid;
    __Vtask_tb_page_table_walker__DOT__map_write__13__valid = 0;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__map_write__13__v;
    __Vtask_tb_page_table_walker__DOT__map_write__13__v = 0;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__map_write__13__p;
    __Vtask_tb_page_table_walker__DOT__map_write__13__p = 0;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__walk__14__v;
    __Vtask_tb_page_table_walker__DOT__walk__14__v = 0;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__walk__14__exp_valid;
    __Vtask_tb_page_table_walker__DOT__walk__14__exp_valid = 0;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__walk__14__exp_ppn;
    __Vtask_tb_page_table_walker__DOT__walk__14__exp_ppn = 0;
    std::string __Vtask_tb_page_table_walker__DOT__walk__14__tag;
    IData/*31:0*/ __Vtask_tb_page_table_walker__DOT__walk__14__n;
    __Vtask_tb_page_table_walker__DOT__walk__14__n = 0;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__15__cond;
    __Vtask_tb_page_table_walker__DOT__check__15__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__15__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__16__cond;
    __Vtask_tb_page_table_walker__DOT__check__16__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__16__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__17__cond;
    __Vtask_tb_page_table_walker__DOT__check__17__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__17__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__18__cond;
    __Vtask_tb_page_table_walker__DOT__check__18__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__18__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__19__cond;
    __Vtask_tb_page_table_walker__DOT__check__19__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__19__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__20__cond;
    __Vtask_tb_page_table_walker__DOT__check__20__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__20__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__21__cond;
    __Vtask_tb_page_table_walker__DOT__check__21__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__21__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__22__cond;
    __Vtask_tb_page_table_walker__DOT__check__22__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__22__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__23__cond;
    __Vtask_tb_page_table_walker__DOT__check__23__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__23__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__24__cond;
    __Vtask_tb_page_table_walker__DOT__check__24__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__24__msg;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__walk__25__v;
    __Vtask_tb_page_table_walker__DOT__walk__25__v = 0;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__walk__25__exp_valid;
    __Vtask_tb_page_table_walker__DOT__walk__25__exp_valid = 0;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__walk__25__exp_ppn;
    __Vtask_tb_page_table_walker__DOT__walk__25__exp_ppn = 0;
    std::string __Vtask_tb_page_table_walker__DOT__walk__25__tag;
    IData/*31:0*/ __Vtask_tb_page_table_walker__DOT__walk__25__n;
    __Vtask_tb_page_table_walker__DOT__walk__25__n = 0;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__26__cond;
    __Vtask_tb_page_table_walker__DOT__check__26__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__26__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__27__cond;
    __Vtask_tb_page_table_walker__DOT__check__27__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__27__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__28__cond;
    __Vtask_tb_page_table_walker__DOT__check__28__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__28__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__29__cond;
    __Vtask_tb_page_table_walker__DOT__check__29__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__29__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__30__cond;
    __Vtask_tb_page_table_walker__DOT__check__30__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__30__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__31__cond;
    __Vtask_tb_page_table_walker__DOT__check__31__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__31__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__32__cond;
    __Vtask_tb_page_table_walker__DOT__check__32__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__32__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__33__cond;
    __Vtask_tb_page_table_walker__DOT__check__33__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__33__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__34__cond;
    __Vtask_tb_page_table_walker__DOT__check__34__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__34__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__35__cond;
    __Vtask_tb_page_table_walker__DOT__check__35__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__35__msg;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__walk__36__v;
    __Vtask_tb_page_table_walker__DOT__walk__36__v = 0;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__walk__36__exp_valid;
    __Vtask_tb_page_table_walker__DOT__walk__36__exp_valid = 0;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__walk__36__exp_ppn;
    __Vtask_tb_page_table_walker__DOT__walk__36__exp_ppn = 0;
    std::string __Vtask_tb_page_table_walker__DOT__walk__36__tag;
    IData/*31:0*/ __Vtask_tb_page_table_walker__DOT__walk__36__n;
    __Vtask_tb_page_table_walker__DOT__walk__36__n = 0;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__37__cond;
    __Vtask_tb_page_table_walker__DOT__check__37__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__37__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__38__cond;
    __Vtask_tb_page_table_walker__DOT__check__38__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__38__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__39__cond;
    __Vtask_tb_page_table_walker__DOT__check__39__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__39__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__40__cond;
    __Vtask_tb_page_table_walker__DOT__check__40__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__40__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__41__cond;
    __Vtask_tb_page_table_walker__DOT__check__41__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__41__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__42__cond;
    __Vtask_tb_page_table_walker__DOT__check__42__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__42__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__43__cond;
    __Vtask_tb_page_table_walker__DOT__check__43__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__43__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__44__cond;
    __Vtask_tb_page_table_walker__DOT__check__44__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__44__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__45__cond;
    __Vtask_tb_page_table_walker__DOT__check__45__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__45__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__46__cond;
    __Vtask_tb_page_table_walker__DOT__check__46__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__46__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__47__cond;
    __Vtask_tb_page_table_walker__DOT__check__47__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__47__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__map_write__48__valid;
    __Vtask_tb_page_table_walker__DOT__map_write__48__valid = 0;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__map_write__48__v;
    __Vtask_tb_page_table_walker__DOT__map_write__48__v = 0;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__map_write__48__p;
    __Vtask_tb_page_table_walker__DOT__map_write__48__p = 0;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__walk__49__v;
    __Vtask_tb_page_table_walker__DOT__walk__49__v = 0;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__walk__49__exp_valid;
    __Vtask_tb_page_table_walker__DOT__walk__49__exp_valid = 0;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__walk__49__exp_ppn;
    __Vtask_tb_page_table_walker__DOT__walk__49__exp_ppn = 0;
    std::string __Vtask_tb_page_table_walker__DOT__walk__49__tag;
    IData/*31:0*/ __Vtask_tb_page_table_walker__DOT__walk__49__n;
    __Vtask_tb_page_table_walker__DOT__walk__49__n = 0;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__50__cond;
    __Vtask_tb_page_table_walker__DOT__check__50__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__50__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__51__cond;
    __Vtask_tb_page_table_walker__DOT__check__51__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__51__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__52__cond;
    __Vtask_tb_page_table_walker__DOT__check__52__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__52__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__53__cond;
    __Vtask_tb_page_table_walker__DOT__check__53__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__53__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__54__cond;
    __Vtask_tb_page_table_walker__DOT__check__54__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__54__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__55__cond;
    __Vtask_tb_page_table_walker__DOT__check__55__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__55__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__56__cond;
    __Vtask_tb_page_table_walker__DOT__check__56__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__56__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__57__cond;
    __Vtask_tb_page_table_walker__DOT__check__57__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__57__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__58__cond;
    __Vtask_tb_page_table_walker__DOT__check__58__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__58__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__59__cond;
    __Vtask_tb_page_table_walker__DOT__check__59__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__59__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__map_write__60__valid;
    __Vtask_tb_page_table_walker__DOT__map_write__60__valid = 0;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__map_write__60__v;
    __Vtask_tb_page_table_walker__DOT__map_write__60__v = 0;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__map_write__60__p;
    __Vtask_tb_page_table_walker__DOT__map_write__60__p = 0;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__61__cond;
    __Vtask_tb_page_table_walker__DOT__check__61__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__61__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__62__cond;
    __Vtask_tb_page_table_walker__DOT__check__62__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__62__msg;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__walk__63__v;
    __Vtask_tb_page_table_walker__DOT__walk__63__v = 0;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__walk__63__exp_valid;
    __Vtask_tb_page_table_walker__DOT__walk__63__exp_valid = 0;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__walk__63__exp_ppn;
    __Vtask_tb_page_table_walker__DOT__walk__63__exp_ppn = 0;
    std::string __Vtask_tb_page_table_walker__DOT__walk__63__tag;
    IData/*31:0*/ __Vtask_tb_page_table_walker__DOT__walk__63__n;
    __Vtask_tb_page_table_walker__DOT__walk__63__n = 0;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__64__cond;
    __Vtask_tb_page_table_walker__DOT__check__64__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__64__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__65__cond;
    __Vtask_tb_page_table_walker__DOT__check__65__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__65__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__66__cond;
    __Vtask_tb_page_table_walker__DOT__check__66__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__66__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__67__cond;
    __Vtask_tb_page_table_walker__DOT__check__67__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__67__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__68__cond;
    __Vtask_tb_page_table_walker__DOT__check__68__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__68__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__69__cond;
    __Vtask_tb_page_table_walker__DOT__check__69__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__69__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__70__cond;
    __Vtask_tb_page_table_walker__DOT__check__70__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__70__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__71__cond;
    __Vtask_tb_page_table_walker__DOT__check__71__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__71__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__72__cond;
    __Vtask_tb_page_table_walker__DOT__check__72__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__72__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__73__cond;
    __Vtask_tb_page_table_walker__DOT__check__73__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__73__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__74__cond;
    __Vtask_tb_page_table_walker__DOT__check__74__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__74__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__75__cond;
    __Vtask_tb_page_table_walker__DOT__check__75__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__75__msg;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__walk__76__v;
    __Vtask_tb_page_table_walker__DOT__walk__76__v = 0;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__walk__76__exp_valid;
    __Vtask_tb_page_table_walker__DOT__walk__76__exp_valid = 0;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__walk__76__exp_ppn;
    __Vtask_tb_page_table_walker__DOT__walk__76__exp_ppn = 0;
    std::string __Vtask_tb_page_table_walker__DOT__walk__76__tag;
    IData/*31:0*/ __Vtask_tb_page_table_walker__DOT__walk__76__n;
    __Vtask_tb_page_table_walker__DOT__walk__76__n = 0;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__77__cond;
    __Vtask_tb_page_table_walker__DOT__check__77__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__77__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__78__cond;
    __Vtask_tb_page_table_walker__DOT__check__78__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__78__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__79__cond;
    __Vtask_tb_page_table_walker__DOT__check__79__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__79__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__80__cond;
    __Vtask_tb_page_table_walker__DOT__check__80__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__80__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__81__cond;
    __Vtask_tb_page_table_walker__DOT__check__81__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__81__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__82__cond;
    __Vtask_tb_page_table_walker__DOT__check__82__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__82__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__83__cond;
    __Vtask_tb_page_table_walker__DOT__check__83__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__83__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__84__cond;
    __Vtask_tb_page_table_walker__DOT__check__84__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__84__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__85__cond;
    __Vtask_tb_page_table_walker__DOT__check__85__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__85__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__86__cond;
    __Vtask_tb_page_table_walker__DOT__check__86__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__86__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__map_write__87__valid;
    __Vtask_tb_page_table_walker__DOT__map_write__87__valid = 0;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__map_write__87__v;
    __Vtask_tb_page_table_walker__DOT__map_write__87__v = 0;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__map_write__87__p;
    __Vtask_tb_page_table_walker__DOT__map_write__87__p = 0;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__88__cond;
    __Vtask_tb_page_table_walker__DOT__check__88__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__88__msg;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__walk__89__v;
    __Vtask_tb_page_table_walker__DOT__walk__89__v = 0;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__walk__89__exp_valid;
    __Vtask_tb_page_table_walker__DOT__walk__89__exp_valid = 0;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__walk__89__exp_ppn;
    __Vtask_tb_page_table_walker__DOT__walk__89__exp_ppn = 0;
    std::string __Vtask_tb_page_table_walker__DOT__walk__89__tag;
    IData/*31:0*/ __Vtask_tb_page_table_walker__DOT__walk__89__n;
    __Vtask_tb_page_table_walker__DOT__walk__89__n = 0;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__90__cond;
    __Vtask_tb_page_table_walker__DOT__check__90__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__90__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__91__cond;
    __Vtask_tb_page_table_walker__DOT__check__91__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__91__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__92__cond;
    __Vtask_tb_page_table_walker__DOT__check__92__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__92__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__93__cond;
    __Vtask_tb_page_table_walker__DOT__check__93__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__93__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__94__cond;
    __Vtask_tb_page_table_walker__DOT__check__94__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__94__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__95__cond;
    __Vtask_tb_page_table_walker__DOT__check__95__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__95__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__96__cond;
    __Vtask_tb_page_table_walker__DOT__check__96__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__96__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__97__cond;
    __Vtask_tb_page_table_walker__DOT__check__97__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__97__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__98__cond;
    __Vtask_tb_page_table_walker__DOT__check__98__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__98__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__99__cond;
    __Vtask_tb_page_table_walker__DOT__check__99__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__99__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__map_write__100__valid;
    __Vtask_tb_page_table_walker__DOT__map_write__100__valid = 0;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__map_write__100__v;
    __Vtask_tb_page_table_walker__DOT__map_write__100__v = 0;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__map_write__100__p;
    __Vtask_tb_page_table_walker__DOT__map_write__100__p = 0;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__101__cond;
    __Vtask_tb_page_table_walker__DOT__check__101__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__101__msg;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__walk__102__v;
    __Vtask_tb_page_table_walker__DOT__walk__102__v = 0;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__walk__102__exp_valid;
    __Vtask_tb_page_table_walker__DOT__walk__102__exp_valid = 0;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__walk__102__exp_ppn;
    __Vtask_tb_page_table_walker__DOT__walk__102__exp_ppn = 0;
    std::string __Vtask_tb_page_table_walker__DOT__walk__102__tag;
    IData/*31:0*/ __Vtask_tb_page_table_walker__DOT__walk__102__n;
    __Vtask_tb_page_table_walker__DOT__walk__102__n = 0;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__103__cond;
    __Vtask_tb_page_table_walker__DOT__check__103__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__103__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__104__cond;
    __Vtask_tb_page_table_walker__DOT__check__104__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__104__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__105__cond;
    __Vtask_tb_page_table_walker__DOT__check__105__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__105__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__106__cond;
    __Vtask_tb_page_table_walker__DOT__check__106__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__106__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__107__cond;
    __Vtask_tb_page_table_walker__DOT__check__107__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__107__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__108__cond;
    __Vtask_tb_page_table_walker__DOT__check__108__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__108__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__109__cond;
    __Vtask_tb_page_table_walker__DOT__check__109__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__109__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__110__cond;
    __Vtask_tb_page_table_walker__DOT__check__110__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__110__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__111__cond;
    __Vtask_tb_page_table_walker__DOT__check__111__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__111__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__112__cond;
    __Vtask_tb_page_table_walker__DOT__check__112__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__112__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__map_write__113__valid;
    __Vtask_tb_page_table_walker__DOT__map_write__113__valid = 0;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__map_write__113__v;
    __Vtask_tb_page_table_walker__DOT__map_write__113__v = 0;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__map_write__113__p;
    __Vtask_tb_page_table_walker__DOT__map_write__113__p = 0;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__114__cond;
    __Vtask_tb_page_table_walker__DOT__check__114__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__114__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__map_write__115__valid;
    __Vtask_tb_page_table_walker__DOT__map_write__115__valid = 0;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__map_write__115__v;
    __Vtask_tb_page_table_walker__DOT__map_write__115__v = 0;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__map_write__115__p;
    __Vtask_tb_page_table_walker__DOT__map_write__115__p = 0;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__walk__116__v;
    __Vtask_tb_page_table_walker__DOT__walk__116__v = 0;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__walk__116__exp_valid;
    __Vtask_tb_page_table_walker__DOT__walk__116__exp_valid = 0;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__walk__116__exp_ppn;
    __Vtask_tb_page_table_walker__DOT__walk__116__exp_ppn = 0;
    std::string __Vtask_tb_page_table_walker__DOT__walk__116__tag;
    IData/*31:0*/ __Vtask_tb_page_table_walker__DOT__walk__116__n;
    __Vtask_tb_page_table_walker__DOT__walk__116__n = 0;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__117__cond;
    __Vtask_tb_page_table_walker__DOT__check__117__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__117__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__118__cond;
    __Vtask_tb_page_table_walker__DOT__check__118__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__118__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__119__cond;
    __Vtask_tb_page_table_walker__DOT__check__119__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__119__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__120__cond;
    __Vtask_tb_page_table_walker__DOT__check__120__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__120__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__121__cond;
    __Vtask_tb_page_table_walker__DOT__check__121__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__121__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__122__cond;
    __Vtask_tb_page_table_walker__DOT__check__122__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__122__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__123__cond;
    __Vtask_tb_page_table_walker__DOT__check__123__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__123__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__124__cond;
    __Vtask_tb_page_table_walker__DOT__check__124__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__124__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__125__cond;
    __Vtask_tb_page_table_walker__DOT__check__125__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__125__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__126__cond;
    __Vtask_tb_page_table_walker__DOT__check__126__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__126__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__127__cond;
    __Vtask_tb_page_table_walker__DOT__check__127__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__127__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__128__cond;
    __Vtask_tb_page_table_walker__DOT__check__128__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__128__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__129__cond;
    __Vtask_tb_page_table_walker__DOT__check__129__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__129__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__130__cond;
    __Vtask_tb_page_table_walker__DOT__check__130__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__130__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__131__cond;
    __Vtask_tb_page_table_walker__DOT__check__131__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__131__msg;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__walk__132__v;
    __Vtask_tb_page_table_walker__DOT__walk__132__v = 0;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__walk__132__exp_valid;
    __Vtask_tb_page_table_walker__DOT__walk__132__exp_valid = 0;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__walk__132__exp_ppn;
    __Vtask_tb_page_table_walker__DOT__walk__132__exp_ppn = 0;
    std::string __Vtask_tb_page_table_walker__DOT__walk__132__tag;
    IData/*31:0*/ __Vtask_tb_page_table_walker__DOT__walk__132__n;
    __Vtask_tb_page_table_walker__DOT__walk__132__n = 0;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__133__cond;
    __Vtask_tb_page_table_walker__DOT__check__133__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__133__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__134__cond;
    __Vtask_tb_page_table_walker__DOT__check__134__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__134__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__135__cond;
    __Vtask_tb_page_table_walker__DOT__check__135__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__135__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__136__cond;
    __Vtask_tb_page_table_walker__DOT__check__136__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__136__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__137__cond;
    __Vtask_tb_page_table_walker__DOT__check__137__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__137__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__138__cond;
    __Vtask_tb_page_table_walker__DOT__check__138__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__138__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__139__cond;
    __Vtask_tb_page_table_walker__DOT__check__139__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__139__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__140__cond;
    __Vtask_tb_page_table_walker__DOT__check__140__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__140__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__141__cond;
    __Vtask_tb_page_table_walker__DOT__check__141__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__141__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__142__cond;
    __Vtask_tb_page_table_walker__DOT__check__142__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__142__msg;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__walk__143__v;
    __Vtask_tb_page_table_walker__DOT__walk__143__v = 0;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__walk__143__exp_valid;
    __Vtask_tb_page_table_walker__DOT__walk__143__exp_valid = 0;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__walk__143__exp_ppn;
    __Vtask_tb_page_table_walker__DOT__walk__143__exp_ppn = 0;
    std::string __Vtask_tb_page_table_walker__DOT__walk__143__tag;
    IData/*31:0*/ __Vtask_tb_page_table_walker__DOT__walk__143__n;
    __Vtask_tb_page_table_walker__DOT__walk__143__n = 0;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__144__cond;
    __Vtask_tb_page_table_walker__DOT__check__144__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__144__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__145__cond;
    __Vtask_tb_page_table_walker__DOT__check__145__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__145__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__146__cond;
    __Vtask_tb_page_table_walker__DOT__check__146__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__146__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__147__cond;
    __Vtask_tb_page_table_walker__DOT__check__147__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__147__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__148__cond;
    __Vtask_tb_page_table_walker__DOT__check__148__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__148__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__149__cond;
    __Vtask_tb_page_table_walker__DOT__check__149__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__149__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__150__cond;
    __Vtask_tb_page_table_walker__DOT__check__150__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__150__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__151__cond;
    __Vtask_tb_page_table_walker__DOT__check__151__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__151__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__152__cond;
    __Vtask_tb_page_table_walker__DOT__check__152__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__152__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__153__cond;
    __Vtask_tb_page_table_walker__DOT__check__153__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__153__msg;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__walk__154__v;
    __Vtask_tb_page_table_walker__DOT__walk__154__v = 0;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__walk__154__exp_valid;
    __Vtask_tb_page_table_walker__DOT__walk__154__exp_valid = 0;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__walk__154__exp_ppn;
    __Vtask_tb_page_table_walker__DOT__walk__154__exp_ppn = 0;
    std::string __Vtask_tb_page_table_walker__DOT__walk__154__tag;
    IData/*31:0*/ __Vtask_tb_page_table_walker__DOT__walk__154__n;
    __Vtask_tb_page_table_walker__DOT__walk__154__n = 0;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__155__cond;
    __Vtask_tb_page_table_walker__DOT__check__155__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__155__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__156__cond;
    __Vtask_tb_page_table_walker__DOT__check__156__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__156__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__157__cond;
    __Vtask_tb_page_table_walker__DOT__check__157__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__157__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__158__cond;
    __Vtask_tb_page_table_walker__DOT__check__158__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__158__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__159__cond;
    __Vtask_tb_page_table_walker__DOT__check__159__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__159__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__160__cond;
    __Vtask_tb_page_table_walker__DOT__check__160__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__160__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__161__cond;
    __Vtask_tb_page_table_walker__DOT__check__161__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__161__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__162__cond;
    __Vtask_tb_page_table_walker__DOT__check__162__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__162__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__163__cond;
    __Vtask_tb_page_table_walker__DOT__check__163__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__163__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__164__cond;
    __Vtask_tb_page_table_walker__DOT__check__164__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__164__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__165__cond;
    __Vtask_tb_page_table_walker__DOT__check__165__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__165__msg;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__walk__166__v;
    __Vtask_tb_page_table_walker__DOT__walk__166__v = 0;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__walk__166__exp_valid;
    __Vtask_tb_page_table_walker__DOT__walk__166__exp_valid = 0;
    IData/*19:0*/ __Vtask_tb_page_table_walker__DOT__walk__166__exp_ppn;
    __Vtask_tb_page_table_walker__DOT__walk__166__exp_ppn = 0;
    std::string __Vtask_tb_page_table_walker__DOT__walk__166__tag;
    IData/*31:0*/ __Vtask_tb_page_table_walker__DOT__walk__166__n;
    __Vtask_tb_page_table_walker__DOT__walk__166__n = 0;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__167__cond;
    __Vtask_tb_page_table_walker__DOT__check__167__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__167__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__168__cond;
    __Vtask_tb_page_table_walker__DOT__check__168__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__168__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__169__cond;
    __Vtask_tb_page_table_walker__DOT__check__169__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__169__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__170__cond;
    __Vtask_tb_page_table_walker__DOT__check__170__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__170__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__171__cond;
    __Vtask_tb_page_table_walker__DOT__check__171__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__171__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__172__cond;
    __Vtask_tb_page_table_walker__DOT__check__172__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__172__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__173__cond;
    __Vtask_tb_page_table_walker__DOT__check__173__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__173__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__174__cond;
    __Vtask_tb_page_table_walker__DOT__check__174__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__174__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__175__cond;
    __Vtask_tb_page_table_walker__DOT__check__175__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__175__msg;
    CData/*0:0*/ __Vtask_tb_page_table_walker__DOT__check__176__cond;
    __Vtask_tb_page_table_walker__DOT__check__176__cond = 0;
    std::string __Vtask_tb_page_table_walker__DOT__check__176__msg;
    // Body
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       65);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       65);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_page_table_walker__DOT__check__0__msg = 
        std::string{"reset state"};
    __Vtask_tb_page_table_walker__DOT__check__0__cond 
        = (1U & ((((~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)) 
                   & (~ (IData)(vlSelf->tb_page_table_walker__DOT__done))) 
                  & (~ (IData)(vlSelf->tb_page_table_walker__DOT__pte_valid))) 
                 & (~ (IData)(vlSelf->tb_page_table_walker__DOT__pt_full))));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__0__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__0__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_page_table_walker__DOT__rst_n = 1U;
    __Vtask_tb_page_table_walker__DOT__walk__1__tag = 
        std::string{"empty table -> fault"};
    __Vtask_tb_page_table_walker__DOT__walk__1__exp_ppn = 0U;
    __Vtask_tb_page_table_walker__DOT__walk__1__exp_valid = 0U;
    __Vtask_tb_page_table_walker__DOT__walk__1__v = 5U;
    __Vtask_tb_page_table_walker__DOT__walk__1__n = 0U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_page_table_walker__DOT__check__2__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__1__tag, 
                                            std::string{": must start idle"}));
    __Vtask_tb_page_table_walker__DOT__check__2__cond 
        = (1U & ((~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)) 
                 & (~ (IData)(vlSelf->tb_page_table_walker__DOT__done))));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__2__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__2__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_page_table_walker__DOT__req_vpn = __Vtask_tb_page_table_walker__DOT__walk__1__v;
    vlSelf->tb_page_table_walker__DOT__req_valid = 1U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       46);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__req_valid = 0U;
    __Vtask_tb_page_table_walker__DOT__check__3__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__1__tag, 
                                            std::string{": busy must rise after request"}));
    __Vtask_tb_page_table_walker__DOT__check__3__cond 
        = vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__3__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__3__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    while (((~ (IData)(vlSelf->tb_page_table_walker__DOT__done)) 
            & VL_GTS_III(32, 0x28U, __Vtask_tb_page_table_walker__DOT__walk__1__n))) {
        co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_page_table_walker.clk)", 
                                                           "tb/tb_page_table_walker.sv", 
                                                           50);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_page_table_walker__DOT__walk__1__n 
            = ((IData)(1U) + __Vtask_tb_page_table_walker__DOT__walk__1__n);
    }
    __Vtask_tb_page_table_walker__DOT__check__4__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__1__tag, 
                                            std::string{": walk timed out"}));
    __Vtask_tb_page_table_walker__DOT__check__4__cond 
        = vlSelf->tb_page_table_walker__DOT__done;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__4__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__4__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__5__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__1__tag, 
                                            std::string{": busy must be low when done (FSM back in IDLE)"}));
    __Vtask_tb_page_table_walker__DOT__check__5__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__5__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__5__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__6__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__1__tag, 
                                            std::string{": pte_valid"}));
    __Vtask_tb_page_table_walker__DOT__check__6__cond 
        = ((IData)(vlSelf->tb_page_table_walker__DOT__pte_valid) 
           == (IData)(__Vtask_tb_page_table_walker__DOT__walk__1__exp_valid));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__6__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__6__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    if (__Vtask_tb_page_table_walker__DOT__walk__1__exp_valid) {
        __Vtask_tb_page_table_walker__DOT__check__7__msg 
            = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__1__tag, 
                                                std::string{": wrong PPN"}));
        __Vtask_tb_page_table_walker__DOT__check__7__cond 
            = (vlSelf->tb_page_table_walker__DOT__resp_ppn 
               == __Vtask_tb_page_table_walker__DOT__walk__1__exp_ppn);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__7__cond))))) {
            vlSelf->tb_page_table_walker__DOT__errors 
                = ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
            VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__7__msg),
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
    } else {
        __Vtask_tb_page_table_walker__DOT__check__8__msg 
            = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__1__tag, 
                                                std::string{": PPN must be 0 on fault"}));
        __Vtask_tb_page_table_walker__DOT__check__8__cond 
            = (0U == vlSelf->tb_page_table_walker__DOT__resp_ppn);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__8__cond))))) {
            vlSelf->tb_page_table_walker__DOT__errors 
                = ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
            VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__8__msg),
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
    }
    __Vtask_tb_page_table_walker__DOT__check__9__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__1__tag, 
                                            std::string{": walk longer than PT_ENTRIES+1 cycles"}));
    __Vtask_tb_page_table_walker__DOT__check__9__cond 
        = VL_GTES_III(32, 8U, __Vtask_tb_page_table_walker__DOT__walk__1__n);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__9__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__9__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       58);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_page_table_walker__DOT__check__10__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__1__tag, 
                                            std::string{": done must be a single-cycle pulse"}));
    __Vtask_tb_page_table_walker__DOT__check__10__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__done)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__10__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__10__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__11__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__1__tag, 
                                            std::string{": must be IDLE after the walk"}));
    __Vtask_tb_page_table_walker__DOT__check__11__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__11__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__11__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__map_write__12__p = 0x456U;
    __Vtask_tb_page_table_walker__DOT__map_write__12__v = 0x123U;
    __Vtask_tb_page_table_walker__DOT__map_write__12__valid = 1U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__map_we = 1U;
    vlSelf->tb_page_table_walker__DOT__map_valid = __Vtask_tb_page_table_walker__DOT__map_write__12__valid;
    vlSelf->tb_page_table_walker__DOT__map_vpn = __Vtask_tb_page_table_walker__DOT__map_write__12__v;
    vlSelf->tb_page_table_walker__DOT__map_ppn = __Vtask_tb_page_table_walker__DOT__map_write__12__p;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       35);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__map_we = 0U;
    vlSelf->tb_page_table_walker__DOT__map_valid = 0U;
    __Vtask_tb_page_table_walker__DOT__map_write__13__p = 0xabcU;
    __Vtask_tb_page_table_walker__DOT__map_write__13__v = 0x789U;
    __Vtask_tb_page_table_walker__DOT__map_write__13__valid = 1U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__map_we = 1U;
    vlSelf->tb_page_table_walker__DOT__map_valid = __Vtask_tb_page_table_walker__DOT__map_write__13__valid;
    vlSelf->tb_page_table_walker__DOT__map_vpn = __Vtask_tb_page_table_walker__DOT__map_write__13__v;
    vlSelf->tb_page_table_walker__DOT__map_ppn = __Vtask_tb_page_table_walker__DOT__map_write__13__p;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       35);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__map_we = 0U;
    vlSelf->tb_page_table_walker__DOT__map_valid = 0U;
    __Vtask_tb_page_table_walker__DOT__walk__14__tag = 
        std::string{"first entry"};
    __Vtask_tb_page_table_walker__DOT__walk__14__exp_ppn = 0x456U;
    __Vtask_tb_page_table_walker__DOT__walk__14__exp_valid = 1U;
    __Vtask_tb_page_table_walker__DOT__walk__14__v = 0x123U;
    __Vtask_tb_page_table_walker__DOT__walk__14__n = 0U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_page_table_walker__DOT__check__15__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__14__tag, 
                                            std::string{": must start idle"}));
    __Vtask_tb_page_table_walker__DOT__check__15__cond 
        = (1U & ((~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)) 
                 & (~ (IData)(vlSelf->tb_page_table_walker__DOT__done))));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__15__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__15__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_page_table_walker__DOT__req_vpn = __Vtask_tb_page_table_walker__DOT__walk__14__v;
    vlSelf->tb_page_table_walker__DOT__req_valid = 1U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       46);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__req_valid = 0U;
    __Vtask_tb_page_table_walker__DOT__check__16__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__14__tag, 
                                            std::string{": busy must rise after request"}));
    __Vtask_tb_page_table_walker__DOT__check__16__cond 
        = vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__16__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__16__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    while (((~ (IData)(vlSelf->tb_page_table_walker__DOT__done)) 
            & VL_GTS_III(32, 0x28U, __Vtask_tb_page_table_walker__DOT__walk__14__n))) {
        co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_page_table_walker.clk)", 
                                                           "tb/tb_page_table_walker.sv", 
                                                           50);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_page_table_walker__DOT__walk__14__n 
            = ((IData)(1U) + __Vtask_tb_page_table_walker__DOT__walk__14__n);
    }
    __Vtask_tb_page_table_walker__DOT__check__17__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__14__tag, 
                                            std::string{": walk timed out"}));
    __Vtask_tb_page_table_walker__DOT__check__17__cond 
        = vlSelf->tb_page_table_walker__DOT__done;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__17__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__17__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__18__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__14__tag, 
                                            std::string{": busy must be low when done (FSM back in IDLE)"}));
    __Vtask_tb_page_table_walker__DOT__check__18__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__18__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__18__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__19__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__14__tag, 
                                            std::string{": pte_valid"}));
    __Vtask_tb_page_table_walker__DOT__check__19__cond 
        = ((IData)(vlSelf->tb_page_table_walker__DOT__pte_valid) 
           == (IData)(__Vtask_tb_page_table_walker__DOT__walk__14__exp_valid));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__19__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__19__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    if (__Vtask_tb_page_table_walker__DOT__walk__14__exp_valid) {
        __Vtask_tb_page_table_walker__DOT__check__20__msg 
            = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__14__tag, 
                                                std::string{": wrong PPN"}));
        __Vtask_tb_page_table_walker__DOT__check__20__cond 
            = (vlSelf->tb_page_table_walker__DOT__resp_ppn 
               == __Vtask_tb_page_table_walker__DOT__walk__14__exp_ppn);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__20__cond))))) {
            vlSelf->tb_page_table_walker__DOT__errors 
                = ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
            VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__20__msg),
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
    } else {
        __Vtask_tb_page_table_walker__DOT__check__21__msg 
            = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__14__tag, 
                                                std::string{": PPN must be 0 on fault"}));
        __Vtask_tb_page_table_walker__DOT__check__21__cond 
            = (0U == vlSelf->tb_page_table_walker__DOT__resp_ppn);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__21__cond))))) {
            vlSelf->tb_page_table_walker__DOT__errors 
                = ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
            VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__21__msg),
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
    }
    __Vtask_tb_page_table_walker__DOT__check__22__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__14__tag, 
                                            std::string{": walk longer than PT_ENTRIES+1 cycles"}));
    __Vtask_tb_page_table_walker__DOT__check__22__cond 
        = VL_GTES_III(32, 8U, __Vtask_tb_page_table_walker__DOT__walk__14__n);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__22__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__22__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       58);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_page_table_walker__DOT__check__23__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__14__tag, 
                                            std::string{": done must be a single-cycle pulse"}));
    __Vtask_tb_page_table_walker__DOT__check__23__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__done)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__23__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__23__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__24__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__14__tag, 
                                            std::string{": must be IDLE after the walk"}));
    __Vtask_tb_page_table_walker__DOT__check__24__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__24__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__24__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__walk__25__tag = 
        std::string{"second entry"};
    __Vtask_tb_page_table_walker__DOT__walk__25__exp_ppn = 0xabcU;
    __Vtask_tb_page_table_walker__DOT__walk__25__exp_valid = 1U;
    __Vtask_tb_page_table_walker__DOT__walk__25__v = 0x789U;
    __Vtask_tb_page_table_walker__DOT__walk__25__n = 0U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_page_table_walker__DOT__check__26__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__25__tag, 
                                            std::string{": must start idle"}));
    __Vtask_tb_page_table_walker__DOT__check__26__cond 
        = (1U & ((~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)) 
                 & (~ (IData)(vlSelf->tb_page_table_walker__DOT__done))));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__26__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__26__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_page_table_walker__DOT__req_vpn = __Vtask_tb_page_table_walker__DOT__walk__25__v;
    vlSelf->tb_page_table_walker__DOT__req_valid = 1U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       46);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__req_valid = 0U;
    __Vtask_tb_page_table_walker__DOT__check__27__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__25__tag, 
                                            std::string{": busy must rise after request"}));
    __Vtask_tb_page_table_walker__DOT__check__27__cond 
        = vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__27__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__27__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    while (((~ (IData)(vlSelf->tb_page_table_walker__DOT__done)) 
            & VL_GTS_III(32, 0x28U, __Vtask_tb_page_table_walker__DOT__walk__25__n))) {
        co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_page_table_walker.clk)", 
                                                           "tb/tb_page_table_walker.sv", 
                                                           50);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_page_table_walker__DOT__walk__25__n 
            = ((IData)(1U) + __Vtask_tb_page_table_walker__DOT__walk__25__n);
    }
    __Vtask_tb_page_table_walker__DOT__check__28__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__25__tag, 
                                            std::string{": walk timed out"}));
    __Vtask_tb_page_table_walker__DOT__check__28__cond 
        = vlSelf->tb_page_table_walker__DOT__done;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__28__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__28__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__29__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__25__tag, 
                                            std::string{": busy must be low when done (FSM back in IDLE)"}));
    __Vtask_tb_page_table_walker__DOT__check__29__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__29__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__29__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__30__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__25__tag, 
                                            std::string{": pte_valid"}));
    __Vtask_tb_page_table_walker__DOT__check__30__cond 
        = ((IData)(vlSelf->tb_page_table_walker__DOT__pte_valid) 
           == (IData)(__Vtask_tb_page_table_walker__DOT__walk__25__exp_valid));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__30__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__30__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    if (__Vtask_tb_page_table_walker__DOT__walk__25__exp_valid) {
        __Vtask_tb_page_table_walker__DOT__check__31__msg 
            = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__25__tag, 
                                                std::string{": wrong PPN"}));
        __Vtask_tb_page_table_walker__DOT__check__31__cond 
            = (vlSelf->tb_page_table_walker__DOT__resp_ppn 
               == __Vtask_tb_page_table_walker__DOT__walk__25__exp_ppn);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__31__cond))))) {
            vlSelf->tb_page_table_walker__DOT__errors 
                = ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
            VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__31__msg),
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
    } else {
        __Vtask_tb_page_table_walker__DOT__check__32__msg 
            = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__25__tag, 
                                                std::string{": PPN must be 0 on fault"}));
        __Vtask_tb_page_table_walker__DOT__check__32__cond 
            = (0U == vlSelf->tb_page_table_walker__DOT__resp_ppn);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__32__cond))))) {
            vlSelf->tb_page_table_walker__DOT__errors 
                = ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
            VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__32__msg),
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
    }
    __Vtask_tb_page_table_walker__DOT__check__33__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__25__tag, 
                                            std::string{": walk longer than PT_ENTRIES+1 cycles"}));
    __Vtask_tb_page_table_walker__DOT__check__33__cond 
        = VL_GTES_III(32, 8U, __Vtask_tb_page_table_walker__DOT__walk__25__n);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__33__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__33__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       58);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_page_table_walker__DOT__check__34__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__25__tag, 
                                            std::string{": done must be a single-cycle pulse"}));
    __Vtask_tb_page_table_walker__DOT__check__34__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__done)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__34__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__34__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__35__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__25__tag, 
                                            std::string{": must be IDLE after the walk"}));
    __Vtask_tb_page_table_walker__DOT__check__35__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__35__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__35__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__walk__36__tag = 
        std::string{"missing mapping"};
    __Vtask_tb_page_table_walker__DOT__walk__36__exp_ppn = 0U;
    __Vtask_tb_page_table_walker__DOT__walk__36__exp_valid = 0U;
    __Vtask_tb_page_table_walker__DOT__walk__36__v = 0xfedU;
    __Vtask_tb_page_table_walker__DOT__walk__36__n = 0U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_page_table_walker__DOT__check__37__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__36__tag, 
                                            std::string{": must start idle"}));
    __Vtask_tb_page_table_walker__DOT__check__37__cond 
        = (1U & ((~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)) 
                 & (~ (IData)(vlSelf->tb_page_table_walker__DOT__done))));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__37__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__37__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_page_table_walker__DOT__req_vpn = __Vtask_tb_page_table_walker__DOT__walk__36__v;
    vlSelf->tb_page_table_walker__DOT__req_valid = 1U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       46);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__req_valid = 0U;
    __Vtask_tb_page_table_walker__DOT__check__38__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__36__tag, 
                                            std::string{": busy must rise after request"}));
    __Vtask_tb_page_table_walker__DOT__check__38__cond 
        = vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__38__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__38__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    while (((~ (IData)(vlSelf->tb_page_table_walker__DOT__done)) 
            & VL_GTS_III(32, 0x28U, __Vtask_tb_page_table_walker__DOT__walk__36__n))) {
        co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_page_table_walker.clk)", 
                                                           "tb/tb_page_table_walker.sv", 
                                                           50);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_page_table_walker__DOT__walk__36__n 
            = ((IData)(1U) + __Vtask_tb_page_table_walker__DOT__walk__36__n);
    }
    __Vtask_tb_page_table_walker__DOT__check__39__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__36__tag, 
                                            std::string{": walk timed out"}));
    __Vtask_tb_page_table_walker__DOT__check__39__cond 
        = vlSelf->tb_page_table_walker__DOT__done;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__39__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__39__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__40__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__36__tag, 
                                            std::string{": busy must be low when done (FSM back in IDLE)"}));
    __Vtask_tb_page_table_walker__DOT__check__40__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__40__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__40__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__41__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__36__tag, 
                                            std::string{": pte_valid"}));
    __Vtask_tb_page_table_walker__DOT__check__41__cond 
        = ((IData)(vlSelf->tb_page_table_walker__DOT__pte_valid) 
           == (IData)(__Vtask_tb_page_table_walker__DOT__walk__36__exp_valid));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__41__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__41__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    if (__Vtask_tb_page_table_walker__DOT__walk__36__exp_valid) {
        __Vtask_tb_page_table_walker__DOT__check__42__msg 
            = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__36__tag, 
                                                std::string{": wrong PPN"}));
        __Vtask_tb_page_table_walker__DOT__check__42__cond 
            = (vlSelf->tb_page_table_walker__DOT__resp_ppn 
               == __Vtask_tb_page_table_walker__DOT__walk__36__exp_ppn);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__42__cond))))) {
            vlSelf->tb_page_table_walker__DOT__errors 
                = ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
            VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__42__msg),
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
    } else {
        __Vtask_tb_page_table_walker__DOT__check__43__msg 
            = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__36__tag, 
                                                std::string{": PPN must be 0 on fault"}));
        __Vtask_tb_page_table_walker__DOT__check__43__cond 
            = (0U == vlSelf->tb_page_table_walker__DOT__resp_ppn);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__43__cond))))) {
            vlSelf->tb_page_table_walker__DOT__errors 
                = ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
            VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__43__msg),
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
    }
    __Vtask_tb_page_table_walker__DOT__check__44__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__36__tag, 
                                            std::string{": walk longer than PT_ENTRIES+1 cycles"}));
    __Vtask_tb_page_table_walker__DOT__check__44__cond 
        = VL_GTES_III(32, 8U, __Vtask_tb_page_table_walker__DOT__walk__36__n);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__44__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__44__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       58);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_page_table_walker__DOT__check__45__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__36__tag, 
                                            std::string{": done must be a single-cycle pulse"}));
    __Vtask_tb_page_table_walker__DOT__check__45__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__done)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__45__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__45__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__46__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__36__tag, 
                                            std::string{": must be IDLE after the walk"}));
    __Vtask_tb_page_table_walker__DOT__check__46__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__46__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__46__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__47__msg = 
        std::string{"no spurious errors"};
    __Vtask_tb_page_table_walker__DOT__check__47__cond 
        = (1U & ((~ (IData)(vlSelf->tb_page_table_walker__DOT__map_full_err)) 
                 & (~ (IData)(vlSelf->tb_page_table_walker__DOT__map_busy_err))));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__47__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__47__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__map_write__48__p = 0x999U;
    __Vtask_tb_page_table_walker__DOT__map_write__48__v = 0x123U;
    __Vtask_tb_page_table_walker__DOT__map_write__48__valid = 1U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__map_we = 1U;
    vlSelf->tb_page_table_walker__DOT__map_valid = __Vtask_tb_page_table_walker__DOT__map_write__48__valid;
    vlSelf->tb_page_table_walker__DOT__map_vpn = __Vtask_tb_page_table_walker__DOT__map_write__48__v;
    vlSelf->tb_page_table_walker__DOT__map_ppn = __Vtask_tb_page_table_walker__DOT__map_write__48__p;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       35);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__map_we = 0U;
    vlSelf->tb_page_table_walker__DOT__map_valid = 0U;
    __Vtask_tb_page_table_walker__DOT__walk__49__tag = 
        std::string{"updated PPN"};
    __Vtask_tb_page_table_walker__DOT__walk__49__exp_ppn = 0x999U;
    __Vtask_tb_page_table_walker__DOT__walk__49__exp_valid = 1U;
    __Vtask_tb_page_table_walker__DOT__walk__49__v = 0x123U;
    __Vtask_tb_page_table_walker__DOT__walk__49__n = 0U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_page_table_walker__DOT__check__50__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__49__tag, 
                                            std::string{": must start idle"}));
    __Vtask_tb_page_table_walker__DOT__check__50__cond 
        = (1U & ((~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)) 
                 & (~ (IData)(vlSelf->tb_page_table_walker__DOT__done))));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__50__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__50__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_page_table_walker__DOT__req_vpn = __Vtask_tb_page_table_walker__DOT__walk__49__v;
    vlSelf->tb_page_table_walker__DOT__req_valid = 1U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       46);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__req_valid = 0U;
    __Vtask_tb_page_table_walker__DOT__check__51__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__49__tag, 
                                            std::string{": busy must rise after request"}));
    __Vtask_tb_page_table_walker__DOT__check__51__cond 
        = vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__51__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__51__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    while (((~ (IData)(vlSelf->tb_page_table_walker__DOT__done)) 
            & VL_GTS_III(32, 0x28U, __Vtask_tb_page_table_walker__DOT__walk__49__n))) {
        co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_page_table_walker.clk)", 
                                                           "tb/tb_page_table_walker.sv", 
                                                           50);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_page_table_walker__DOT__walk__49__n 
            = ((IData)(1U) + __Vtask_tb_page_table_walker__DOT__walk__49__n);
    }
    __Vtask_tb_page_table_walker__DOT__check__52__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__49__tag, 
                                            std::string{": walk timed out"}));
    __Vtask_tb_page_table_walker__DOT__check__52__cond 
        = vlSelf->tb_page_table_walker__DOT__done;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__52__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__52__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__53__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__49__tag, 
                                            std::string{": busy must be low when done (FSM back in IDLE)"}));
    __Vtask_tb_page_table_walker__DOT__check__53__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__53__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__53__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__54__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__49__tag, 
                                            std::string{": pte_valid"}));
    __Vtask_tb_page_table_walker__DOT__check__54__cond 
        = ((IData)(vlSelf->tb_page_table_walker__DOT__pte_valid) 
           == (IData)(__Vtask_tb_page_table_walker__DOT__walk__49__exp_valid));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__54__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__54__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    if (__Vtask_tb_page_table_walker__DOT__walk__49__exp_valid) {
        __Vtask_tb_page_table_walker__DOT__check__55__msg 
            = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__49__tag, 
                                                std::string{": wrong PPN"}));
        __Vtask_tb_page_table_walker__DOT__check__55__cond 
            = (vlSelf->tb_page_table_walker__DOT__resp_ppn 
               == __Vtask_tb_page_table_walker__DOT__walk__49__exp_ppn);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__55__cond))))) {
            vlSelf->tb_page_table_walker__DOT__errors 
                = ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
            VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__55__msg),
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
    } else {
        __Vtask_tb_page_table_walker__DOT__check__56__msg 
            = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__49__tag, 
                                                std::string{": PPN must be 0 on fault"}));
        __Vtask_tb_page_table_walker__DOT__check__56__cond 
            = (0U == vlSelf->tb_page_table_walker__DOT__resp_ppn);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__56__cond))))) {
            vlSelf->tb_page_table_walker__DOT__errors 
                = ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
            VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__56__msg),
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
    }
    __Vtask_tb_page_table_walker__DOT__check__57__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__49__tag, 
                                            std::string{": walk longer than PT_ENTRIES+1 cycles"}));
    __Vtask_tb_page_table_walker__DOT__check__57__cond 
        = VL_GTES_III(32, 8U, __Vtask_tb_page_table_walker__DOT__walk__49__n);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__57__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__57__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       58);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_page_table_walker__DOT__check__58__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__49__tag, 
                                            std::string{": done must be a single-cycle pulse"}));
    __Vtask_tb_page_table_walker__DOT__check__58__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__done)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__58__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__58__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__59__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__49__tag, 
                                            std::string{": must be IDLE after the walk"}));
    __Vtask_tb_page_table_walker__DOT__check__59__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__59__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__59__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__map_write__60__p = 0x2000U;
    __Vtask_tb_page_table_walker__DOT__map_write__60__v = 0x1000U;
    __Vtask_tb_page_table_walker__DOT__map_write__60__valid = 1U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__map_we = 1U;
    vlSelf->tb_page_table_walker__DOT__map_valid = __Vtask_tb_page_table_walker__DOT__map_write__60__valid;
    vlSelf->tb_page_table_walker__DOT__map_vpn = __Vtask_tb_page_table_walker__DOT__map_write__60__v;
    vlSelf->tb_page_table_walker__DOT__map_ppn = __Vtask_tb_page_table_walker__DOT__map_write__60__p;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       35);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__map_we = 0U;
    vlSelf->tb_page_table_walker__DOT__map_valid = 0U;
    vlSelf->tb_page_table_walker__DOT__unnamedblk1__DOT__i = 1U;
    __Vtask_tb_page_table_walker__DOT__map_write__60__p = 0x2001U;
    __Vtask_tb_page_table_walker__DOT__map_write__60__v = 0x1001U;
    __Vtask_tb_page_table_walker__DOT__map_write__60__valid = 1U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__map_we = 1U;
    vlSelf->tb_page_table_walker__DOT__map_valid = __Vtask_tb_page_table_walker__DOT__map_write__60__valid;
    vlSelf->tb_page_table_walker__DOT__map_vpn = __Vtask_tb_page_table_walker__DOT__map_write__60__v;
    vlSelf->tb_page_table_walker__DOT__map_ppn = __Vtask_tb_page_table_walker__DOT__map_write__60__p;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       35);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__map_we = 0U;
    vlSelf->tb_page_table_walker__DOT__map_valid = 0U;
    vlSelf->tb_page_table_walker__DOT__unnamedblk1__DOT__i = 2U;
    __Vtask_tb_page_table_walker__DOT__map_write__60__p = 0x2002U;
    __Vtask_tb_page_table_walker__DOT__map_write__60__v = 0x1002U;
    __Vtask_tb_page_table_walker__DOT__map_write__60__valid = 1U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__map_we = 1U;
    vlSelf->tb_page_table_walker__DOT__map_valid = __Vtask_tb_page_table_walker__DOT__map_write__60__valid;
    vlSelf->tb_page_table_walker__DOT__map_vpn = __Vtask_tb_page_table_walker__DOT__map_write__60__v;
    vlSelf->tb_page_table_walker__DOT__map_ppn = __Vtask_tb_page_table_walker__DOT__map_write__60__p;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       35);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__map_we = 0U;
    vlSelf->tb_page_table_walker__DOT__map_valid = 0U;
    vlSelf->tb_page_table_walker__DOT__unnamedblk1__DOT__i = 3U;
    __Vtask_tb_page_table_walker__DOT__map_write__60__p = 0x2003U;
    __Vtask_tb_page_table_walker__DOT__map_write__60__v = 0x1003U;
    __Vtask_tb_page_table_walker__DOT__map_write__60__valid = 1U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__map_we = 1U;
    vlSelf->tb_page_table_walker__DOT__map_valid = __Vtask_tb_page_table_walker__DOT__map_write__60__valid;
    vlSelf->tb_page_table_walker__DOT__map_vpn = __Vtask_tb_page_table_walker__DOT__map_write__60__v;
    vlSelf->tb_page_table_walker__DOT__map_ppn = __Vtask_tb_page_table_walker__DOT__map_write__60__p;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       35);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__map_we = 0U;
    vlSelf->tb_page_table_walker__DOT__map_valid = 0U;
    vlSelf->tb_page_table_walker__DOT__unnamedblk1__DOT__i = 4U;
    __Vtask_tb_page_table_walker__DOT__map_write__60__p = 0x2004U;
    __Vtask_tb_page_table_walker__DOT__map_write__60__v = 0x1004U;
    __Vtask_tb_page_table_walker__DOT__map_write__60__valid = 1U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__map_we = 1U;
    vlSelf->tb_page_table_walker__DOT__map_valid = __Vtask_tb_page_table_walker__DOT__map_write__60__valid;
    vlSelf->tb_page_table_walker__DOT__map_vpn = __Vtask_tb_page_table_walker__DOT__map_write__60__v;
    vlSelf->tb_page_table_walker__DOT__map_ppn = __Vtask_tb_page_table_walker__DOT__map_write__60__p;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       35);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__map_we = 0U;
    vlSelf->tb_page_table_walker__DOT__map_valid = 0U;
    vlSelf->tb_page_table_walker__DOT__unnamedblk1__DOT__i = 5U;
    __Vtask_tb_page_table_walker__DOT__map_write__60__p = 0x2005U;
    __Vtask_tb_page_table_walker__DOT__map_write__60__v = 0x1005U;
    __Vtask_tb_page_table_walker__DOT__map_write__60__valid = 1U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__map_we = 1U;
    vlSelf->tb_page_table_walker__DOT__map_valid = __Vtask_tb_page_table_walker__DOT__map_write__60__valid;
    vlSelf->tb_page_table_walker__DOT__map_vpn = __Vtask_tb_page_table_walker__DOT__map_write__60__v;
    vlSelf->tb_page_table_walker__DOT__map_ppn = __Vtask_tb_page_table_walker__DOT__map_write__60__p;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       35);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__map_we = 0U;
    vlSelf->tb_page_table_walker__DOT__map_valid = 0U;
    vlSelf->tb_page_table_walker__DOT__unnamedblk1__DOT__i = 6U;
    __Vtask_tb_page_table_walker__DOT__check__61__msg = 
        std::string{"table full after 8 distinct VPNs"};
    __Vtask_tb_page_table_walker__DOT__check__61__cond 
        = vlSelf->tb_page_table_walker__DOT__pt_full;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__61__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__61__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__62__msg = 
        std::string{"update must not have used an extra entry"};
    __Vtask_tb_page_table_walker__DOT__check__62__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__map_full_err)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__62__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__62__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__walk__63__tag = 
        std::string{"last (8th) entry"};
    __Vtask_tb_page_table_walker__DOT__walk__63__exp_ppn = 0x2005U;
    __Vtask_tb_page_table_walker__DOT__walk__63__exp_valid = 1U;
    __Vtask_tb_page_table_walker__DOT__walk__63__v = 0x1005U;
    __Vtask_tb_page_table_walker__DOT__walk__63__n = 0U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_page_table_walker__DOT__check__64__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__63__tag, 
                                            std::string{": must start idle"}));
    __Vtask_tb_page_table_walker__DOT__check__64__cond 
        = (1U & ((~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)) 
                 & (~ (IData)(vlSelf->tb_page_table_walker__DOT__done))));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__64__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__64__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_page_table_walker__DOT__req_vpn = __Vtask_tb_page_table_walker__DOT__walk__63__v;
    vlSelf->tb_page_table_walker__DOT__req_valid = 1U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       46);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__req_valid = 0U;
    __Vtask_tb_page_table_walker__DOT__check__65__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__63__tag, 
                                            std::string{": busy must rise after request"}));
    __Vtask_tb_page_table_walker__DOT__check__65__cond 
        = vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__65__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__65__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    while (((~ (IData)(vlSelf->tb_page_table_walker__DOT__done)) 
            & VL_GTS_III(32, 0x28U, __Vtask_tb_page_table_walker__DOT__walk__63__n))) {
        co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_page_table_walker.clk)", 
                                                           "tb/tb_page_table_walker.sv", 
                                                           50);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_page_table_walker__DOT__walk__63__n 
            = ((IData)(1U) + __Vtask_tb_page_table_walker__DOT__walk__63__n);
    }
    __Vtask_tb_page_table_walker__DOT__check__66__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__63__tag, 
                                            std::string{": walk timed out"}));
    __Vtask_tb_page_table_walker__DOT__check__66__cond 
        = vlSelf->tb_page_table_walker__DOT__done;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__66__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__66__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__67__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__63__tag, 
                                            std::string{": busy must be low when done (FSM back in IDLE)"}));
    __Vtask_tb_page_table_walker__DOT__check__67__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__67__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__67__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__68__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__63__tag, 
                                            std::string{": pte_valid"}));
    __Vtask_tb_page_table_walker__DOT__check__68__cond 
        = ((IData)(vlSelf->tb_page_table_walker__DOT__pte_valid) 
           == (IData)(__Vtask_tb_page_table_walker__DOT__walk__63__exp_valid));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__68__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__68__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    if (__Vtask_tb_page_table_walker__DOT__walk__63__exp_valid) {
        __Vtask_tb_page_table_walker__DOT__check__69__msg 
            = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__63__tag, 
                                                std::string{": wrong PPN"}));
        __Vtask_tb_page_table_walker__DOT__check__69__cond 
            = (vlSelf->tb_page_table_walker__DOT__resp_ppn 
               == __Vtask_tb_page_table_walker__DOT__walk__63__exp_ppn);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__69__cond))))) {
            vlSelf->tb_page_table_walker__DOT__errors 
                = ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
            VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__69__msg),
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
    } else {
        __Vtask_tb_page_table_walker__DOT__check__70__msg 
            = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__63__tag, 
                                                std::string{": PPN must be 0 on fault"}));
        __Vtask_tb_page_table_walker__DOT__check__70__cond 
            = (0U == vlSelf->tb_page_table_walker__DOT__resp_ppn);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__70__cond))))) {
            vlSelf->tb_page_table_walker__DOT__errors 
                = ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
            VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__70__msg),
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
    }
    __Vtask_tb_page_table_walker__DOT__check__71__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__63__tag, 
                                            std::string{": walk longer than PT_ENTRIES+1 cycles"}));
    __Vtask_tb_page_table_walker__DOT__check__71__cond 
        = VL_GTES_III(32, 8U, __Vtask_tb_page_table_walker__DOT__walk__63__n);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__71__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__71__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       58);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_page_table_walker__DOT__check__72__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__63__tag, 
                                            std::string{": done must be a single-cycle pulse"}));
    __Vtask_tb_page_table_walker__DOT__check__72__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__done)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__72__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__72__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__73__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__63__tag, 
                                            std::string{": must be IDLE after the walk"}));
    __Vtask_tb_page_table_walker__DOT__check__73__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__73__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__73__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       90);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__map_we = 1U;
    vlSelf->tb_page_table_walker__DOT__map_valid = 1U;
    vlSelf->tb_page_table_walker__DOT__map_vpn = 0x3333U;
    vlSelf->tb_page_table_walker__DOT__map_ppn = 0x4444U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       92);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__map_we = 0U;
    __Vtask_tb_page_table_walker__DOT__check__74__msg = 
        std::string{"full table must pulse map_full_err"};
    __Vtask_tb_page_table_walker__DOT__check__74__cond 
        = vlSelf->tb_page_table_walker__DOT__map_full_err;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__74__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__74__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       95);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_page_table_walker__DOT__check__75__msg = 
        std::string{"map_full_err is a 1-cycle pulse"};
    __Vtask_tb_page_table_walker__DOT__check__75__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__map_full_err)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__75__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__75__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__walk__76__tag = 
        std::string{"rejected mapping is not present"};
    __Vtask_tb_page_table_walker__DOT__walk__76__exp_ppn = 0U;
    __Vtask_tb_page_table_walker__DOT__walk__76__exp_valid = 0U;
    __Vtask_tb_page_table_walker__DOT__walk__76__v = 0x3333U;
    __Vtask_tb_page_table_walker__DOT__walk__76__n = 0U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_page_table_walker__DOT__check__77__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__76__tag, 
                                            std::string{": must start idle"}));
    __Vtask_tb_page_table_walker__DOT__check__77__cond 
        = (1U & ((~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)) 
                 & (~ (IData)(vlSelf->tb_page_table_walker__DOT__done))));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__77__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__77__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_page_table_walker__DOT__req_vpn = __Vtask_tb_page_table_walker__DOT__walk__76__v;
    vlSelf->tb_page_table_walker__DOT__req_valid = 1U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       46);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__req_valid = 0U;
    __Vtask_tb_page_table_walker__DOT__check__78__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__76__tag, 
                                            std::string{": busy must rise after request"}));
    __Vtask_tb_page_table_walker__DOT__check__78__cond 
        = vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__78__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__78__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    while (((~ (IData)(vlSelf->tb_page_table_walker__DOT__done)) 
            & VL_GTS_III(32, 0x28U, __Vtask_tb_page_table_walker__DOT__walk__76__n))) {
        co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_page_table_walker.clk)", 
                                                           "tb/tb_page_table_walker.sv", 
                                                           50);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_page_table_walker__DOT__walk__76__n 
            = ((IData)(1U) + __Vtask_tb_page_table_walker__DOT__walk__76__n);
    }
    __Vtask_tb_page_table_walker__DOT__check__79__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__76__tag, 
                                            std::string{": walk timed out"}));
    __Vtask_tb_page_table_walker__DOT__check__79__cond 
        = vlSelf->tb_page_table_walker__DOT__done;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__79__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__79__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__80__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__76__tag, 
                                            std::string{": busy must be low when done (FSM back in IDLE)"}));
    __Vtask_tb_page_table_walker__DOT__check__80__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__80__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__80__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__81__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__76__tag, 
                                            std::string{": pte_valid"}));
    __Vtask_tb_page_table_walker__DOT__check__81__cond 
        = ((IData)(vlSelf->tb_page_table_walker__DOT__pte_valid) 
           == (IData)(__Vtask_tb_page_table_walker__DOT__walk__76__exp_valid));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__81__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__81__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    if (__Vtask_tb_page_table_walker__DOT__walk__76__exp_valid) {
        __Vtask_tb_page_table_walker__DOT__check__82__msg 
            = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__76__tag, 
                                                std::string{": wrong PPN"}));
        __Vtask_tb_page_table_walker__DOT__check__82__cond 
            = (vlSelf->tb_page_table_walker__DOT__resp_ppn 
               == __Vtask_tb_page_table_walker__DOT__walk__76__exp_ppn);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__82__cond))))) {
            vlSelf->tb_page_table_walker__DOT__errors 
                = ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
            VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__82__msg),
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
    } else {
        __Vtask_tb_page_table_walker__DOT__check__83__msg 
            = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__76__tag, 
                                                std::string{": PPN must be 0 on fault"}));
        __Vtask_tb_page_table_walker__DOT__check__83__cond 
            = (0U == vlSelf->tb_page_table_walker__DOT__resp_ppn);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__83__cond))))) {
            vlSelf->tb_page_table_walker__DOT__errors 
                = ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
            VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__83__msg),
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
    }
    __Vtask_tb_page_table_walker__DOT__check__84__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__76__tag, 
                                            std::string{": walk longer than PT_ENTRIES+1 cycles"}));
    __Vtask_tb_page_table_walker__DOT__check__84__cond 
        = VL_GTES_III(32, 8U, __Vtask_tb_page_table_walker__DOT__walk__76__n);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__84__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__84__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       58);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_page_table_walker__DOT__check__85__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__76__tag, 
                                            std::string{": done must be a single-cycle pulse"}));
    __Vtask_tb_page_table_walker__DOT__check__85__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__done)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__85__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__85__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__86__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__76__tag, 
                                            std::string{": must be IDLE after the walk"}));
    __Vtask_tb_page_table_walker__DOT__check__86__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__86__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__86__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__map_write__87__p = 0x7777U;
    __Vtask_tb_page_table_walker__DOT__map_write__87__v = 0x1005U;
    __Vtask_tb_page_table_walker__DOT__map_write__87__valid = 1U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__map_we = 1U;
    vlSelf->tb_page_table_walker__DOT__map_valid = __Vtask_tb_page_table_walker__DOT__map_write__87__valid;
    vlSelf->tb_page_table_walker__DOT__map_vpn = __Vtask_tb_page_table_walker__DOT__map_write__87__v;
    vlSelf->tb_page_table_walker__DOT__map_ppn = __Vtask_tb_page_table_walker__DOT__map_write__87__p;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       35);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__map_we = 0U;
    vlSelf->tb_page_table_walker__DOT__map_valid = 0U;
    __Vtask_tb_page_table_walker__DOT__check__88__msg = 
        std::string{"update in full table is not an error"};
    __Vtask_tb_page_table_walker__DOT__check__88__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__map_full_err)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__88__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__88__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__walk__89__tag = 
        std::string{"update in full table"};
    __Vtask_tb_page_table_walker__DOT__walk__89__exp_ppn = 0x7777U;
    __Vtask_tb_page_table_walker__DOT__walk__89__exp_valid = 1U;
    __Vtask_tb_page_table_walker__DOT__walk__89__v = 0x1005U;
    __Vtask_tb_page_table_walker__DOT__walk__89__n = 0U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_page_table_walker__DOT__check__90__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__89__tag, 
                                            std::string{": must start idle"}));
    __Vtask_tb_page_table_walker__DOT__check__90__cond 
        = (1U & ((~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)) 
                 & (~ (IData)(vlSelf->tb_page_table_walker__DOT__done))));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__90__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__90__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_page_table_walker__DOT__req_vpn = __Vtask_tb_page_table_walker__DOT__walk__89__v;
    vlSelf->tb_page_table_walker__DOT__req_valid = 1U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       46);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__req_valid = 0U;
    __Vtask_tb_page_table_walker__DOT__check__91__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__89__tag, 
                                            std::string{": busy must rise after request"}));
    __Vtask_tb_page_table_walker__DOT__check__91__cond 
        = vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__91__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__91__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    while (((~ (IData)(vlSelf->tb_page_table_walker__DOT__done)) 
            & VL_GTS_III(32, 0x28U, __Vtask_tb_page_table_walker__DOT__walk__89__n))) {
        co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_page_table_walker.clk)", 
                                                           "tb/tb_page_table_walker.sv", 
                                                           50);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_page_table_walker__DOT__walk__89__n 
            = ((IData)(1U) + __Vtask_tb_page_table_walker__DOT__walk__89__n);
    }
    __Vtask_tb_page_table_walker__DOT__check__92__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__89__tag, 
                                            std::string{": walk timed out"}));
    __Vtask_tb_page_table_walker__DOT__check__92__cond 
        = vlSelf->tb_page_table_walker__DOT__done;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__92__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__92__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__93__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__89__tag, 
                                            std::string{": busy must be low when done (FSM back in IDLE)"}));
    __Vtask_tb_page_table_walker__DOT__check__93__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__93__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__93__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__94__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__89__tag, 
                                            std::string{": pte_valid"}));
    __Vtask_tb_page_table_walker__DOT__check__94__cond 
        = ((IData)(vlSelf->tb_page_table_walker__DOT__pte_valid) 
           == (IData)(__Vtask_tb_page_table_walker__DOT__walk__89__exp_valid));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__94__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__94__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    if (__Vtask_tb_page_table_walker__DOT__walk__89__exp_valid) {
        __Vtask_tb_page_table_walker__DOT__check__95__msg 
            = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__89__tag, 
                                                std::string{": wrong PPN"}));
        __Vtask_tb_page_table_walker__DOT__check__95__cond 
            = (vlSelf->tb_page_table_walker__DOT__resp_ppn 
               == __Vtask_tb_page_table_walker__DOT__walk__89__exp_ppn);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__95__cond))))) {
            vlSelf->tb_page_table_walker__DOT__errors 
                = ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
            VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__95__msg),
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
    } else {
        __Vtask_tb_page_table_walker__DOT__check__96__msg 
            = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__89__tag, 
                                                std::string{": PPN must be 0 on fault"}));
        __Vtask_tb_page_table_walker__DOT__check__96__cond 
            = (0U == vlSelf->tb_page_table_walker__DOT__resp_ppn);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__96__cond))))) {
            vlSelf->tb_page_table_walker__DOT__errors 
                = ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
            VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__96__msg),
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
    }
    __Vtask_tb_page_table_walker__DOT__check__97__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__89__tag, 
                                            std::string{": walk longer than PT_ENTRIES+1 cycles"}));
    __Vtask_tb_page_table_walker__DOT__check__97__cond 
        = VL_GTES_III(32, 8U, __Vtask_tb_page_table_walker__DOT__walk__89__n);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__97__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__97__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       58);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_page_table_walker__DOT__check__98__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__89__tag, 
                                            std::string{": done must be a single-cycle pulse"}));
    __Vtask_tb_page_table_walker__DOT__check__98__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__done)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__98__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__98__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__99__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__89__tag, 
                                            std::string{": must be IDLE after the walk"}));
    __Vtask_tb_page_table_walker__DOT__check__99__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__99__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__99__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__map_write__100__p = 0U;
    __Vtask_tb_page_table_walker__DOT__map_write__100__v = 0x1001U;
    __Vtask_tb_page_table_walker__DOT__map_write__100__valid = 0U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__map_we = 1U;
    vlSelf->tb_page_table_walker__DOT__map_valid = __Vtask_tb_page_table_walker__DOT__map_write__100__valid;
    vlSelf->tb_page_table_walker__DOT__map_vpn = __Vtask_tb_page_table_walker__DOT__map_write__100__v;
    vlSelf->tb_page_table_walker__DOT__map_ppn = __Vtask_tb_page_table_walker__DOT__map_write__100__p;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       35);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__map_we = 0U;
    vlSelf->tb_page_table_walker__DOT__map_valid = 0U;
    __Vtask_tb_page_table_walker__DOT__check__101__msg = 
        std::string{"pt_full drops after removal"};
    __Vtask_tb_page_table_walker__DOT__check__101__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__pt_full)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__101__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__101__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__walk__102__tag = 
        std::string{"removed mapping faults"};
    __Vtask_tb_page_table_walker__DOT__walk__102__exp_ppn = 0U;
    __Vtask_tb_page_table_walker__DOT__walk__102__exp_valid = 0U;
    __Vtask_tb_page_table_walker__DOT__walk__102__v = 0x1001U;
    __Vtask_tb_page_table_walker__DOT__walk__102__n = 0U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_page_table_walker__DOT__check__103__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__102__tag, 
                                            std::string{": must start idle"}));
    __Vtask_tb_page_table_walker__DOT__check__103__cond 
        = (1U & ((~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)) 
                 & (~ (IData)(vlSelf->tb_page_table_walker__DOT__done))));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__103__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__103__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_page_table_walker__DOT__req_vpn = __Vtask_tb_page_table_walker__DOT__walk__102__v;
    vlSelf->tb_page_table_walker__DOT__req_valid = 1U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       46);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__req_valid = 0U;
    __Vtask_tb_page_table_walker__DOT__check__104__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__102__tag, 
                                            std::string{": busy must rise after request"}));
    __Vtask_tb_page_table_walker__DOT__check__104__cond 
        = vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__104__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__104__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    while (((~ (IData)(vlSelf->tb_page_table_walker__DOT__done)) 
            & VL_GTS_III(32, 0x28U, __Vtask_tb_page_table_walker__DOT__walk__102__n))) {
        co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_page_table_walker.clk)", 
                                                           "tb/tb_page_table_walker.sv", 
                                                           50);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_page_table_walker__DOT__walk__102__n 
            = ((IData)(1U) + __Vtask_tb_page_table_walker__DOT__walk__102__n);
    }
    __Vtask_tb_page_table_walker__DOT__check__105__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__102__tag, 
                                            std::string{": walk timed out"}));
    __Vtask_tb_page_table_walker__DOT__check__105__cond 
        = vlSelf->tb_page_table_walker__DOT__done;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__105__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__105__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__106__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__102__tag, 
                                            std::string{": busy must be low when done (FSM back in IDLE)"}));
    __Vtask_tb_page_table_walker__DOT__check__106__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__106__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__106__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__107__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__102__tag, 
                                            std::string{": pte_valid"}));
    __Vtask_tb_page_table_walker__DOT__check__107__cond 
        = ((IData)(vlSelf->tb_page_table_walker__DOT__pte_valid) 
           == (IData)(__Vtask_tb_page_table_walker__DOT__walk__102__exp_valid));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__107__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__107__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    if (__Vtask_tb_page_table_walker__DOT__walk__102__exp_valid) {
        __Vtask_tb_page_table_walker__DOT__check__108__msg 
            = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__102__tag, 
                                                std::string{": wrong PPN"}));
        __Vtask_tb_page_table_walker__DOT__check__108__cond 
            = (vlSelf->tb_page_table_walker__DOT__resp_ppn 
               == __Vtask_tb_page_table_walker__DOT__walk__102__exp_ppn);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__108__cond))))) {
            vlSelf->tb_page_table_walker__DOT__errors 
                = ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
            VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__108__msg),
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
    } else {
        __Vtask_tb_page_table_walker__DOT__check__109__msg 
            = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__102__tag, 
                                                std::string{": PPN must be 0 on fault"}));
        __Vtask_tb_page_table_walker__DOT__check__109__cond 
            = (0U == vlSelf->tb_page_table_walker__DOT__resp_ppn);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__109__cond))))) {
            vlSelf->tb_page_table_walker__DOT__errors 
                = ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
            VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__109__msg),
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
    }
    __Vtask_tb_page_table_walker__DOT__check__110__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__102__tag, 
                                            std::string{": walk longer than PT_ENTRIES+1 cycles"}));
    __Vtask_tb_page_table_walker__DOT__check__110__cond 
        = VL_GTES_III(32, 8U, __Vtask_tb_page_table_walker__DOT__walk__102__n);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__110__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__110__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       58);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_page_table_walker__DOT__check__111__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__102__tag, 
                                            std::string{": done must be a single-cycle pulse"}));
    __Vtask_tb_page_table_walker__DOT__check__111__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__done)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__111__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__111__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__112__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__102__tag, 
                                            std::string{": must be IDLE after the walk"}));
    __Vtask_tb_page_table_walker__DOT__check__112__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__112__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__112__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__map_write__113__p = 0U;
    __Vtask_tb_page_table_walker__DOT__map_write__113__v = 0xabcdeU;
    __Vtask_tb_page_table_walker__DOT__map_write__113__valid = 0U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__map_we = 1U;
    vlSelf->tb_page_table_walker__DOT__map_valid = __Vtask_tb_page_table_walker__DOT__map_write__113__valid;
    vlSelf->tb_page_table_walker__DOT__map_vpn = __Vtask_tb_page_table_walker__DOT__map_write__113__v;
    vlSelf->tb_page_table_walker__DOT__map_ppn = __Vtask_tb_page_table_walker__DOT__map_write__113__p;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       35);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__map_we = 0U;
    vlSelf->tb_page_table_walker__DOT__map_valid = 0U;
    __Vtask_tb_page_table_walker__DOT__check__114__msg = 
        std::string{"removing absent VPN is not an error"};
    __Vtask_tb_page_table_walker__DOT__check__114__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__map_full_err)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__114__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__114__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__map_write__115__p = 0x4444U;
    __Vtask_tb_page_table_walker__DOT__map_write__115__v = 0x3333U;
    __Vtask_tb_page_table_walker__DOT__map_write__115__valid = 1U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       33);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__map_we = 1U;
    vlSelf->tb_page_table_walker__DOT__map_valid = __Vtask_tb_page_table_walker__DOT__map_write__115__valid;
    vlSelf->tb_page_table_walker__DOT__map_vpn = __Vtask_tb_page_table_walker__DOT__map_write__115__v;
    vlSelf->tb_page_table_walker__DOT__map_ppn = __Vtask_tb_page_table_walker__DOT__map_write__115__p;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       35);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__map_we = 0U;
    vlSelf->tb_page_table_walker__DOT__map_valid = 0U;
    __Vtask_tb_page_table_walker__DOT__walk__116__tag = 
        std::string{"freed slot reused"};
    __Vtask_tb_page_table_walker__DOT__walk__116__exp_ppn = 0x4444U;
    __Vtask_tb_page_table_walker__DOT__walk__116__exp_valid = 1U;
    __Vtask_tb_page_table_walker__DOT__walk__116__v = 0x3333U;
    __Vtask_tb_page_table_walker__DOT__walk__116__n = 0U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_page_table_walker__DOT__check__117__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__116__tag, 
                                            std::string{": must start idle"}));
    __Vtask_tb_page_table_walker__DOT__check__117__cond 
        = (1U & ((~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)) 
                 & (~ (IData)(vlSelf->tb_page_table_walker__DOT__done))));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__117__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__117__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_page_table_walker__DOT__req_vpn = __Vtask_tb_page_table_walker__DOT__walk__116__v;
    vlSelf->tb_page_table_walker__DOT__req_valid = 1U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       46);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__req_valid = 0U;
    __Vtask_tb_page_table_walker__DOT__check__118__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__116__tag, 
                                            std::string{": busy must rise after request"}));
    __Vtask_tb_page_table_walker__DOT__check__118__cond 
        = vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__118__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__118__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    while (((~ (IData)(vlSelf->tb_page_table_walker__DOT__done)) 
            & VL_GTS_III(32, 0x28U, __Vtask_tb_page_table_walker__DOT__walk__116__n))) {
        co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_page_table_walker.clk)", 
                                                           "tb/tb_page_table_walker.sv", 
                                                           50);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_page_table_walker__DOT__walk__116__n 
            = ((IData)(1U) + __Vtask_tb_page_table_walker__DOT__walk__116__n);
    }
    __Vtask_tb_page_table_walker__DOT__check__119__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__116__tag, 
                                            std::string{": walk timed out"}));
    __Vtask_tb_page_table_walker__DOT__check__119__cond 
        = vlSelf->tb_page_table_walker__DOT__done;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__119__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__119__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__120__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__116__tag, 
                                            std::string{": busy must be low when done (FSM back in IDLE)"}));
    __Vtask_tb_page_table_walker__DOT__check__120__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__120__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__120__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__121__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__116__tag, 
                                            std::string{": pte_valid"}));
    __Vtask_tb_page_table_walker__DOT__check__121__cond 
        = ((IData)(vlSelf->tb_page_table_walker__DOT__pte_valid) 
           == (IData)(__Vtask_tb_page_table_walker__DOT__walk__116__exp_valid));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__121__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__121__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    if (__Vtask_tb_page_table_walker__DOT__walk__116__exp_valid) {
        __Vtask_tb_page_table_walker__DOT__check__122__msg 
            = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__116__tag, 
                                                std::string{": wrong PPN"}));
        __Vtask_tb_page_table_walker__DOT__check__122__cond 
            = (vlSelf->tb_page_table_walker__DOT__resp_ppn 
               == __Vtask_tb_page_table_walker__DOT__walk__116__exp_ppn);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__122__cond))))) {
            vlSelf->tb_page_table_walker__DOT__errors 
                = ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
            VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__122__msg),
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
    } else {
        __Vtask_tb_page_table_walker__DOT__check__123__msg 
            = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__116__tag, 
                                                std::string{": PPN must be 0 on fault"}));
        __Vtask_tb_page_table_walker__DOT__check__123__cond 
            = (0U == vlSelf->tb_page_table_walker__DOT__resp_ppn);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__123__cond))))) {
            vlSelf->tb_page_table_walker__DOT__errors 
                = ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
            VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__123__msg),
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
    }
    __Vtask_tb_page_table_walker__DOT__check__124__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__116__tag, 
                                            std::string{": walk longer than PT_ENTRIES+1 cycles"}));
    __Vtask_tb_page_table_walker__DOT__check__124__cond 
        = VL_GTES_III(32, 8U, __Vtask_tb_page_table_walker__DOT__walk__116__n);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__124__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__124__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       58);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_page_table_walker__DOT__check__125__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__116__tag, 
                                            std::string{": done must be a single-cycle pulse"}));
    __Vtask_tb_page_table_walker__DOT__check__125__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__done)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__125__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__125__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__126__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__116__tag, 
                                            std::string{": must be IDLE after the walk"}));
    __Vtask_tb_page_table_walker__DOT__check__126__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__126__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__126__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__127__msg = 
        std::string{"full again"};
    __Vtask_tb_page_table_walker__DOT__check__127__cond 
        = vlSelf->tb_page_table_walker__DOT__pt_full;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__127__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__127__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       114);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__req_vpn = 0x1000U;
    vlSelf->tb_page_table_walker__DOT__req_valid = 1U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       116);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__req_valid = 0U;
    __Vtask_tb_page_table_walker__DOT__check__128__msg = 
        std::string{"walking"};
    __Vtask_tb_page_table_walker__DOT__check__128__cond 
        = vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__128__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__128__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_page_table_walker__DOT__map_we = 1U;
    vlSelf->tb_page_table_walker__DOT__map_valid = 1U;
    vlSelf->tb_page_table_walker__DOT__map_vpn = 0x1000U;
    vlSelf->tb_page_table_walker__DOT__map_ppn = 0xdead0U;
    vlSelf->tb_page_table_walker__DOT__req_vpn = 0x3333U;
    vlSelf->tb_page_table_walker__DOT__req_valid = 1U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       121);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__map_we = 0U;
    vlSelf->tb_page_table_walker__DOT__req_valid = 0U;
    __Vtask_tb_page_table_walker__DOT__check__129__msg = 
        std::string{"map write during walk must pulse map_busy_err"};
    __Vtask_tb_page_table_walker__DOT__check__129__cond 
        = vlSelf->tb_page_table_walker__DOT__map_busy_err;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__129__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__129__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_page_table_walker__DOT__unnamedblk2__DOT__n = 0U;
    while (((~ (IData)(vlSelf->tb_page_table_walker__DOT__done)) 
            & VL_GTS_III(32, 0x28U, vlSelf->tb_page_table_walker__DOT__unnamedblk2__DOT__n))) {
        co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_page_table_walker.clk)", 
                                                           "tb/tb_page_table_walker.sv", 
                                                           126);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->tb_page_table_walker__DOT__unnamedblk2__DOT__n 
            = ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__unnamedblk2__DOT__n);
    }
    __Vtask_tb_page_table_walker__DOT__check__130__msg = 
        std::string{"walk result must be the ORIGINAL request / unchanged table"};
    __Vtask_tb_page_table_walker__DOT__check__130__cond 
        = (((IData)(vlSelf->tb_page_table_walker__DOT__done) 
            & (IData)(vlSelf->tb_page_table_walker__DOT__pte_valid)) 
           & (0x2000U == vlSelf->tb_page_table_walker__DOT__resp_ppn));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__130__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__130__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       130);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_page_table_walker__DOT__check__131__msg = 
        std::string{"second (ignored) request left no walk behind"};
    __Vtask_tb_page_table_walker__DOT__check__131__cond 
        = (1U & ((~ (IData)(vlSelf->tb_page_table_walker__DOT__done)) 
                 & (~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q))));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__131__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__131__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__walk__132__tag = 
        std::string{"b2b a"};
    __Vtask_tb_page_table_walker__DOT__walk__132__exp_ppn = 0x2002U;
    __Vtask_tb_page_table_walker__DOT__walk__132__exp_valid = 1U;
    __Vtask_tb_page_table_walker__DOT__walk__132__v = 0x1002U;
    __Vtask_tb_page_table_walker__DOT__walk__132__n = 0U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_page_table_walker__DOT__check__133__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__132__tag, 
                                            std::string{": must start idle"}));
    __Vtask_tb_page_table_walker__DOT__check__133__cond 
        = (1U & ((~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)) 
                 & (~ (IData)(vlSelf->tb_page_table_walker__DOT__done))));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__133__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__133__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_page_table_walker__DOT__req_vpn = __Vtask_tb_page_table_walker__DOT__walk__132__v;
    vlSelf->tb_page_table_walker__DOT__req_valid = 1U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       46);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__req_valid = 0U;
    __Vtask_tb_page_table_walker__DOT__check__134__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__132__tag, 
                                            std::string{": busy must rise after request"}));
    __Vtask_tb_page_table_walker__DOT__check__134__cond 
        = vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__134__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__134__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    while (((~ (IData)(vlSelf->tb_page_table_walker__DOT__done)) 
            & VL_GTS_III(32, 0x28U, __Vtask_tb_page_table_walker__DOT__walk__132__n))) {
        co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_page_table_walker.clk)", 
                                                           "tb/tb_page_table_walker.sv", 
                                                           50);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_page_table_walker__DOT__walk__132__n 
            = ((IData)(1U) + __Vtask_tb_page_table_walker__DOT__walk__132__n);
    }
    __Vtask_tb_page_table_walker__DOT__check__135__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__132__tag, 
                                            std::string{": walk timed out"}));
    __Vtask_tb_page_table_walker__DOT__check__135__cond 
        = vlSelf->tb_page_table_walker__DOT__done;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__135__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__135__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__136__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__132__tag, 
                                            std::string{": busy must be low when done (FSM back in IDLE)"}));
    __Vtask_tb_page_table_walker__DOT__check__136__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__136__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__136__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__137__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__132__tag, 
                                            std::string{": pte_valid"}));
    __Vtask_tb_page_table_walker__DOT__check__137__cond 
        = ((IData)(vlSelf->tb_page_table_walker__DOT__pte_valid) 
           == (IData)(__Vtask_tb_page_table_walker__DOT__walk__132__exp_valid));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__137__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__137__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    if (__Vtask_tb_page_table_walker__DOT__walk__132__exp_valid) {
        __Vtask_tb_page_table_walker__DOT__check__138__msg 
            = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__132__tag, 
                                                std::string{": wrong PPN"}));
        __Vtask_tb_page_table_walker__DOT__check__138__cond 
            = (vlSelf->tb_page_table_walker__DOT__resp_ppn 
               == __Vtask_tb_page_table_walker__DOT__walk__132__exp_ppn);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__138__cond))))) {
            vlSelf->tb_page_table_walker__DOT__errors 
                = ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
            VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__138__msg),
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
    } else {
        __Vtask_tb_page_table_walker__DOT__check__139__msg 
            = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__132__tag, 
                                                std::string{": PPN must be 0 on fault"}));
        __Vtask_tb_page_table_walker__DOT__check__139__cond 
            = (0U == vlSelf->tb_page_table_walker__DOT__resp_ppn);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__139__cond))))) {
            vlSelf->tb_page_table_walker__DOT__errors 
                = ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
            VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__139__msg),
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
    }
    __Vtask_tb_page_table_walker__DOT__check__140__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__132__tag, 
                                            std::string{": walk longer than PT_ENTRIES+1 cycles"}));
    __Vtask_tb_page_table_walker__DOT__check__140__cond 
        = VL_GTES_III(32, 8U, __Vtask_tb_page_table_walker__DOT__walk__132__n);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__140__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__140__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       58);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_page_table_walker__DOT__check__141__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__132__tag, 
                                            std::string{": done must be a single-cycle pulse"}));
    __Vtask_tb_page_table_walker__DOT__check__141__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__done)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__141__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__141__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__142__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__132__tag, 
                                            std::string{": must be IDLE after the walk"}));
    __Vtask_tb_page_table_walker__DOT__check__142__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__142__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__142__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__walk__143__tag = 
        std::string{"b2b b (fault)"};
    __Vtask_tb_page_table_walker__DOT__walk__143__exp_ppn = 0U;
    __Vtask_tb_page_table_walker__DOT__walk__143__exp_valid = 0U;
    __Vtask_tb_page_table_walker__DOT__walk__143__v = 0xfedU;
    __Vtask_tb_page_table_walker__DOT__walk__143__n = 0U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_page_table_walker__DOT__check__144__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__143__tag, 
                                            std::string{": must start idle"}));
    __Vtask_tb_page_table_walker__DOT__check__144__cond 
        = (1U & ((~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)) 
                 & (~ (IData)(vlSelf->tb_page_table_walker__DOT__done))));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__144__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__144__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_page_table_walker__DOT__req_vpn = __Vtask_tb_page_table_walker__DOT__walk__143__v;
    vlSelf->tb_page_table_walker__DOT__req_valid = 1U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       46);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__req_valid = 0U;
    __Vtask_tb_page_table_walker__DOT__check__145__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__143__tag, 
                                            std::string{": busy must rise after request"}));
    __Vtask_tb_page_table_walker__DOT__check__145__cond 
        = vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__145__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__145__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    while (((~ (IData)(vlSelf->tb_page_table_walker__DOT__done)) 
            & VL_GTS_III(32, 0x28U, __Vtask_tb_page_table_walker__DOT__walk__143__n))) {
        co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_page_table_walker.clk)", 
                                                           "tb/tb_page_table_walker.sv", 
                                                           50);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_page_table_walker__DOT__walk__143__n 
            = ((IData)(1U) + __Vtask_tb_page_table_walker__DOT__walk__143__n);
    }
    __Vtask_tb_page_table_walker__DOT__check__146__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__143__tag, 
                                            std::string{": walk timed out"}));
    __Vtask_tb_page_table_walker__DOT__check__146__cond 
        = vlSelf->tb_page_table_walker__DOT__done;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__146__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__146__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__147__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__143__tag, 
                                            std::string{": busy must be low when done (FSM back in IDLE)"}));
    __Vtask_tb_page_table_walker__DOT__check__147__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__147__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__147__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__148__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__143__tag, 
                                            std::string{": pte_valid"}));
    __Vtask_tb_page_table_walker__DOT__check__148__cond 
        = ((IData)(vlSelf->tb_page_table_walker__DOT__pte_valid) 
           == (IData)(__Vtask_tb_page_table_walker__DOT__walk__143__exp_valid));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__148__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__148__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    if (__Vtask_tb_page_table_walker__DOT__walk__143__exp_valid) {
        __Vtask_tb_page_table_walker__DOT__check__149__msg 
            = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__143__tag, 
                                                std::string{": wrong PPN"}));
        __Vtask_tb_page_table_walker__DOT__check__149__cond 
            = (vlSelf->tb_page_table_walker__DOT__resp_ppn 
               == __Vtask_tb_page_table_walker__DOT__walk__143__exp_ppn);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__149__cond))))) {
            vlSelf->tb_page_table_walker__DOT__errors 
                = ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
            VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__149__msg),
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
    } else {
        __Vtask_tb_page_table_walker__DOT__check__150__msg 
            = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__143__tag, 
                                                std::string{": PPN must be 0 on fault"}));
        __Vtask_tb_page_table_walker__DOT__check__150__cond 
            = (0U == vlSelf->tb_page_table_walker__DOT__resp_ppn);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__150__cond))))) {
            vlSelf->tb_page_table_walker__DOT__errors 
                = ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
            VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__150__msg),
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
    }
    __Vtask_tb_page_table_walker__DOT__check__151__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__143__tag, 
                                            std::string{": walk longer than PT_ENTRIES+1 cycles"}));
    __Vtask_tb_page_table_walker__DOT__check__151__cond 
        = VL_GTES_III(32, 8U, __Vtask_tb_page_table_walker__DOT__walk__143__n);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__151__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__151__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       58);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_page_table_walker__DOT__check__152__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__143__tag, 
                                            std::string{": done must be a single-cycle pulse"}));
    __Vtask_tb_page_table_walker__DOT__check__152__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__done)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__152__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__152__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__153__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__143__tag, 
                                            std::string{": must be IDLE after the walk"}));
    __Vtask_tb_page_table_walker__DOT__check__153__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__153__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__153__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__walk__154__tag = 
        std::string{"b2b c"};
    __Vtask_tb_page_table_walker__DOT__walk__154__exp_ppn = 0x2003U;
    __Vtask_tb_page_table_walker__DOT__walk__154__exp_valid = 1U;
    __Vtask_tb_page_table_walker__DOT__walk__154__v = 0x1003U;
    __Vtask_tb_page_table_walker__DOT__walk__154__n = 0U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_page_table_walker__DOT__check__155__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__154__tag, 
                                            std::string{": must start idle"}));
    __Vtask_tb_page_table_walker__DOT__check__155__cond 
        = (1U & ((~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)) 
                 & (~ (IData)(vlSelf->tb_page_table_walker__DOT__done))));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__155__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__155__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_page_table_walker__DOT__req_vpn = __Vtask_tb_page_table_walker__DOT__walk__154__v;
    vlSelf->tb_page_table_walker__DOT__req_valid = 1U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       46);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__req_valid = 0U;
    __Vtask_tb_page_table_walker__DOT__check__156__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__154__tag, 
                                            std::string{": busy must rise after request"}));
    __Vtask_tb_page_table_walker__DOT__check__156__cond 
        = vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__156__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__156__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    while (((~ (IData)(vlSelf->tb_page_table_walker__DOT__done)) 
            & VL_GTS_III(32, 0x28U, __Vtask_tb_page_table_walker__DOT__walk__154__n))) {
        co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_page_table_walker.clk)", 
                                                           "tb/tb_page_table_walker.sv", 
                                                           50);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_page_table_walker__DOT__walk__154__n 
            = ((IData)(1U) + __Vtask_tb_page_table_walker__DOT__walk__154__n);
    }
    __Vtask_tb_page_table_walker__DOT__check__157__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__154__tag, 
                                            std::string{": walk timed out"}));
    __Vtask_tb_page_table_walker__DOT__check__157__cond 
        = vlSelf->tb_page_table_walker__DOT__done;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__157__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__157__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__158__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__154__tag, 
                                            std::string{": busy must be low when done (FSM back in IDLE)"}));
    __Vtask_tb_page_table_walker__DOT__check__158__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__158__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__158__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__159__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__154__tag, 
                                            std::string{": pte_valid"}));
    __Vtask_tb_page_table_walker__DOT__check__159__cond 
        = ((IData)(vlSelf->tb_page_table_walker__DOT__pte_valid) 
           == (IData)(__Vtask_tb_page_table_walker__DOT__walk__154__exp_valid));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__159__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__159__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    if (__Vtask_tb_page_table_walker__DOT__walk__154__exp_valid) {
        __Vtask_tb_page_table_walker__DOT__check__160__msg 
            = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__154__tag, 
                                                std::string{": wrong PPN"}));
        __Vtask_tb_page_table_walker__DOT__check__160__cond 
            = (vlSelf->tb_page_table_walker__DOT__resp_ppn 
               == __Vtask_tb_page_table_walker__DOT__walk__154__exp_ppn);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__160__cond))))) {
            vlSelf->tb_page_table_walker__DOT__errors 
                = ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
            VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__160__msg),
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
    } else {
        __Vtask_tb_page_table_walker__DOT__check__161__msg 
            = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__154__tag, 
                                                std::string{": PPN must be 0 on fault"}));
        __Vtask_tb_page_table_walker__DOT__check__161__cond 
            = (0U == vlSelf->tb_page_table_walker__DOT__resp_ppn);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__161__cond))))) {
            vlSelf->tb_page_table_walker__DOT__errors 
                = ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
            VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__161__msg),
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
    }
    __Vtask_tb_page_table_walker__DOT__check__162__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__154__tag, 
                                            std::string{": walk longer than PT_ENTRIES+1 cycles"}));
    __Vtask_tb_page_table_walker__DOT__check__162__cond 
        = VL_GTES_III(32, 8U, __Vtask_tb_page_table_walker__DOT__walk__154__n);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__162__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__162__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       58);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_page_table_walker__DOT__check__163__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__154__tag, 
                                            std::string{": done must be a single-cycle pulse"}));
    __Vtask_tb_page_table_walker__DOT__check__163__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__done)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__163__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__163__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__164__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__154__tag, 
                                            std::string{": must be IDLE after the walk"}));
    __Vtask_tb_page_table_walker__DOT__check__164__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__164__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__164__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       139);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__req_vpn = 0x1005U;
    vlSelf->tb_page_table_walker__DOT__req_valid = 1U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       141);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__req_valid = 0U;
    vlSelf->tb_page_table_walker__DOT__rst_n = 0U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       142);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__rst_n = 1U;
    __Vtask_tb_page_table_walker__DOT__check__165__msg = 
        std::string{"reset aborts walk and clears table"};
    __Vtask_tb_page_table_walker__DOT__check__165__cond 
        = (1U & (((~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)) 
                  & (~ (IData)(vlSelf->tb_page_table_walker__DOT__done))) 
                 & (~ (IData)(vlSelf->tb_page_table_walker__DOT__pt_full))));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__165__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__165__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__walk__166__tag = 
        std::string{"table empty after reset"};
    __Vtask_tb_page_table_walker__DOT__walk__166__exp_ppn = 0U;
    __Vtask_tb_page_table_walker__DOT__walk__166__exp_valid = 0U;
    __Vtask_tb_page_table_walker__DOT__walk__166__v = 0x1003U;
    __Vtask_tb_page_table_walker__DOT__walk__166__n = 0U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       43);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_page_table_walker__DOT__check__167__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__166__tag, 
                                            std::string{": must start idle"}));
    __Vtask_tb_page_table_walker__DOT__check__167__cond 
        = (1U & ((~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)) 
                 & (~ (IData)(vlSelf->tb_page_table_walker__DOT__done))));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__167__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__167__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    vlSelf->tb_page_table_walker__DOT__req_vpn = __Vtask_tb_page_table_walker__DOT__walk__166__v;
    vlSelf->tb_page_table_walker__DOT__req_valid = 1U;
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       46);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_page_table_walker__DOT__req_valid = 0U;
    __Vtask_tb_page_table_walker__DOT__check__168__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__166__tag, 
                                            std::string{": busy must rise after request"}));
    __Vtask_tb_page_table_walker__DOT__check__168__cond 
        = vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__168__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__168__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    while (((~ (IData)(vlSelf->tb_page_table_walker__DOT__done)) 
            & VL_GTS_III(32, 0x28U, __Vtask_tb_page_table_walker__DOT__walk__166__n))) {
        co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                           nullptr, 
                                                           "@(negedge tb_page_table_walker.clk)", 
                                                           "tb/tb_page_table_walker.sv", 
                                                           50);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        __Vtask_tb_page_table_walker__DOT__walk__166__n 
            = ((IData)(1U) + __Vtask_tb_page_table_walker__DOT__walk__166__n);
    }
    __Vtask_tb_page_table_walker__DOT__check__169__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__166__tag, 
                                            std::string{": walk timed out"}));
    __Vtask_tb_page_table_walker__DOT__check__169__cond 
        = vlSelf->tb_page_table_walker__DOT__done;
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__169__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__169__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__170__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__166__tag, 
                                            std::string{": busy must be low when done (FSM back in IDLE)"}));
    __Vtask_tb_page_table_walker__DOT__check__170__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__170__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__170__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__171__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__166__tag, 
                                            std::string{": pte_valid"}));
    __Vtask_tb_page_table_walker__DOT__check__171__cond 
        = ((IData)(vlSelf->tb_page_table_walker__DOT__pte_valid) 
           == (IData)(__Vtask_tb_page_table_walker__DOT__walk__166__exp_valid));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__171__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__171__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    if (__Vtask_tb_page_table_walker__DOT__walk__166__exp_valid) {
        __Vtask_tb_page_table_walker__DOT__check__172__msg 
            = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__166__tag, 
                                                std::string{": wrong PPN"}));
        __Vtask_tb_page_table_walker__DOT__check__172__cond 
            = (vlSelf->tb_page_table_walker__DOT__resp_ppn 
               == __Vtask_tb_page_table_walker__DOT__walk__166__exp_ppn);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__172__cond))))) {
            vlSelf->tb_page_table_walker__DOT__errors 
                = ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
            VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__172__msg),
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
    } else {
        __Vtask_tb_page_table_walker__DOT__check__173__msg 
            = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__166__tag, 
                                                std::string{": PPN must be 0 on fault"}));
        __Vtask_tb_page_table_walker__DOT__check__173__cond 
            = (0U == vlSelf->tb_page_table_walker__DOT__resp_ppn);
        if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__173__cond))))) {
            vlSelf->tb_page_table_walker__DOT__errors 
                = ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
            VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__173__msg),
                      64,VL_TIME_UNITED_Q(1000),-9);
        }
    }
    __Vtask_tb_page_table_walker__DOT__check__174__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__166__tag, 
                                            std::string{": walk longer than PT_ENTRIES+1 cycles"}));
    __Vtask_tb_page_table_walker__DOT__check__174__cond 
        = VL_GTES_III(32, 8U, __Vtask_tb_page_table_walker__DOT__walk__166__n);
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__174__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__174__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    co_await vlSelf->__VtrigSched_h3124d739__0.trigger(0U, 
                                                       nullptr, 
                                                       "@(negedge tb_page_table_walker.clk)", 
                                                       "tb/tb_page_table_walker.sv", 
                                                       58);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_page_table_walker__DOT__check__175__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__166__tag, 
                                            std::string{": done must be a single-cycle pulse"}));
    __Vtask_tb_page_table_walker__DOT__check__175__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__done)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__175__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__175__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    __Vtask_tb_page_table_walker__DOT__check__176__msg 
        = VL_CVT_PACK_STR_NN(VL_CONCATN_NNN(__Vtask_tb_page_table_walker__DOT__walk__166__tag, 
                                            std::string{": must be IDLE after the walk"}));
    __Vtask_tb_page_table_walker__DOT__check__176__cond 
        = (1U & (~ (IData)(vlSelf->tb_page_table_walker__DOT__dut__DOT__state_q)));
    if (VL_UNLIKELY((1U & (~ (IData)(__Vtask_tb_page_table_walker__DOT__check__176__cond))))) {
        vlSelf->tb_page_table_walker__DOT__errors = 
            ((IData)(1U) + vlSelf->tb_page_table_walker__DOT__errors);
        VL_WRITEF("FAIL: %@ (t=%0t)\n",-1,&(__Vtask_tb_page_table_walker__DOT__check__176__msg),
                  64,VL_TIME_UNITED_Q(1000),-9);
    }
    if (VL_LIKELY((0U == vlSelf->tb_page_table_walker__DOT__errors))) {
        VL_WRITEF("PASS: tb_page_table_walker - all page table walker tests passed\n");
    } else {
        VL_WRITEF("[%0t] %%Fatal: tb_page_table_walker.sv:147: Assertion failed in %Ntb_page_table_walker: FAIL: tb_page_table_walker - %0d error(s)\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                  32,vlSelf->tb_page_table_walker__DOT__errors);
        VL_STOP_MT("tb/tb_page_table_walker.sv", 147, "");
    }
    VL_FINISH_MT("tb/tb_page_table_walker.sv", 148, "");
    vlSelf->__Vm_traceActivity[2U] = 1U;
}

VL_INLINE_OPT VlCoroutine Vtb_page_table_walker___024root___eval_initial__TOP__Vtiming__1(Vtb_page_table_walker___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_page_table_walker__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_page_table_walker___024root___eval_initial__TOP__Vtiming__1\n"); );
    // Body
    co_await vlSelf->__VdlySched.delay(0xbebc200ULL, 
                                       nullptr, "tb/tb_page_table_walker.sv", 
                                       151);
    VL_WRITEF("[%0t] %%Fatal: tb_page_table_walker.sv:151: Assertion failed in %Ntb_page_table_walker: FAIL: tb_page_table_walker timeout\n",
              64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
    VL_STOP_MT("tb/tb_page_table_walker.sv", 151, "");
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_page_table_walker___024root___dump_triggers__act(Vtb_page_table_walker___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_page_table_walker___024root___eval_triggers__act(Vtb_page_table_walker___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_page_table_walker__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_page_table_walker___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, (((IData)(vlSelf->tb_page_table_walker__DOT__clk) 
                                      & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_page_table_walker__DOT__clk__0))) 
                                     | ((~ (IData)(vlSelf->tb_page_table_walker__DOT__rst_n)) 
                                        & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_page_table_walker__DOT__rst_n__0))));
    vlSelf->__VactTriggered.set(1U, vlSelf->__VdlySched.awaitingCurrentTime());
    vlSelf->__VactTriggered.set(2U, ((~ (IData)(vlSelf->tb_page_table_walker__DOT__clk)) 
                                     & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_page_table_walker__DOT__clk__0)));
    vlSelf->__Vtrigprevexpr___TOP__tb_page_table_walker__DOT__clk__0 
        = vlSelf->tb_page_table_walker__DOT__clk;
    vlSelf->__Vtrigprevexpr___TOP__tb_page_table_walker__DOT__rst_n__0 
        = vlSelf->tb_page_table_walker__DOT__rst_n;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_page_table_walker___024root___dump_triggers__act(vlSelf);
    }
#endif
}
